#include "global.h"
#include "main.h"
#include "wait_for_next_frame.h"
#include "transitions.h"
#include "anim.h"
#include "boot.h"
#include "delete_all_save_data_screen.h"
#include "eeprom.h"
#include "heap.h"
#include "interrupts.h"
#include "rand.h"
#include "constants/songs.h"
#include "structs/variables.h"

// value pairs: input, input timer
// 0xd9150
const u8 gUnk_080D9150[3][100] = {
    [0] = {
        0, 60,
        16, 50,
        0, 10,
        2, 20,
        0, 10,
        18, 20,
        0, 10,
        34, 20,
        0, 10,
        16, 60,
        0, 10,
        3, 20,
        16, 20,
        0, 10,
        32, 20,
        0, 10,
        17, 80,
        0, 10,
        16, 30,
        0, 40,
        3, 20,
        0, 10,
        16, 100,
        17, 20,
        0, 10,
        17, 60,
        0, 10,
        16, 20,
        0, 10,
        3, 20,
        18, 60,
        0, 10,
        16, 60,
        17, 30,
        0, 10,
        33, 20,
        0, 45,
        16, 20,
        3, 30,
        16, 60,
        17, 20,
        0, 10,
        1, 20,
        0, 10,
        17, 60,
        16, 100,
        0, 255,
        0, 0,
        0, 0,
        0, 0 
    },
    [1] = {
        0, 60,
        16, 10,
        0, 5,
        2, 10,
        0, 40,
        16, 50,
        18, 40,
        0, 40,
        32, 10,
        0, 20,
        32, 20,
        0, 15,
        33, 35,
        0, 40,
        16, 10,
        0, 40,
        1, 20,
        0, 5,
        2, 10,
        0, 20,
        32, 5,
        0, 5,
        2, 10,
        0, 80,
        2, 10,
        0, 80,
        17, 60,
        0, 20,
        17, 50,
        0, 10,
        17, 20,
        0, 10,
        16, 50,
        0, 10,
        32, 5,
        0, 5,
        1, 30,
        0, 5,
        32, 100,
        0, 100,
        33, 50,
        32, 60,
        0, 20,
        17, 10,
        0, 80,
        16, 40,
        0, 255,
        0, 0,
        0, 0,
        0, 0 
    },
    [2] = {
        0, 60,
        16, 40,
        0, 5,
        17, 25,
        0, 142,
        1, 20,
        0, 5,
        16, 40,
        0, 30,
        2, 5,
        0, 10,
        1, 10,
        0, 50,
        16, 30,
        0, 10,
        33, 20,
        0, 50,
        17, 50,
        0, 40,
        1, 10,
        0, 50,
        16, 10,
        0, 50,
        17, 90,
        0, 30,
        16, 10,
        0, 30,
        2, 10,
        0, 20,
        32, 25,
        0, 120,
        33, 30,
        0, 20,
        33, 70,
        0, 20,
        32, 10,
        0, 50,
        33, 40,
        0, 30,
        32, 5,
        0, 120,
        1, 10,
        0, 10,
        32, 30,
        0, 20,
        64, 60,
        0, 80,
        0, 255,
        0, 0,
        0, 0 
    }
};

extern void *gUnk_0818B8A8[10];
extern const struct Unk_0300466C *gUnk_0818B8E0[6][9];

extern void IntrMain(void);

#define DELETE_SAVE_DATA_KEYS (L_BUTTON | R_BUTTON | DPAD_RIGHT | B_BUTTON | A_BUTTON)

// 470
void AgbMain(void)
{
    u32 i;
    u32 *pIntrMainBuf;

    DmaFill32(3, 0, EWRAM_START, EWRAM_END - EWRAM_START);
    DmaFill32(3, 0, IWRAM_START, IWRAM_END - IWRAM_START - 0x200);

    gIntrTable.vBlank = VBlankIntr_Common;
    gIntrTable.hBlank = HBlankIntr_VisionSelect;
    gIntrTable.vCount = GenericIntr;
    gIntrTable.timer0 = GenericIntr;
    gIntrTable.timer1 = GenericIntr;
    gIntrTable.timer2 = GenericIntr;
    gIntrTable.timer3 = GenericIntr;
    gIntrTable.serial = GenericIntr;
    gIntrTable.dma0 = GenericIntr;
    gIntrTable.dma1 = GenericIntr;
    gIntrTable.dma2 = GenericIntr;
    gIntrTable.dma3 = GenericIntr;
    gIntrTable.keypad = GenericIntr;
    gIntrTable.gamePak = GenericIntr;

    thunk_HeapInit();
    pIntrMainBuf = thunk_HeapAlloc(0x200, 2);
    DmaCopy32(3, &IntrMain, pIntrMainBuf, 0x200 << 2);
    INTR_VECTOR = pIntrMainBuf;
    REG_WAITCNT = WAITCNT_PREFETCH_ENABLE | WAITCNT_WS0_S_1 | WAITCNT_WS0_N_3;
    INTR_VECTOR = pIntrMainBuf;
    IdentifyEeprom(4);
    REG_IME = 1;
    REG_IE &= ~INTR_FLAG_VBLANK;
    REG_DISPSTAT &= ~DISPSTAT_VBLANK_INTR;

    gUnk_03004C20.globalFrameCounter = 0;
    gUnk_03004C20.sceneFrameCounter = 0;
    gUnk_03004C20.demoNumber = 0xFF;

    gMenuInfo = thunk_HeapAlloc(0x18, 0);
    gSceneSaveData = thunk_HeapAlloc(0x24, 0);
    gFileSaveData = thunk_HeapAlloc(0x40, 0);
    gGlobalSaveData = thunk_HeapAlloc(0x2C, 0);
    gUnk_030034FC = thunk_HeapAlloc(0x11, 1);

    gBlendValue = gMosaicSize = 0;
    gEntitySlotCount = 1;
    gSceneSaveData->roomsRotationBits = 0;
    gUnk_03004C20.roomsRotationBits = 0;
    gFrameFinished = FALSE;
    thunk_UpdateRng();
    SetEepromTimerIntr(3, (u32 *) &gIntrTable.timer3);

    gCallbackQueue.current[0] = InputHandler_Normal;
    gCallbackQueue.current[1] = BootScreenHandler;
    InputHandler_Normal();
    gCallbackQueue.current[2] = CommonWaitForNextFrame;
    gCallbackQueue.current[3] = NULL + 1;
    gCallbackQueue.currentCount = 4;
    gUnk_0300548C = 0;
    gUnk_03004784 = 0;
    m4aSoundInit();
    gSoundVolume = 0x100;

    if ((gHeldKeys & DELETE_SAVE_DATA_KEYS) == DELETE_SAVE_DATA_KEYS)
    {
        gCallbackQueue.current[1] = DeleteAllSaveDataScreenHandler;
    }

    while (1)
    {   
        for (i = 0; i < (gCallbackQueue.currentCount - 1); i++)
        {
            gCallbackQueue.current[i]();
        }

        if (gCallbackQueue.current[gCallbackQueue.currentCount - 1] != 0)
        {
            continue;
        }
        
        for (i = 0; i < gCallbackQueue.nextCount; i++)
        {
            gCallbackQueue.current[i] = gCallbackQueue.next[i];
        }

        gCallbackQueue.currentCount = gCallbackQueue.nextCount;
        gCallbackQueue.nextCount = 0;
    }
}

#define RESET_KEYS (START_BUTTON | SELECT_BUTTON | B_BUTTON | A_BUTTON)

// 6CC
void InputHandler_Normal(void)
{
    s32 keyInput;

    keyInput = REG_KEYINPUT ^ KEYS_MASK;
    gNewKeys = keyInput & ~gHeldKeys;
    gHeldKeys = keyInput;

    if ((keyInput & RESET_KEYS) == RESET_KEYS)
    {
        SoftResetRom(RESET_ALL);
    }

    if (gHeldKeys & A_BUTTON)
    {
        gUnk_030034F0 += 1;
    }
    else
    {
        gUnk_030034F0 = 0;
    }
}

// 72C
void InputHandler_AttractMode(void)
{
    u16 keyInput;
    u32 i;

    keyInput = REG_KEYINPUT ^ KEYS_MASK;
    gNewKeysAttract = keyInput & ~gHeldKeysAttract;
    gHeldKeysAttract = keyInput;

    gUnk_03004C20.demoNextInputTimer -= 1;
    if (gUnk_03004C20.demoNextInputTimer == 0xFF)
    {
        gUnk_03004C20.demoInputIndex += 2;
        gUnk_03004C20.demoNextInputTimer = gUnk_080D9150[gUnk_03004C20.demoNumber][gUnk_03004C20.demoInputIndex + 1];
    }

    keyInput = gUnk_080D9150[gUnk_03004C20.demoNumber][gUnk_03004C20.demoInputIndex];
    gNewKeys = keyInput & ~gHeldKeys;
    gHeldKeys = keyInput;

    if ((gTransitioning == FALSE) && (((keyInput == 0) && (gUnk_03004C20.demoNextInputTimer == 0xFF)) || (gNewKeysAttract & (START_BUTTON | A_BUTTON))))
    {
        // End attract demo
        gTransitioning = TRUE;
        gMosaicSize = gBlendValue = 0;
        gUnk_03003410.unk7 = 2;

        for (i = 0; i < (gCallbackQueue.currentCount + 1); i += 1)
        {
            if (i == 4)
            {
                gCallbackQueue.next[4] = TransitionFromDemoToTitleScreen_FadeOut;
            }
            else if (i > 4)
            {
                gCallbackQueue.next[i] = gCallbackQueue.current[i - 1];
            }
            else
            {
                gCallbackQueue.next[i] = gCallbackQueue.current[i];
            }
        }

        if (i > 3)
        {
            gCallbackQueue.nextCount = gCallbackQueue.currentCount + 1;
            gCallbackQueue.current[gCallbackQueue.currentCount - 1] = NULL;
        }
    }

    if ((gUnk_03004C20.sceneFrameCounter % 0x20) == 0)
    {
        gEntityInfo[0xB].visible ^= 1;
    }
}

// 87C
void sub_0800087C(u8 slot, u8 digit)
{
    // Draw Boomie timer
    DmaCopy16(
        3,
        gUnk_0818B8A8[digit],
        OBJ_VRAM0 + (gUnk_0818B8E0[gUnk_03004C20.world - 1][gUnk_03004C20.level]->unk4[slot - 0xD].tileNum * 0x20),
        0x20
    );
}

// 8DC
void sub_080008DC(void)
{
    // Called on gameplay transitions
    thunk_HeapFree(gBgDataPtrs.pBufBg0Tilemap - 2);
    thunk_HeapFree(gBgDataPtrs.pBufBg0Tiles - 4);
    thunk_HeapFree(gBgDataPtrs.pBufBg1Tilemap - 2);
    thunk_HeapFree(gBgDataPtrs.pBufBg1Tiles - 4);
    thunk_HeapFree(gBgDataPtrs.pBufBg2Tilemap - 4);
    thunk_HeapFree(gBgDataPtrs.pBufBg2Tiles - 4);

    if (gUnk_03005290 != 0)
    {
        thunk_HeapFree(gUnk_03005290 - 4);
        gUnk_03005290 = 0;
    }

    m4aSongNumStart(SE_SILENCE_0);
    m4aSongNumStart(SE_SILENCE_1);
    m4aSongNumStart(SE_SILENCE_2);
    m4aSongNumStart(SE_SILENCE_3);
}
