ENTRY(__start)

gNumMusicPlayers = 4;
gMaxLines = 0;

MEMORY {
    ewram (w!x) : ORIGIN = 0x02000000, LENGTH = 256K
    iwram (w!x) : ORIGIN = 0x03000000, LENGTH = 32K
    rom (rx) : ORIGIN = 0x08000000, LENGTH = 32M
}

SECTIONS {
    ewram (NOLOAD) : ALIGN(4) {
    } >ewram

    iwram (NOLOAD) : ALIGN(4) {
        . = 0x00000000; src/wait_for_next_frame.o(.bss);
        . = 0x00000004; gUnk_03000004 = .;
        . = 0x00000008; gMPlayTrack_0 = .;
        . = 0x00000288; gMPlayTrack_1 = .;
        . = 0x000002D8; gMPlayTrack_2 = .;
        . = 0x00000328; gMPlayTrack_3 = .;

        . = 0x00000378; src/eeprom.o(.bss);

        . = 0x00000388; SoundMainRAM_Buffer = .;

        . = 0x00000790; gUnk_03000790 = .;
        . = 0x000007C0; gAthleticChallengeAutoScrollYVelocity = .;
        . = 0x000007C4; gUnk_030007C4 = .;
        . = 0x000007C8; gUnk_030007C8 = .;
        . = 0x000007CC; gUnk_030007CC = .;
        . = 0x000007D0; gUnk_030007D0 = .;
        . = 0x000007D4; gUnk_030007D4 = .;
        . = 0x000007D8; gMosaicSize = .;
        . = 0x000007DC; gObjPalRamPtr = .;
        . = 0x000007E0; gBossStageScroll = .;
        . = 0x000007F0; gUnk_030007F0 = .;
        . = 0x000007F4; gUnk_030007F4 = .;
        . = 0x000007F8; gDeleteAllSaveDataScreenStage = .;
        . = 0x000007FC; gBg2X = .;
        . = 0x00000800; gUnk_03000800 = .;
        . = 0x00000804; gUnk_03000804 = .;
        . = 0x00000808; gBg2PD = .;
        . = 0x0000080C; gRngState = .;
        . = 0x00000810; gUnk_03000810 = .;
        . = 0x00000814; gUnk_03000814 = .;
        . = 0x00000818; gLargeDreamStoneFirstEntitySlot = .;
        . = 0x0000081C; gUnk_0300081C = .;
        . = 0x00000820; gOamBufferPtr = .;
        . = 0x00000824; gUnk_03000824 = .;
        . = 0x00000828; gSaveFilesStarted = .;
        . = 0x0000082C; gUnk_0300082C = .;
        . = 0x00000830; gEntityAnimationInfo = .;
        . = 0x000008E4; gDma3CntHBackup = .;
        . = 0x000008E8; gUnk_030008E8 = .;
        . = 0x000008EC; gStarFirstEntitySlot = .;
        . = 0x000008F0; gUnk_030008F0 = .;
        . = 0x000008F4; gUnk_030008F4 = .;
        . = 0x000008F8; gDeleteAllSaveDataScreenCursor = .;
        . = 0x000008FC; gUnk_030008FC = .;
        . = 0x00000900; gBgTilemapBufs = .;
        . = 0x00002900; gFileSelectScreenTransitionDelay = .;
        . = 0x00002904; gUnk_03002904 = .;
        . = 0x00002908; gUnk_03002908 = .;
        . = 0x0000290C; gUnk_0300290C = .;
        . = 0x00002910; gBg2Alpha = .;
        . = 0x00002920; gEntityInfo = .;
        . = 0x00003410; gUnk_03003410 = .;
        . = 0x00003420; gFrameFinished = .;
        . = 0x00003430; gBgInfo = .;
        . = 0x000034A0; gUnk_030034A0 = .;
        . = 0x000034A4; gUnk_030034A4 = .;
        . = 0x000034A8; gUnk_030034A8 = .;
        . = 0x000034AC; gBg2XMag = .;
        . = 0x000034B0; gVisionSelectInfo = .;
        . = 0x000034BC; gPauseMenuBg = .;
        . = 0x000034C0; gPauseMenuType = .;
        . = 0x000034C4; gUnk_030034C4 = .;
        . = 0x000034C8; gUnk_030034C8 = .;
        . = 0x000034CC; gUnk_030034CC = .;
        . = 0x000034D0; gUnk_030034D0 = .;
        . = 0x000034D4; gUnk_030034D4 = .;
        . = 0x000034D8; gUnk_030034D8 = .;
        . = 0x000034DC; gUnk_030034DC = .;
        . = 0x000034E0; gUnk_030034E0 = .;
        . = 0x000034E4; gTransitioning = .;
        . = 0x000034E8; gAthleticChallengeAutoScrollBaseVelocity = .;
        . = 0x000034F0; gUnk_030034F0 = .;
        . = 0x000034F4; gUnk_030034F4 = .;
        . = 0x000034F8; gUnk_030034F8 = .;
        . = 0x000034FC; gUnk_030034FC = .;
        . = 0x00003500; gUnk_03003500 = .;
        . = 0x00003504; gUnk_03003504 = .;
        . = 0x00003508; gUnk_03003508 = .;
        . = 0x00003510; gCallbackQueue = .;
        . = 0x0000358C; gUnk_0300358C = .;
        . = 0x00003590; gUnk_03003590 = .;
        . = 0x00003610; gUnk_03003610 = .;
        . = 0x00003620; gUnk_03003620 = .;
        . = 0x00003628; gUnk_03003628 = .;
        . = 0x0000362C; gHeldKeysAttract = .;
        . = 0x00003630; gUnk_03003630 = .;
        . = 0x00003634; gUnk_03003634 = .;
        . = 0x00003638; gUnk_03003638 = .;
        . = 0x0000363C; gUnk_0300363C = .;
        . = 0x00003640; gUnk_03003640 = .;
        . = 0x00003650; gBossBg2TilemapData = .;
        . = 0x00004650; gUnk_03004650 = .;
        . = 0x00004654; gUnk_03004654 = .;
        . = 0x00004658; gMenuInfo = .;
        . = 0x0000465C; gDma2CntHBackup = .;
        . = 0x00004660; gEnteredCannonGoal = .;
        . = 0x00004664; gUnk_03004664 = .;
        . = 0x00004668; gNewKeysAttract = .;
        . = 0x0000466C; gUnk_0300466C = .;
        . = 0x00004670; gFileSaveData = .;
        . = 0x00004674; gUnk_03004674 = .;
        . = 0x00004678; gBg2AlphaSin = .;
        . = 0x00004680; gOamAffineBuffer = .;
        . = 0x00004784; gUnk_03004784 = .;
        . = 0x00004788; gUnk_03004788 = .;
        . = 0x00004790; gBgDataPtrs = .;
        . = 0x000047B0; gBg2PA = .;
        . = 0x000047B4; gUnk_030047B4 = .;
        . = 0x000047B8; gUnk_030047B8 = .;
        . = 0x000047BC; gUnk_030047BC = .;
        . = 0x000047C0; gIntrTable = .;
        . = 0x000047F8; gUnk_030047F8 = .;
        . = 0x000047FC; gGlobalSaveData = .;
        . = 0x00004800; gOamBuffer = .;
        . = 0x00004C00; gSpawnWaterLowered = .;
        . = 0x00004C04; gUnk_03004C04 = .;
        . = 0x00004C08; gWorldMapInfo = .;
        . = 0x00004C0C; gRngCount = .;
        . = 0x00004C10; gUnk_03004C10 = .;
        . = 0x00004C20; gUnk_03004C20 = .;
        . = 0x00004C38; gMagnetBlockHandEntityCount = .;
        . = 0x00004C40; gUnk_03004C40 = .;
        . = 0x00004D80; gUnk_03004D80 = .;
        . = 0x00004D84; gUnk_03004D84 = .;
        . = 0x00004D88; gUnk_03004D88 = .;
        . = 0x00004D90; gTextBoxInfo = .;
        . = 0x00004D9C; gTitleScreenStage = .;
        . = 0x00004DA0; gNewKeys = .;
        . = 0x00004DB0; gBg2TilemapData = .;
        . = 0x000051B0; gBg2AlphaCos = .;
        . = 0x000051B4; gHeartFirstEntitySlot = .;
        . = 0x000051B8; gAthleticChallengeScrollFlags = .;
        . = 0x000051BC; gBg2PC = .;
        . = 0x000051C4; gUnk_030051C4 = .;
        . = 0x000051C8; gUnk_030051C8 = .;
        . = 0x000051CC; gCurrentRoomBg2Center = .;
        . = 0x000051D0; gBg2Y = .;
        . = 0x000051D4; gUnk_030051D4 = .;
        . = 0x000051D8; gUnk_030051D8 = .;
        . = 0x000051DC; gUnk_030051DC = .;
        . = 0x000051E0; gUnk_030051E0 = .;
        . = 0x000051E4; gHeldKeys = .;
        . = 0x000051F0; gDisplayBackup = .;
        . = 0x00005200; gUnk_03005200 = .;
        . = 0x00005208; gDma1CntHBackup = .;
        . = 0x0000520C; gDma0CntHBackup = .;
        . = 0x00005210; gSoundVolume = .;
        . = 0x00005220; gUnk_03005220 = .;
        . = 0x00005284; gSceneSaveData = .;
        . = 0x00005288; gOamAffineMatrixNum = .;
        . = 0x0000528C; gBoomieExplosionCountdownEntitySlotOffset = .;
        . = 0x00005290; gUnk_03005290 = .;
        . = 0x00005294; gUnk_03005294 = .;
        . = 0x00005298; gUnk_03005298 = .;
        . = 0x0000529C; gUnk_0300529C = .;
        . = 0x000052A0; gRoomRotationAlpha = .;
        . = 0x000052A4; gUnk_030052A4 = .;
        . = 0x000052A8; gUnk_030052A8 = .;
        . = 0x000052AC; gUnk_030052AC = .;
        . = 0x000052B0; gUnk_030052B0 = .;
        . = 0x000052B4; gUnk_030052B4 = .;
        . = 0x000052B8; gSongToResume = .;
        . = 0x000052C0; gUnk_030052C0 = .;
        . = 0x00005400; gUnk_03005400 = .;
        . = 0x00005418; gUnk_03005418 = .;
        . = 0x0000541C; gUnk_0300541C = .;
        . = 0x00005420; gBg2YMag = .;
        . = 0x00005424; gUnk_03005424 = .;
        . = 0x00005428; gEntitySlotCount = .;
        . = 0x0000542C; gUnk_0300542C = .;
        . = 0x00005430; gUnk_03005430 = .;
        . = 0x00005440; gUnk_03005440 = .;
        . = 0x00005464; gBg2PB = .;
        . = 0x00005468; gCurrentRoomBg2Bounds = .;
        . = 0x00005470; gUnk_03005470 = .;
        . = 0x00005474; gPreviousBg2VOfs = .;
        . = 0x00005478; gHeapPtr = .;
        . = 0x0000547C; gSmallDreamStoneFirstEntitySlot = .;
        . = 0x00005480; gAthleticChallengeAutoScrollXVelocity = .;
        . = 0x00005484; gUnk_03005484 = .;
        . = 0x00005488; gUnk_03005488 = .;
        . = 0x0000548C; gUnk_0300548C = .;
        . = 0x00005490; gObjVramPtr = .;
        . = 0x00005494; gGameOverScreenStage = .;
        . = 0x00005498; gBlendValue = .;
        . = 0x0000549C; gDeleteAllSaveDataMinigameUnlocked = .;

        . = 0x000054A0; gSoundInfo = .;
        . = 0x00006450; gMPlayJumpTable = .;
        . = 0x000064E0; gCgbChans = .;
        . = 0x000065E0; gMPlayInfo_0 = .;
        . = 0x00006620; gMPlayInfo_1 = .;
        . = 0x00006660; gMPlayInfo_2 = .;
        . = 0x000066A0; gMPlayMemAccArea = .;
        . = 0x000066B0; gMPlayInfo_3 = .;

        . = 0x000066F0; gEepromConfig = .;
    } >iwram

    rom : ALIGN(4) {
        asm/crt0.o(.text);
        asm/heap_arm.o(.text);
        asm/rand_arm.o(.text);
        asm/util.o(.text);
        src/main.o(.text);
        src/math.o(.text);
        src/interrupts.o(.text);
        src/vision.o(.text);
        src/code_08003D58.o(.text);
        src/wait_for_next_frame.o(.text);
        src/code_0800D188.o(.text);
        src/code_08014184.o(.text);
        src/transitions.o(.text);
        src/anim.o(.text);
        src/load_entity_graphics.o(.text);
        src/pause_menu.o(.text);
        src/world_map.o(.text);
        src/code_0803C808.o(.text);
        src/decompress.o(.text);
        src/game_over.o(.text);
        src/rotation.o(.text);
        src/vision_select.o(.text);
        src/save.o(.text);
        src/delete_all_save_data_screen.o(.text);
        src/text_box.o(.text);
        src/boot.o(.text);
        src/title_screen.o(.text);
        src/file_select_screen.o(.text);
        src/code_0804B254.o(.text);
        asm/m4a0.o(.text);
        src/m4a.o(.text);
        asm/libagbsyscall.o(.text);
        src/eeprom.o(.text);

        *libgcc.a:_call_via_rX.o(.text);
        *libgcc.a:_divsi3.o(.text);
        *libgcc.a:_dvmd_tls.o(.text);
        *libgcc.a:_modsi3.o(.text);
        *libgcc.a:_udivsi3.o(.text);
        *libgcc.a:_umodsi3.o(.text);
        *libc.a:memcpy.o(.text);

        asm/thunk.o(.text);
    } >rom

    rodata : ALIGN(4) {
        src/data/data_08051BD4.o(.rodata);
        src/data/data_08052684.o(.rodata);
        src/data/data_0805769C.o(.rodata);
        src/data/data_08057C08.o(.rodata);
        src/data/data_0805C4E8.o(.rodata);
        asm/data/data_08066B08.o(.rodata);
        src/data/data_08077E28.o(.rodata);
        src/data/data_08078FC8.o(.rodata);
        src/data/data_0807D808.o(.rodata);
        src/data/data_080D2E88.o(.rodata);
        src/data/trig.o(.rodata);
        src/data/data_080D9094.o(.rodata);
        src/main.o(.rodata);
        src/vision.o(.rodata);
        src/data/data_080E2A7C.o(.rodata);
        src/code_08003D58.o(.rodata);
        src/pause_menu.o(.rodata);
        src/world_map.o(.rodata);
        src/data/data_08116888.o(.rodata);
        src/code_0803C808.o(.rodata);
        src/game_over.o(.rodata);
        src/vision_select.o(.rodata);
        src/save.o(.rodata);
        src/text_box.o(.rodata);
        src/title_screen.o(.rodata);
        src/code_0804B254.o(.rodata);
        src/data/m4a_tables.o(.rodata);
        asm/data/sound_data.o(.rodata);
        src/eeprom.o(.rodata);
    } >rom

    data : ALIGN(4) {
        src/data/data_08188E5C.o(.data);
        src/data/data_08052684.o(.data);
        src/data/data_08189AFC.o(.data);
        asm/data/data_08189E84.o(.data);
        src/data/data_0818BBBC.o(.data);
    } >rom

    /* DWARF 2 sections */
    .debug_aranges  0 : { *(.debug_aranges) }
    .debug_pubnames 0 : { *(.debug_pubnames) }
    .debug_info     0 : { *(.debug_info) }
    .debug_abbrev   0 : { *(.debug_abbrev) }
    .debug_line     0 : { *(.debug_line) }
    .debug_frame    0 : { *(.debug_frame) }
    .debug_str      0 : { *(.debug_str) }
    .debug_loc      0 : { *(.debug_loc) }
    .debug_macinfo  0 : { *(.debug_macinfo) }

    /* Discard everything not specifically mentioned above. */
    /DISCARD/ :
    {
        *(*);
    }
}
