#ifndef GUARD_VARIABLES_H
#define GUARD_VARIABLES_H

#include "global.h"

typedef void (*IntrFunc)(void);
struct IntrTable {
    /* 0x00 */ IntrFunc vBlank; // INTR_FLAG_VBLANK
    /* 0x04 */ IntrFunc hBlank; // INTR_FLAG_HBLANK
    /* 0x08 */ IntrFunc vCount; // INTR_FLAG_VCOUNT
    /* 0x0C */ IntrFunc timer0; // INTR_FLAG_TIMER0
    /* 0x10 */ IntrFunc timer1; // INTR_FLAG_TIMER1
    /* 0x14 */ IntrFunc timer2; // INTR_FLAG_TIMER2
    /* 0x18 */ IntrFunc timer3; // INTR_FLAG_TIMER3
    /* 0x1C */ IntrFunc serial; // INTR_FLAG_SERIAL
    /* 0x20 */ IntrFunc dma0; // INTR_FLAG_DMA0
    /* 0x24 */ IntrFunc dma1; // INTR_FLAG_DMA1
    /* 0x28 */ IntrFunc dma2; // INTR_FLAG_DMA2
    /* 0x2C */ IntrFunc dma3; // INTR_FLAG_DMA3
    /* 0x30 */ IntrFunc keypad; // INTR_FLAG_KEYPAD
    /* 0x34 */ IntrFunc gamePak; // INTR_FLAG_GAMEPAK
}; /* size = 0x38 */
extern struct IntrTable gIntrTable;

struct CallbackQueue {
    /* 0x00 */ void (*current[10])(void); // current callbacks
    /* 0x28 */ void (*next[10])(void); // next callbacks
    /* 0x50 */ void (*previous[10])(void); // previous callbacks
    /* 0x78 */ u8 currentCount; // current callback count
    /* 0x79 */ u8 nextCount; // next callback count
    /* 0x7A */ u8 previousCount; // previous callback count
    /* 0x7B */ u8 pad7B[0x7C - 0x7B];
}; /* size = 0x7C */
extern struct CallbackQueue gCallbackQueue;

struct Unk_03003410 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ u8 unk4;
    /* 0x5 */ u8 unk5;
    /* 0x6 */ u8 unk6; // file mode, 0 is New Game, 1 is Continue
    /* 0x7 */ u8 unk7;
    /* 0x8 */ u8 unk8;
    /* 0x9 */ u8 unk9;
    /* 0xA */ u8 unkA;
    /* 0xB */ u8 unkB; // related to end of level, 1 is hoverboard slowing down, 2 is autoscroller cannon shooting Klonoa off, 3 is showing Vision Clear
    /* 0xC */ u8 unkC;
    /* 0xD */ u8 padD[0x10 - 0xD];
}; /* size = 0x10 */
extern struct Unk_03003410 gUnk_03003410;

extern u16 *gUnk_030034FC;

enum FileSelectStage {
    FILE_SELECT_STAGE_SELECT,
    FILE_SELECT_STAGE_CONFIRM
};
struct MenuInfo {
    /* 0x0 */ u8 pad0[0xC - 0x0];
    /* 0xC */ u8 cursorIndex; // cursor index? used in a lot of places so need to confirm
    /* 0xD */ u8 selectedSaveFile; // selected save file
    /* 0xE */ u8 padE[0xF - 0xE];
    /* 0xF */ s8 fileSelectStage; // stage, 0 is select, 1 is confirm
}; /* size = 0x10 */
extern struct MenuInfo *gMenuInfo;

#define LEVEL_INFO_DREAM_STONES_MASK 0x7F
#define LEVEL_INFO_BEATEN_FLAG 0x80

struct FileSaveData {
    /* 0x00 */ u8 nbrUnlockedWorlds; // number of unlocked worlds
    /* 0x01 */ u8 bestEx1TimeMinutes; // minutes of best time in EX-1
    /* 0x02 */ u8 bestEx1TimeSeconds; // seconds of best time in EX-1
    /* 0x03 */ u8 bestEx1TimeCentiseconds; // centiseconds of best time in EX-1
    /* 0x04 */ u8 bestEx3TimeMinutes; // minutes of best time in EX-3
    /* 0x05 */ u8 bestEx3TimeSeconds; // seconds of best time in EX-3
    /* 0x06 */ u8 bestEx3TimeCentiseconds; // centiseconds of best time in EX-3
    /* 0x07 */ u8 pad7[0x8 - 0x7];
    /* 0x08 */ u8 levelInfo[6][8]; // indexed by [world][level], bottom 7 bits is collected dream stones, 0x80 is level cleared
    /* 0x38 */ s32 unk38; // number of times file accessed? seemingly unused
    /* 0x3C */ u8 addChecksum;
    /* 0x3D */ u8 xorChecksum;
    /* 0x3E */ u8 pad3E[0x40 - 0x3E];
}; /* size = 0x40 */
extern struct FileSaveData *gFileSaveData;

// I feel like there's a better name I could use
enum SceneType {
    SCENE_TYPE_VISION_SELECT,
    SCENE_TYPE_VISION,
    SCENE_TYPE_CUTSCENE,
    SCENE_TYPE_WORLD_MAP = 7
};
// Same here
enum SaveDataType {
    SAVE_DATA_TYPE_SCENE,
    SAVE_DATA_TYPE_FILE
};

enum LevelLoadType {
    LEVEL_LOAD_START,
    LEVEL_LOAD_FROM_FILE_SELECT,
    LEVEL_LOAD_RELOAD
};

struct GlobalSaveData {
    /* 0x00 */ u8 saveFileString[9]; // "K_KLONOA"
    /* 0x09 */ u8 pad9[0x10 - 0x9];
    /* 0x10 */ u8 currentSaveFile; // current save file
    /* 0x11 */ u8 currentSaveFileAddress; // save file EEPROM address
    /* 0x12 */ u8 lastLoadedSaveFile; // last loaded save file
    /* 0x13 */ u8 pad13[0x14 - 0x13];
    /* 0x14 */ u8 lives[3]; // lives
    /* 0x17 */ u8 world[3]; // world
    /* 0x1A */ u8 level[3]; // level
    /* 0x1D */ u8 sceneType[3]; // 0 is vision select, 1 is level gameplay, 2 is cutscene, 7 is world map
    /* 0x20 */ u8 cutsceneId[3]; // last accessed (or maybe just current) cutscene number
    /* 0x23 */ u8 nbrUnlockedWorlds[3]; // number of unlocked worlds
    /* 0x26 */ u8 startedFile[3]; // 0x4 is file has been started, 0x0 is file not started
    /* 0x29 */ u8 completedFile[3]; // 0x80 is file completed flag
}; /* size = 0x2C */
extern struct GlobalSaveData *gGlobalSaveData;

struct SceneSaveData {
    /* 0x00 */ u8 lives; // lives
    /* 0x01 */ u8 world; // world
    /* 0x02 */ u8 level; // level
    /* 0x03 */ u8 sceneType; // sceneType
    /* 0x04 */ u8 cutsceneId; // last accessed (or maybe just current) cutscene number
    /* 0x05 */ u8 explodedBlocks;
    /* 0x06 */ u8 unk6;
    /* 0x07 */ u8 pressedWaterSwitches;
    /* 0x08_0 */ u8 hearts:2; // hearts
    /* 0x08_2 */ u8 stars:3; // stars
    /* 0x08_5 */ u8 dreamStones:7; // dreamStones
    /* 0x09_4 */ u8 keys:3; // keys
    /* 0x09_7 */ u8 unk9_7:8;
    /* 0x0A_7 */ u8 collectedHearts:6;
    /* 0x0B_5 */ u8 moonDoorOpen:1;
    /* 0x0B_6 */ u8 pressedGrowingShrinkingBlockSwitch:1;
    /* 0x0C */ u32 collectedDreamStones0;
    /* 0x10 */ u32 collectedDreamStones1;
    /* 0x14 */ u16 keyDoorsUnlocked;
    /* 0x16 */ u16 roomsRotationBits;
    /* 0x18 */ u32 collected1Ups;
    /* 0x1C */ u8 shootButtonConfig; // Type 1 sets shoot to B, Type 2 sets shoot to A
    /* 0x1D */ u8 jumpButtonConfig; // Type 1 sets jump to A, Type 2 sets jump to B
    /* 0x1E */ u8 prevLives; // number of lives before entering a stage, restores life count when quitting stage
    /* 0x1F */ u8 pad1F[0x20 - 0x1F];
    /* 0x20 */ u8 addChecksum;
    /* 0x21 */ u8 xorChecksum;
    /* 0x22 */ u8 pad22[0x24 - 0x22];
}; /* size = 0x24 */
extern struct SceneSaveData *gSceneSaveData; // TODO: Maybe needs a better name

extern u8 gUnk_03004784; // unused
extern u16 gSoundVolume;
extern u8 gUnk_0300548C; // unused
extern u8 gBlendValue; // BLDALPHA/BLDY
extern u8 gMosaicSize; // MOSAIC

extern u16 gUnk_030034F0; // jump timer count
extern u16 gNewKeys;
extern u16 gHeldKeys;

extern u16 gHeldKeysAttract;
extern u16 gNewKeysAttract;
extern u8 gTransitioning;

struct BgDataPtrs {
    /* 0x00 */ void *pBufBg0Tiles; // BG0 tiles
    /* 0x04 */ u16 *pBufBg0Tilemap; // BG0 tilemap
    /* 0x08 */ void *pBufBg1Tiles; // BG1 tiles
    /* 0x0C */ u16 *pBufBg1Tilemap; // BG1 tilemap
    /* 0x10 */ void *pBufBg2Tiles; // BG2 tiles
    /* 0x14 */ u8 *pBufBg2Tilemap; // BG2 tilemap
    /* 0x18 */ void *pBufBg3Tiles; // BG3 tiles
    /* 0x1C */ u16 *pBufBg3Tilemap; // BG3 tilemap
}; /* size = 0x20 */
extern struct BgDataPtrs gBgDataPtrs;
extern void *gUnk_03005290; // Data decompressed here, but not used for anything

extern u8 gFrameFinished;
extern u8 gEntitySlotCount; // Number of entity slots, or next available slot

extern u16 gBgTilemapBufs[4][0x400]; // BG tilemaps
extern u8 gBg2TilemapData[0x400]; // BG2 tilemap data, possibly "gCommonBg2TilemapData"
extern u8 gBossBg2TilemapData[0x40][0x40]; // Boss stage BG2 tilemap data

extern u16 gUnk_03004C40[160];
extern u16 gUnk_030052C0[160];

extern u32 gUnk_03005488; // game over screen related

enum EntityId {
    /* 0x00 */ ENTITY_ID_NONE,
    /* 0x01 */ ENTITY_ID_CIRCLE_KEY,
    /* 0x02 */ ENTITY_ID_TRIANGLE_KEY,
    /* 0x03 */ ENTITY_ID_STAR,
    /* 0x04 */ ENTITY_ID_HEART_KEY,
    /* 0x05 */ ENTITY_ID_KEY_DOOR, // shared by circle, triangle, star key
    /* 0x06 */ ENTITY_ID_SPIKER_HORIZONTAL,
    /* 0x07 */ ENTITY_ID_HEART,
    /* 0x08 */ ENTITY_ID_SPIKER_VERTICAL,
    /* 0x09 */ ENTITY_ID_LEAF_1, // leaf blown by gust
    /* 0x0A */ ENTITY_ID_LEAF_2, // leaf blown by gust
    /* 0x0B */ ENTITY_ID_MOO_BOARDER,
    /* 0x0C */ ENTITY_ID_BOOMIE_EXPLOSION_COUNTDOWN, // explosion countdown that appears when carrying Boomie
    /* 0x0D */ ENTITY_ID_0D,
    /* 0x0E */ ENTITY_ID_FLAME_WAVE, // from the 1st boss
    /* 0x0F */ ENTITY_ID_0F,
    /* 0x10 */ ENTITY_ID_10,
    /* 0x11 */ ENTITY_ID_11,
    /* 0x12 */ ENTITY_ID_12,
    /* 0x13 */ ENTITY_ID_13,
    /* 0x14 */ ENTITY_ID_14,
    /* 0x15 */ ENTITY_ID_15,
    /* 0x16 */ ENTITY_ID_BUBBLE_MOO, // present on the 4th boss
    /* 0x17 */ ENTITY_ID_17, // giant eye that appears during Jillius' battle (includes mini eyes)
    /* 0x18 */ ENTITY_ID_18,
    /* 0x19 */ ENTITY_ID_19,
    /* 0x1A */ ENTITY_ID_1A,
    /* 0x1B */ ENTITY_ID_1B,
    /* 0x1C */ ENTITY_ID_1C,
    /* 0x1D */ ENTITY_ID_1D,
    /* 0x1E */ ENTITY_ID_BOSS, // seems to be all bosses and almost all hazards from them
    /* 0x1F */ ENTITY_ID_1F,
    /* 0x20 */ ENTITY_ID_20,
    /* 0x21 */ ENTITY_ID_21,
    /* 0x22 */ ENTITY_ID_22,
    /* 0x23 */ ENTITY_ID_23,
    /* 0x24 */ ENTITY_ID_24,
    /* 0x25 */ ENTITY_ID_MAGNET_BLOCK, // green/white block that has hand that sticks to block
    /* 0x26 */ ENTITY_ID_MAGNET_BLOCK_HAND, // hand that comes out of sticky block
    /* 0x27 */ ENTITY_ID_MOVING_PLATFORM_VERTICAL,
    /* 0x28 */ ENTITY_ID_FOUNTAIN_FOOTHOLD, // platform on top of geyser that rises/falls with geyser
    /* 0x29 */ ENTITY_ID_MOVING_PLATFORM_HORIZONTAL,
    /* 0x2A */ ENTITY_ID_GRATED_PLATFORM,
    /* 0x2B */ ENTITY_ID_BLUE_DISAPPEARING_PLATFORM,
    /* 0x2C */ ENTITY_ID_SMALL_DREAM_STONE,
    /* 0x2D */ ENTITY_ID_LARGE_DREAM_STONE,
    /* 0x2E */ ENTITY_ID_1_UP,
    /* 0x2F */ ENTITY_ID_GOOMI,
    /* 0x30 */ ENTITY_ID_GOOMI_HORIZONTAL,
    /* 0x31 */ ENTITY_ID_GOOMI_VERTICAL,
    /* 0x32 */ ENTITY_ID_GOOMI_DIAGONAL_1, // todo: do these appear in game? this path goes up/left and down/right
    /* 0x33 */ ENTITY_ID_GOOMI_DIAGONAL_2, // todo: do these appear in game? this path goes up/right and down/left
    /* 0x34 */ ENTITY_ID_34, // TODO: figure out, seems to control wind bullet related particles, and also the enemy respawner
    /* 0x35 */ ENTITY_ID_GROWN_BLOCK, // growing/shrinking block that is grown
    /* 0x36 */ ENTITY_ID_RED_ARROW,
    /* 0x37 */ ENTITY_ID_PRESSURE_SWITCH, // switch you stand on to activate
    /* 0x38 */ ENTITY_ID_WATER,
    /* 0x39 */ ENTITY_ID_WATERFALL,
    /* 0x3A */ ENTITY_ID_GEYSER, // water geyser that rises/falls
    /* 0x3B */ ENTITY_ID_ONE_WAY_GATE, // one way flipper looking gate
    /* 0x3C */ ENTITY_ID_GATE, // gate that opens as result of button/switch
    /* 0x3D */ ENTITY_ID_SCALE_1,
    /* 0x3E */ ENTITY_ID_SCALE_2,
    /* 0x3F */ ENTITY_ID_SPRING,
    /* 0x40 */ ENTITY_ID_HOVER_BOARD_SPRING,
    /* 0x41 */ ENTITY_ID_MOON_DOOR,
    /* 0x42 */ ENTITY_ID_CANNON_GOAL, // cannon that appears at end of Athletic Challenge levels (autoscroller)
    /* 0x43 */ ENTITY_ID_GLIBZ_QUAD_CANNON_BULLET, // bullets shot by Glibz Quad Cannon
    /* 0x44 */ ENTITY_ID_44,
    /* 0x45 */ ENTITY_ID_45,
    /* 0x46 */ ENTITY_ID_46,
    /* 0x47 */ ENTITY_ID_47,
    /* 0x48 */ ENTITY_ID_48,
    /* 0x49 */ ENTITY_ID_49,
    /* 0x4A */ ENTITY_ID_4A,
    /* 0x4B */ ENTITY_ID_4B,
    /* 0x4C */ ENTITY_ID_4C,
    /* 0x4D */ ENTITY_ID_4D,
    /* 0x4E */ ENTITY_ID_4E,
    /* 0x4F */ ENTITY_ID_4F,
    /* 0x50 */ ENTITY_ID_50,
    /* 0x51 */ ENTITY_ID_51, // seems to be decorations on the vision select screen
    /* 0x52 */ ENTITY_ID_52, // seems to be the level icons on the vision select screen
    /* 0x53 */ ENTITY_ID_53,
    /* 0x54 */ ENTITY_ID_54,

    /* 0x6E */ ENTITY_ID_KLONOA = 0x6E,
    /* 0x6F */ ENTITY_ID_BOX, // throwable boxes, includes moo box and explosion direction box
    /* 0x70 */ ENTITY_ID_EXPLODABLE_BLOCK,
    /* 0x71 */ ENTITY_ID_WATER_SWITCH, // switch that changes water level
    /* 0x72 */ ENTITY_ID_GATE_SWITCH, // switch that opens brown rectangular gate (includes multi-switch)
    /* 0x73 */ ENTITY_ID_ROTATION_SWITCH, // switch that rotates screen 90 degress
    /* 0x74 */ ENTITY_ID_GROWING_SHRINKING_BLOCK_SWITCH, // switch that makes blocks grow/shrink
    /* 0x75 */ ENTITY_ID_BLUE_ARROW,
    /* 0x76 */ ENTITY_ID_MOO,
    /* 0x77 */ ENTITY_ID_FLYING_MOO_HORIZONTAL,
    /* 0x78 */ ENTITY_ID_FLYING_MOO_VERTICAL,
    /* 0x79 */ ENTITY_ID_GLIBZ_QUAD_CANNON,
    /* 0x7A */ ENTITY_ID_TETON,
    /* 0x7B */ ENTITY_ID_BOOMIE,
    /* 0x7C */ ENTITY_ID_FLYING_BOOMIE_HORIZONTAL,
    /* 0x7D */ ENTITY_ID_FLYING_BOOMIE_VERTICAL,
};

enum EntityState {
    /* 0x00 */ ENTITY_STATE_NORMAL, // Normal processing
    /* 0x07 */ ENTITY_STATE_MAGNETIZED_UP = 7, // Magnet block is stuck upwards
    /* 0x08 */ ENTITY_STATE_MAGNETIZED_RIGHT = 8, // Magnet block is stuck rightwards
    /* 0x09 */ ENTITY_STATE_MAGNETIZED_LEFT = 9, // Magnet block is stuck leftwards
    /* 0x0A */ ENTITY_STATE_MAGNETIZING = 10, // Magnet block is in process of connecting to magnet
    /* 0x0E */ ENTITY_STATE_BOUNCED_UP = 14, // Bounced by arrow upwards
    /* 0x0F */ ENTITY_STATE_BOUNCED_DOWN = 15, // Bounced by arrow downwards
    /* 0x10 */ ENTITY_STATE_BOUNCED_RIGHT = 16, // Bounced by arrow rightwards
    /* 0x11 */ ENTITY_STATE_BOUNCED_LEFT = 17, // Bounced by arrow leftwards
    /* 0x13 */ ENTITY_STATE_CARRIED = 19, // Being carried by Klonoa
    /* 0x15 */ ENTITY_STATE_THROWN_RIGHT = 21, // Thrown by Klonoa rightwards
    /* 0x16 */ ENTITY_STATE_THROWN_LEFT = 22, // Thrown by Klonoa leftwards
    /* 0x17 */ ENTITY_STATE_THROWN_DOWN = 23, // Thrown by Klonoa downwards
    /* 0x19 */ ENTITY_STATE_RESPAWN = 25, // Being respawned
    /* 0x1A */ ENTITY_26 = 26, // Seems to be a "disappearing" flag, where it flashes
    /* 0x1B */ ENTITY_STATE_EXPLODING = 27, // Boomie is exploding
    /* 0x1C */ ENTITY_STATE_STOP_PROCESSING = 28, // Seems to be when a entity stops being processed, for example when Klonoa dies and everything fades out
};

// TODO: figure out if unk8 can be loaded as u16 without union, or what the real solution is
union __attribute__((packed)) EntityInfo_8 {
    struct __attribute__((packed)) {
        u8 unk8;
        u8 unk9;
    } split;
    u16 all;
};
struct EntityInfo {
    /* 0x00 */ u16 xPosBg2; // X position in bg2
    /* 0x02 */ u16 yPosBg2; // Y position in bg2
    /* 0x04 */ u16 xPosScreen; // X position on screen
    /* 0x06 */ u16 yPosScreen; // Y position on screen
    /* 0x08 */ union EntityInfo_8 unk8;
    // /* 0x09 */ u8 unk9;
    /* 0x0A */ u8 unkA; // related to slot its connected to, possibly, can be its own slot or another slot
    /* 0x0B_0 */ s32 unkB_0:4; // related to X position
    /* 0x0B_4 */ s32 unkB_4:4; // related to Y position
    /* 0x0C_0 */ u32 priority:2; // priority
    /* 0x0C_2 */ u32 hvFlip:2; // related to direction, bit 1 is hFlip, bit 2 is vFlip
    /* 0x0C_4 */ u32 unkC_4:4; // related to direction/rotation?
    /* 0x0D_0 */ u32 objMode:2; // objMode
    /* 0x0D_2 */ u32 affineHFlip_matrixNum:4; // bottom 3 bits is matrix number (0-7), 4th bit is hFlip
    /* 0x0D_6 */ u32 unkD_6:2;
    /* 0x0E_0 */ u32 affineEnable:1; // affine flag
    /* 0x0E_1 */ u32 affineDouble:1; // affine doubled or non-affine obj disable
    /* 0x0F */ u8 unkF; // related to state/action
    /* 0x10 */ u8 visible; // sprite is rendered, could be on-screen flag, but iFrame blinking toggles it, so unless its just abusing it, im going with rendered for now
    /* 0x11 */ u8 id; // entity id/type
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 pad13[0x14 - 0x13];
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ u8 unk17;
    /* 0x18 */ u8 unk18;
    /* 0x19 */ u8 pad19[0x1C - 0x19];
}; /* size = 0x1C */
extern struct EntityInfo gEntityInfo[100];

struct BgInfo {
    /* 0x00 */ void *pTiles; // BG tiles
    /* 0x04 */ void *pTilemap; // BG tilemap
    /* 0x08 */ u16 hOfs; // BGXHOFS
    /* 0x0A */ u16 vOfs; // BGXVOFS
    /* 0x0C */ u16 tileCol; // BG left column
    /* 0x0E */ u16 tileRow; // BG top row
    /* 0x10 */ u16 hLength; // BG X length
    /* 0x12 */ u16 vLength; // BG Y length
    /* 0x14 */ u16 unk14; // written to, never read
    /* 0x16 */ u16 nbrTiles; // BG number of tiles
    /* 0x18 */ u8 tileSize;  // BG tile size
    /* 0x19 */ u8 pad19[0x1C - 0x19];
}; /* size = 0x1C */
extern struct BgInfo gBgInfo[4];

enum WIN01 {
    WIN_0,
    WIN_1,

    WIN01_COUNT
};

enum WINHV {
    WIN_H,
    WIN_V,

    WINHV_COUNT
};

struct Unk_030034A0 {
    /* 0x00_0 */ u32 unk0_0:2;
    /* 0x00_2 */ u8 unk0_2:4; // TODO: verify
    /* 0x00_6 */ u32 unk0_6:2;
    /* 0x01_0 */ u32 unk1_0:1; // DISPCNT BG Mode 0/1
    /* 0x01_1 */ u8 unk1_1:5; // TODO: verify
    /* 0x01_6 */ u32 unk1_6:1;
    /* 0x01_6 */ u32 unk1_7:2; // DISPCNT Window 0/1 Display Flag
    /* 0x02_1 */ u32 unk2_1:2;
    /* 0x03 */ u8 unk3[2]; // BG screen size, [0] is BG2, [1] is BG3
    /* 0x05 */ u8 unk5;
    /* 0x06 */ u8 unk6;
    /* 0x07 */ u8 pad7[0x8 - 0x7];
    /* 0x08 */ s16 winX1Y1[WIN01_COUNT][WINHV_COUNT];  // [x][y], where x represents WIN0/1 as 0/1, and y represents H/V as 0/1, X1/Y1
    /* 0x10 */ s16 winX2Y2[WIN01_COUNT][WINHV_COUNT]; // [x][y], where x represents WIN0/1 as 0/1, and y represents H/V as 0/1, X2/Y2
    /* 0x18 */ s16 unk18; // volume
    /* 0x1A */ s16 unkA; // target volume
    /* 0x1C_0 */ u8 unk1C_0:2; // 0 plays track 0, 1 plays track 1, 3 plays all tracks
    /* 0x1C_2 */ u8 unk1C_2:1; // request volume update?
    /* 0x1C_3 */ u8 unk1C_3:1; // 0 is decrease volume, 1 is increase volume
    /* 0x1C_4 */ u8 unk1C_4:1; // determines VBlank, 0 for Cutscene, 1 for CutsceneTransition
    /* 0x1C_5 */ u8 unk1C_5:1; // flag, fade out (BG2)
    /* 0x1C_6 */ u8 unk1C_6:1;
    /* 0x1D */ u8 pad1D[0x20 - 0x1D];
}; /* size = 0x20 */
extern struct Unk_030034A0 *gUnk_030034A0;

struct Unk_03004C20 {
    /* 0x00 */ u32 sceneFrameCounter; // frame counter, per scene, pausing and then later unpausing restores value from before pause
    /* 0x04 */ u32 globalFrameCounter; // frame counter, global, restarts upon returning to title screen
    /* 0x08 */ u16 roomsRotationBits; // bit field of room rotation, 2 bits per room, values 0-3 (90 degree rotation per)
    /* 0x0A */ u8 unkA;
    /* 0x0B */ u8 isHoverBoardLevel; // level is Hover Board level
    /* 0x0C */ u8 level; // one-indexed
    /* 0x0D */ u8 world; // one-indexed
    /* 0x0E */ u8 room; // one-indexed
    /* 0x0F */ u8 unkF; // written to once, otherwise unused
    /* 0x10 */ u8 levelHasTimer; // level has timer (EX-1 and EX-3)
    /* 0x11 */ u8 levelHasWarpDoors; // level has warp doors (5-2 and 5-3)
    /* 0x12 */ u8 demoNumber;
    /* 0x13 */ u8 demoInputIndex;
    /* 0x14 */ u8 demoNextInputTimer;
    /* 0x15 */ u8 pad15[0x18 - 0x15];
}; /* size = 0x18 */
extern struct Unk_03004C20 gUnk_03004C20;

extern s32 gBg2X; // BG2X
extern s16 gBg2AlphaSin;
extern s16 gBg2AlphaCos;
extern s32 gBg2Y; // BG2Y

extern s16 gUnk_030034F8;

extern s16 gBg2PD; // BG2PD
extern u8 gBg2Alpha; // alpha
extern u16 gBg2XMag; // xMag
extern u8 gEnteredCannonGoal;
extern s16 gBg2PA; // BG2PA
extern s16 gBg2PC; // BG2PC
extern u8 gRoomRotationAlpha;
extern u16 gBg2YMag; // yMag
extern s16 gBg2PB; // BG2PB

struct CurrentRoomBg2Bounds {
    /* 0x0 */ u16 left; // screen left edge
    /* 0x2 */ u16 top; // screen top edge
    /* 0x4 */ u16 right; // screen right edge
    /* 0x6 */ u16 bottom; // screen bottom edge
}; /* size = 0x8 */
extern struct CurrentRoomBg2Bounds gCurrentRoomBg2Bounds;

struct Unk_0300542C {
    /* 0x0 */ u16 unk0; // related to X position
    /* 0x2 */ u16 unk2; // related to Y position
    /* 0x4 */ u16 unk4; // related to X position
    /* 0x6 */ u16 unk6; // related to Y position
    /* 0x8 */ s8 unk8; // related to X position
    /* 0x9 */ s8 unk9; // related to Y position
    /* 0xA */ u8 padA[0xC - 0xA];
}; /* size = 0xC */
extern const struct Unk_0300542C *gUnk_0300542C;

struct Unk_03005220 {
    /* 0x00_0 */ u32 hearts:2; // hearts
    /* 0x00_2 */ u32 stars:3; // bitfield of stars
    /* 0x00_5 */ u32 dreamStones:7; // dream stones
    /* 0x01_4 */ u32 keys:3; // bitfield of keys
    /* 0x01_7 */ u32 unk1_7:8; // bitfield of gate switches?
    /* 0x02_7 */ u32 collectedHearts:6; // bitfield of collected hearts in level
    /* 0x03_5 */ u32 moonDoorOpen:1; // moon door open
    /* 0x03_6 */ u32 pressedGrowingShrinkingBlockSwitch:1; // growing/shrinking block switch is pressed
    /* 0x03_7 */ u32 oneWayGateOpen:1; // one way gate is open
    /* 0x04 */ u32 collected1Ups; // bitfield of collected 1-UPS in level
    /* 0x08 */ u32 collectedDreamStones0; // bitfield of collected Dream Stones in level. Both in Puzzle Stages, only small in Hover Board stages, not used in Athletic Challenge Stages.
    /* 0x0C */ u32 collectedDreamStones1; // bitfield of collected Dream Stones in level. Not used in Puzzle Stages, only large in Hover Board stages, both in Athletic Challenge Stages.
    /* 0x10 */ u32 unk10;
    /* 0x14 */ u16 keyDoorsUnlocked; // bitfield of key doors that are unlocked in level
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
    /* 0x1D */ u16 klonoaIdleTimer; // Idle timer, picks a random idle animation after 20 seconds
    /* 0x1E */ u16 windBulletLeftXPosBg2; // Wind Bullet left X position in BG2 (todo: why two position?)
    /* 0x20 */ u16 windBulletRightXPosBg2; // Wind Bullet right X position in BG2
    /* 0x22 */ u16 windBulletYPosBg2; // Wind Bullet Y position in BG2
    /* 0x24 */ u16 unk24;
    /* 0x26 */ s16 klonoaXVel; // Klonoa's (normal) X velocity
    /* 0x28 */ s16 klonoaYVel; // Klonoa's (normal) Y velocity
    /* 0x2A */ s16 klonoaCannonXVel; // Klonoa's X velocity controlled by cannon goal
    /* 0x2C */ s16 klonoaCannonYVel; // Klonoa's Y velocity controller by cannon goal
    /* 0x2E */ u8 explodedBlocks; // Bitfield of explodable blocks that have been exploded
    /* 0x2F */ s8 unk2F; // Klonoa's Hover Board X velocity?
    /* 0x30 */ u8 unk30; // Klonoa is in falling state
    /* 0x31 */ u8 unk31; // Klonoa is on ground
    /* 0x32 */ u8 windBulletDirection; // Direction wind bullet fired, 0 is right, 1 is left
    /* 0x33 */ u8 windBulletDisableTimer; // Timer for disabling Wind Bullet
    /* 0x34 */ u8 unk34; // Klonoa is holding on to a Goomi (winged red ball)
    /* 0x35 */ u8 unk35; // Klonoa is holding on to rope/ladder
    /* 0x36 */ u8 unk36; // Klonoa climbing rope direction, 0 is up, 1 is down, could also be climb speed, where 0 is normal, and 1 is fast
    /* 0x37 */ u8 unk37; // Klonoa all lives lost (game over)
    /* 0x38 */ u8 unk38;
    /* 0x39 */ u8 unk39;
    /* 0x3A */ u8 unk3A; // Klonoa is riding wind gust
    /* 0x3B */ u8 unk3B; // Wind gust timer
    /* 0x3C */ u8 unk3C; // Klonoa jumping type, 1 is normal, 2 is double jump (only during brief moment of throwing), 3 is from Goomi
    /* 0x3D */ u8 unk3D; // Flutter usability, 0 is usable (if in mid-air), 2 is mid-flutter (in-use), 1 is falling after flutter (disabled until hit ground)
    /* 0x3E */ u8 klonoaInvulnerabilityTimer; // Invulnerability timer (usually from being hit)
    /* 0x3F */ u8 unk3F; // Entity slot of Goomi being held on to, also when Magnet Box hand comes out, and standing on Box thats falling on wind. Possibly entity slot affecting Klonoa's position?
    /* 0x40 */ u8 unk40;
    /* 0x41 */ u8 unk41; // In the process of throwing entity
    /* 0x42 */ u8 unk42; // Entity slot of entity being carried
    /* 0x43 */ u8 unk43; // State of entity being carried, 0 is not carried, 1 is carried, 2 is being squished (for enemy)
    /* 0x44 */ u8 unk44;
    /* 0x45 */ u8 unk45;
    /* 0x46 */ u8 klonoaDeathFadeoutTimer; // death timer, counts down to fade out
    /* 0x47 */ u8 klonoaDeathFallingCounter; // death counter, counts up for as long as Klonoa is in the air 
    /* 0x48 */ u8 unk48;
    /* 0x49 */ u8 unk49;
    /* 0x4A */ u8 unk4A;
    /* 0x4B */ u8 unk4B;
    /* 0x4C */ u8 lives;
    /* 0x4D */ u8 levelTimeMinutes; // current level timer minutes
    /* 0x4E */ u8 levelTimeSeconds; // current level timer seconds
    /* 0x4F */ u8 levelTimeCentiseconds; // current level timer centiseconds
    /* 0x50 */ u8 unk50; // Entering Cannon Goal related, X vel cap is reached
    /* 0x51 */ u8 unk51; // Entering Cannon Goal related, Y vel cap is reached
    /* 0x52 */ u8 unk52; // Cannon Goal related, 0x40 moves Klonoa up, 0x80 moves Klonoa down
    /* 0x53 */ u8 unk53; // Bool, Klonoa is holding a box while being on a wind gust
    /* 0x54 */ s8 unk54; // Box X position as its being picked up and put into position?
    /* 0x55 */ s8 unk55; // Box Y position as its being picked up and put into position?
    /* 0x56 */ s8 unk56; // X velocity (offset?) of Klonoa when grabbing onto a stationary object (e.g. magnet or Goomi)
    /* 0x57 */ s8 unk57; // Y velocity (offset?) of Klonoa when grabbing onto a stationary object (e.g. magnet or Goomi)
    /* 0x58 */ u8 pressedWaterSwitches; // bitfield of Water Switches that are pressed
    /* 0x59 */ u8 unk59; // Delay after picking up magnet block from magnet before it can re-attach
    /* 0x5A */ u8 unk5A; // Klonoa is hitting the top of a grated platform while on a wind gust
    /* 0x5B */ u8 unk5B; // Klonoa is invulnerable (usually from being hit)
    /* 0x5C */ u8 unk5C; // Related to being able to control Klonoa
    /* 0x5D */ u8 allStarsCollected; // All 3 stars collected
    /* 0x5E */ u8 klonoaPrevIdleAnimation; // The previous idle animation state ID (28-32)
    /* 0x5F */ u8 pad5F[0x60 - 0x5F];
    /* 0x60 */ u16 unk60; // level time, in hundreths of a centisecond
    /* 0x62 */ u8 pad62[0x64 - 0x62];
}; /* size = 0x64 */
extern struct Unk_03005220 gUnk_03005220;

extern u16 gUnk_030008E8;
extern u16 gUnk_0300358C;
extern u16 gPreviousBg2VOfs;

extern s32 gAthleticChallengeAutoScrollYVelocity;
struct AthleticChallengeAutoScrollBaseVelocity {
    /* 0x0 */ s32 x;
    /* 0x4 */ s32 y;
}; /* size = 0x8 */
extern struct AthleticChallengeAutoScrollBaseVelocity gAthleticChallengeAutoScrollBaseVelocity; // Base velocity of the autoscroll
extern u8 gAthleticChallengeScrollFlags;
extern s32 gAthleticChallengeAutoScrollXVelocity;

struct BossStageScroll {
    /* 0x0 */ s16 currXPos;
    /* 0x2 */ s16 currYPos;
    /* 0x4 */ u16 currMag; // current zoom/shrink
    /* 0x6 */ s16 targetXPos;
    /* 0x8 */ s16 targetYPos;
    /* 0xA */ u16 targetMag;  // target zoom/shrink
    /* 0xC_0 */ u8 unkC_0:4; // determines target X/Y values
    /* 0xC_4 */ u8 dynamicMag:4; // enable dynamic magnification relative to boss/Klonoa
    /* 0xD */ u8 padD[0x10 - 0xD];
}; /* size = 0x10 */
extern struct BossStageScroll gBossStageScroll; // Maybe more aptly "Camera" than "Scroll"

struct Unk_03005400 {
    /* 0x00 */ u16 unk0; // timer
    /* 0x02 */ u16 unk2; // timer to spawn heart
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 unk6;
    /* 0x08_0 */u8 unk8_0:1;
    /* 0x08_1 */u8 unk8_1:1;
    /* 0x08_2 */u8 unk8_2:1;
    /* 0x08_3 */u8 unk8_3:1;
    /* 0x08_4 */u8 unk8_4:1;
    /* 0x08_5 */u8 unk8_5:1;
    /* 0x08_6 */u8 unk8_6:1;
    /* 0x08_7 */u8 unk8_7:1;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ u8 unkA; // boss stage
    /* 0x0B */ u8 unkB;
    /* 0x0C */ u8 unkC; // boss health
    /* 0x0D */ u8 unkD;
    /* 0x0E_0 */ u8 unkE_0:1;
    /* 0x0E_1 */ u8 unkE_1:1;
    /* 0x0E_2 */ u8 unkE_2:1;
    /* 0x0E_3 */ u8 unkE_3:1;
    /* 0x0E_4 */ u8 unkE_4:1;
    /* 0x0E_5 */ u8 unkE_5:2; // TODO: verify
    /* 0x0E_4 */ u8 unkE_7:1;
    /* 0x0F */ s8 unkF;  // X velocity?
    /* 0x10 */ s8 unk10; // Y velocity?
    /* 0x11 */ s8 unk11; // X acceleration?
    /* 0x12 */ s8 unk12; // Y acceleration?
    /* 0x13 */ u8 unk13;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 pad17[0x18 - 0x17];
}; /* size = 0x18 */
extern struct Unk_03005400 gUnk_03005400;

extern u8 gUnk_03000800;

struct Unk_03004654 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
};
extern const struct Unk_03004654 *gUnk_03004654;

extern u8 gUnk_030051C8;

struct CurrentRoomBg2Center {
    /* 0x0 */ u16 x;
    /* 0x2 */ u16 y;
}; /* size = 0x4 */
extern struct CurrentRoomBg2Center gCurrentRoomBg2Center;

extern u8 gUnk_030007C4;
extern uintptr_t gObjPalRamPtr; // OBJ palette ptr

struct EntityAnimationInfo {
    /* 0x0 */ u8 state; // entity state
    /* 0x1 */ u8 timer; // timer of current animation frame
    /* 0x2 */ volatile u8 frame; // current animation frame index
    /* 0x3 */ u8 pad3[0x4 - 0x3];
}; /* size = 0x4 */
extern struct EntityAnimationInfo gEntityAnimationInfo[45];

extern u8 gUnk_0300363C;

struct Unk_0300466C_4 {
    /* 0x0 */ u16 tileNum; // tileNum
    /* 0x2 */ u8 bpp_paletteNum; // bottom 7 bits is paletteNum, top bit is bpp
    /* 0x3 */ s8 unk3; // related to xPos
    /* 0x4 */ s8 unk4; // related to yPos
    /* 0x5 */ u8 shape_size; // bottom 2 bits is size, next two bits is shape
    /* 0x6 */ u8 pad6[0x8 - 0x6];
}; /* size = 0x8 */
struct Unk_0300466C {
    /* 0x0 */ u8 unk0;
    /* 0x1 */ u8 pad1[0x4 - 0x1];
    /* 0x4 */ const struct Unk_0300466C_4 *unk4;
}; /* size = 0x8 */
extern const struct Unk_0300466C *gUnk_0300466C;
extern const struct Unk_0300466C *gUnk_030051DC;

struct EntityAnimationFrameData {
    /* 0x0 */ void *src;
    /* 0x4 */ u8 timer;
    /* 0x5_0 */ s32 unk5_0:4; // related to X position
    /* 0x5_4 */ s32 unk5_4:4; // related to Y position
    /* 0x6 */ u8 pad6[0x8 - 0x6];
}; /* size = 0x8 */
struct EntityAnimationData {
    /* 0x0 */ const struct EntityAnimationFrameData **pFrames;
    /* 0x4 */ void *dest;
    /* 0x8 */ u16 size;
    /* 0xA */ u8 entityInfoEntry;
    /* 0xB */ u8 padB[0xC - 0xB];
}; /* size = 0xC */
extern const struct EntityAnimationData *gUnk_03005294;
extern const struct EntityAnimationData *gUnk_03005418;

extern uintptr_t gObjVramPtr; // OBJ vram ptr

struct Unk_03000790 {
    /* 0x0 */ u16 unk0; // left hitbox
    /* 0x2 */ u16 unk2; // right hitbox
    /* 0x4 */ u16 unk4; // upper hitbox?
    /* 0x6 */ u16 unk6; // lower hitbox
    /* 0x8 */ u16 unk8; // upper hitbox?
    /* 0xA */ u8 padA[0x10 - 0xA];
}; /* size = 0x10 */
extern struct Unk_03000790 gUnk_03000790[3]; // left blower vent thing

struct Unk_03003610 {
    /* 0x0 */ u8 unk0; // left scale slot
    /* 0x1 */ u8 unk1; // right scale slot
    /* 0x2 */ u8 unk2; // klonoa is not standing on scale, or possibly left scale is moving up
    /* 0x3 */ u8 unk3; // timer delay until begin moving again
}; /* size = 0x4 */
extern struct Unk_03003610 gUnk_03003610[4];

struct OamAffineBuffer {
    /* 0x0 */ u16 pa; // object affine PA
    /* 0x2 */ u16 pb; // object affine PB
    /* 0x4 */ u16 pc; // object affine PC
    /* 0x6 */ u16 pd; // object affine PD
}; /* size = 0x8 */ 
extern struct OamAffineBuffer gOamAffineBuffer[32]; // OAM affine buffer

extern s32 gUnk_030047BC; // begin slot
extern u32 gUnk_030007D4; // end slot

extern s32 gUnk_030007F0; // begin slot
extern s32 gUnk_03004C04; // end slot

extern s32 gUnk_030007F4; // begin slot
extern s32 gUnk_0300290C; // end slot

extern s32 gUnk_03000804; // begin slot
extern s32 gUnk_0300082C; // end slot

extern u8 gLargeDreamStoneFirstEntitySlot; // slot, ENTITY_ID_LARGE_DREAM_STONE

extern s32 gUnk_03000824; // begin slot
extern s32 gUnk_03005424; // end slot

extern u8 gStarFirstEntitySlot; // slot, ENTITY_ID_STAR

extern s32 gUnk_030008F4; // begin slot
extern s32 gUnk_030008F0; // end slot

extern s32 gUnk_03002904; // begin slot?
extern s32 gUnk_030008FC; // end slot

extern s32 gUnk_030034A4; // begin slot
extern s32 gUnk_030052B0; // end slot

extern s32 gUnk_030051D4; // begin slot
extern s32 gUnk_030034C8; // end slot

extern s32 gUnk_030034CC; // begin slot
extern s32 gUnk_0300529C; // end slot

extern s32 gUnk_030034D8; // begin slot
extern s32 gUnk_0300541C; // end slot

extern s32 gUnk_03003500; // begin slot
extern u32 gUnk_03004664; // end slot

extern s32 gUnk_030047F8; // begin slot
extern s32 gUnk_03003504; // end slot

extern s32 gUnk_03003630; // begin slot
extern s32 gUnk_03004674; // end slot

extern s32 gUnk_03003634; // begin slot
extern s32 gUnk_03005430; // end slot

extern s32 gUnk_03003638; // begin slot?
extern s32 gUnk_03002908; // end slot

extern s32 gUnk_03005484; // begin slot
extern s32 gUnk_03004650; // end slot

extern s32 gUnk_030051D8; // begin slot
extern s32 gUnk_03004788; // end slot

extern s32 gUnk_030047B4; // begin slot
extern s32 gUnk_03003640; // end slot

extern u8 gUnk_030047B8; // slot, ENTITY_ID_GROWN_BLOCK
extern u8 gUnk_03005470; // slot, ENTITY_ID_GROWN_BLOCK

extern u8 gSpawnWaterLowered; // boolean, water is spawned in room already lowered
extern u8 gMagnetBlockHandEntityCount; // number of ENTITY_ID_MAGNET_BLOCK_HAND, or maybe more like slot offset for magnet block
extern u8 gHeartFirstEntitySlot; // slot, ENTITY_ID_HEART
extern u8 gOamAffineMatrixNum; // OAM affine matrix number
extern u8 gBoomieExplosionCountdownEntitySlotOffset; // slot offset of countdown, or maybe more like number of boomie slots
extern u8 gUnk_03005298; // index, related to ENTITY_ID_SCALE_1
extern u8 gUnk_030052A8; // slot, related to ENTITY_ID_SPIKER_HORIZONTAL/ENTITY_ID_SPIKER_VERTICAL

extern s32 gUnk_030052B4; // begin slot
extern s32 gUnk_030051C4; // end slot

extern u8 gSmallDreamStoneFirstEntitySlot; // slot, ENTITY_ID_SMALL_DREAM_STONE

// TODO: this is OamData, but non-rotation version
union Unk_03000820 {
    struct {
        /* 0x0_0 */ u32 y:8;

        /* 0x1_0 */ u32 affineMode:2;
        /* 0x1_2 */ u32 objMode:2;
        /* 0x1_4 */ u32 mosaic:1;
        /* 0x1_5 */ u32 bpp:1;
        /* 0x1_6 */ u8 shape:2;

        /* 0x2_0 */ u16 x:9;
        /* 0x3_1 */ u8 matrixNum:3;
        /* 0x3_4 */ u32 hFlip:1;
        /* 0x3_5 */ u32 vFlip:1;
        /* 0x3_6 */ u32 size:2;

        /* 0x4_0 */ u16 tileNum:10;
        /* 0x5_2 */ u8 priority:2;
        /* 0x5_4 */ u16 paletteNum:4;
        /* 0x6_0 */ u8 pad6[0x8 - 0x6];
    } split;
    struct {
        /* 0x0 */ u32 attr01;
        /* 0x4 */ u16 attr2;
        /* 0x6 */ u16 affineParam;
    } all;
}; /* size = 0x8 */
extern union Unk_03000820 *gOamBufferPtr; // OAM buffer pointer

extern union Unk_03000820 gOamBuffer[128]; // OAM buffer

extern u8 gPauseMenuBg; // BG that pause menu appears on

struct Unk_03003590 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ u8 unk4;
    /* 0x5_0 */ u8 unk5_0:1;
    /* 0x6 */ u8 pad6[0x8 - 0x6];
}; /* size = 0x8 */
extern struct Unk_03003590 gUnk_03003590[0x10];
extern void (*gUnk_030034A8)(u8);

extern u8 gUnk_030034E0;
extern void *gUnk_03004C10;

extern u16 gUnk_030034DC;

struct DisplayBackup {
    /* 0x0 */ s32 sceneFrameCounter;
    /* 0x4 */ u16 bldCnt;
    /* 0x6 */ u16 bg0Cnt;
    /* 0x8 */ u16 bg1Cnt;
    /* 0xA */ u16 bg2Cnt;
    /* 0xC */ u16 bg3Cnt;
    /* 0xE */ u8 blendValue;
    /* 0xF */ u8 padF[0x10 - 0xF];
}; /* size = 0x10 */
extern struct DisplayBackup gDisplayBackup;

extern u8 gUnk_03000810;
extern u8 gUnk_030034C4;
extern u16 gUnk_03003508;

struct Unk_080D821C_4 {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ u16 unk2;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ u16 unk6;
    /* 0x8 */ u8 unk8;
    /* 0x9 */ u8 pad9[0xC - 0x9];
}; /* size = 0xC */
struct Unk_080D821C {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ u16 unk2;
    /* 0x4 */ const struct Unk_080D821C_4 *unk4;
    /* 0x8 */ u8 unk8;
    /* 0x9 */ u8 unk9;
    /* 0xA */ u8 padA[0xC - 0xA];
}; /* size = 0xC */
extern const struct Unk_080D821C *gUnk_03004D80;
extern struct Unk_080D821C_4 gUnk_03005440[3];

extern u16 gUnk_030051E0;

enum TextBoxInfoStage {
    TEXT_BOX_INFO_STAGE_DISPLAYING,
    TEXT_BOX_INFO_STAGE_REQUESTED,
    TEXT_BOX_INFO_STAGE_CLOSING
};
struct TextBoxInfo {
    /* 0x0 */ u8 pad0[0x4 - 0x0];
    /* 0x4 */ u16 win1H; // WIN1H
    /* 0x6 */ u16 win1V; // WIN1V
    /* 0x8 */ u8 stage; // 2 is no textbox (or shrinking textbox), 1 is textbox requested (or growing textbox), 0 is textbox is being displayed (unchanging)
    /* 0x9 */ u8 visionSelectTextBoxIdOffset;
    /* 0xA */ u8 padA[0xC - 0xA];
}; /* size = 0xC */
extern struct TextBoxInfo gTextBoxInfo;

extern u8 gUnk_03005200;

extern uintptr_t gUnk_030034F4;
extern uintptr_t gUnk_030052AC;

extern u16 gSongToResume; // Maybe "gCurrentSong", but its only used for levels

enum TitleScreenStage {
    TITLE_SCREEN_STAGE_INTRO_LOGO_ANIMATION, // Also works as none
    TITLE_SCREEN_STAGE_PRESS_START,
    TITLE_SCREEN_STAGE_NEW_GAME_OR_CONTINUE = 5,
    TITLE_SCREEN_STAGE_BEGIN_DEMO,
    TITLE_SCREEN_STAGE_GO_TO_FILE_SELECT
};
extern u8 gTitleScreenStage;

struct VisionSelectInfo {
    /* 0x0_0 */ u8 unk0_0:1; // all visions in world beaten?
    /* 0x0_1 */ u8 unk0_1:3; // seems to be slot offset for gEntityInfo, 6 on world 1, else 0
    /* 0x0_4 */ u8 startedTransitionToVision:1;
    /* 0x1 */ u8 alpha; // rotation offset
    /* 0x2 */ s8 unk2; // yPos related
    /* 0x3 */ u8 drawStageTimer; // timer for draw stages
    /* 0x4 */ u8 drawStage; // top nybble is "main" stage, bottom nybble is "sub" stage
    /* 0x5 */ u8 visionUnlockTimer; // timer when unlocking vision
    /* 0x6_0 */ u8 moveDirection:4; // moving direction, 0 is nowhere, 1 is right, 2 is left
    /* 0x6_4 */ u8 currentVision:4; // selected vision
    /* 0x7_0 */ u8 unlockedVision:4; // vision to unlock
    /* 0x7_4 */ u8 unk7_4:4; // vision related
    /* 0x8_0 */ u8 visionLeftFrom:4; // vision traveled from
    /* 0x8_4 */ u8 visionGoingTo:4; // vision traveling to
    /* 0x9 */ u8 pad9[0xC - 0x9];
}; /* size = 0xC */
extern struct VisionSelectInfo gVisionSelectInfo;

enum PauseMenuType {
    PAUSE_MENU_TYPE_NORMAL_LEVEL,
    PAUSE_MENU_TYPE_LEVEL_SELECT,
    PAUSE_MENU_TYPE_EX_LEVEL,
    PAUSE_MENU_TYPE_BOSS
};
extern u8 gPauseMenuType; // Pause menu type, 0 is level, 1 is vision select, 2 is EX level, 3 is boss battle

struct WorldMapInfo {
    /* 0x0_0 */ u8 beatenIndex:4; // index of world beaten, 0-4 worlds, 5-7 ex1-3
    /* 0x0_4 */ u8 currentIndex:4; // current world map index, 0-4 worlds, 5-7 ex1-3
    /* 0x5 */ s8 nextIndexOffset; // next world offset
    /* 0x6 */ u8 unlockTimer; // unlock world timer
    /* 0x7 */ u8 pad7[0x8 - 0x7];
}; /* size = 0x8 */
extern struct WorldMapInfo gWorldMapInfo;

extern u8 gUnk_030007CC; // related to size of giant eye in Jillius fight

struct Unk_0803D4AC {
    /* 0x0 */ u8 unk0;
    /* 0x1 */ u8 unk1;
    /* 0x2 */ u8 unk2;
    /* 0x3 */ s8 unk3;
    /* 0x4 */ s8 unk4;
    /* 0x5 */ s8 unk5;
    /* 0x6 */ s8 unk6;
    /* 0x7 */ u8 unk7;
}; /* size = 0x8 */
extern struct Unk_0803D4AC gUnk_03003620;

enum GameOverScreenStage {
    GAME_OVER_SCREEN_STAGE_TRANSITION_ANIMATION,
    GAME_OVER_SCREEN_STAGE_SELECT_OPTION,
    GAME_OVER_SCREEN_STAGE_CONTINUE_PLAYING,
    GAME_OVER_SCREEN_STAGE_GOOD_NIGHT,
    GAME_OVER_SCREEN_STAGE_EXIT_TO_TITLE_SCREEN
};
extern u8 gGameOverScreenStage;

struct Unk_030034D4 {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ u16 unk2;
}; /* size = 0x4 */
extern struct Unk_030034D4 *gUnk_030034D4;

extern u16 gDma3CntHBackup; // DMA3CNT_H
extern u16 gDma2CntHBackup; // DMA2CNT_H
extern u16 gDma1CntHBackup; // DMA1CNT_H
extern u16 gDma0CntHBackup; // DMA0CNT_H

enum DeleteAllSaveDataScreenStage {
    DELETE_ALL_SAVE_DATA_SCREEN_STAGE_FIRST_YES_NO,
    DELETE_ALL_SAVE_DATA_SCREEN_STAGE_SECOND_YES_NO,
    DELETE_ALL_SAVE_DATA_SCREEN_STAGE_DELETE_DATA,
    DELETE_ALL_SAVE_DATA_SCREEN_STAGE_DATA_DELETED,
    DELETE_ALL_SAVE_DATA_SCREEN_STAGE_DATA_NOT_DELETED,
    DELETE_ALL_SAVE_DATA_SCREEN_STAGE_EXIT
};
extern u8 gDeleteAllSaveDataScreenStage;
enum DeleteAllSaveDataScreenCursor {
    DELETE_ALL_SAVE_DATA_SCREEN_CURSOR_YES,
    DELETE_ALL_SAVE_DATA_SCREEN_CURSOR_NO
};
extern u8 gDeleteAllSaveDataScreenCursor;
extern u8 gDeleteAllSaveDataMinigameUnlocked; // If up was being held when entering "Delete all save data" screen, then the minigame is unlocked

extern u8 gSaveFilesStarted;

extern u8 gFileSelectScreenTransitionDelay; // delay timer between confirming file and transition

extern void *gUnk_030007D0;
extern u8 *gUnk_03004D84;

struct Unk_030052A4 {
    u32 unk0_0:3;
    u32 unk0_3:8;
    u32 unk1_3:4;
    u32 unk1_7:7;
    u8 unk2_6:5; // TODO: verify
    u32 unk3_3:4;
    u32 unk3_7:1;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 unk10[0x14 - 0x10];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 unk1E;
    u8 unk1F;
    s32 (*unk20)(s32);
};
extern struct Unk_030052A4 *gUnk_030052A4;

extern u32 gUnk_03000814;

struct Unk_030007C8 {
    void *unk0;
    u16 unk4;
    u16 unk6;
};
extern struct Unk_030007C8 *gUnk_030007C8;

struct Unk_0300081C {
    void *unk0;
    s8 unk4;
    u8 unk5;
    u8 pad6[0x8 - 0x6];
    s8 unk8;
    s8 unk9;
    s8 unkA;
    s8 unkB;
    u8 padC[0xD - 0xC];
    u8 unkD;
    u8 unkE;
    u8 padF[0x10 - 0xF];
    u16 unk10;
    u16 unk12;
    s16 unk14;
    u8 unk16_0:4;
    u16 unk16_4:3;
    u8 unk16_7:1;
    u8 unk17_0:1;
    u8 unk17_1:1;
    u16 unk18;
    u16 unk1A;
    void *unk1C;
    void *unk20;
    void (*unk24)(void);
};
extern struct Unk_0300081C *gUnk_0300081C;

struct Unk_08057954 {
    void *unk0;
    u16 unk4;
    u16 unk6;
};

struct Unk_080D48C8 {
    u16 unk0;
    u16 unk2;
    u8 unk4_0:2;
    u8 unk4_2:6;
    u8 pad5[0x8 - 0x5];
};

struct Unk_080D6458 {
    u16 unk0;
    u16 unk2;
    u8 unk4_0:2;
    u8 pad5[0x8 - 0x5];
};

struct Unk_080D89A8 {
    s32 unk0;
    s32 unk4;
};

struct Unk_080D90D0 {
    u8 unk0;
    s8 unk1_0:4;
    s8 unk1_4:4;
    u8 pad2[0x4 - 0x2];
};

struct Unk_080E2B64_0 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
};
struct Unk_080E2B64 {
    struct Unk_080E2B64_0 unk0[5];
    u8 unk28;
    u8 unk29;
    u8 pad2A[0x2C - 0x2A];
};

struct Unk_08116464 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 pad9[0xC - 0x9];
};

struct Unk_08116590 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 pad9[0xC - 0x9];
};

struct Unk_08189F04 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 padA[0xC - 0xA];
};

#endif // GUARD_VARIABLES_H