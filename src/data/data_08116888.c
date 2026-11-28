#include "global.h"
#include "structs/variables.h"

// 0x116888
const s8 gUnk_08116888[6][2] = {
    [0] = { 30, 0 },
    [1] = { 10, 0 },
    [2] = { 10, 0 },
    [3] = { 10, -8 },
    [4] = { 10, 0 },
    [5] = { 10, 0 }
};

// 0x116894
const s8 gUnk_08116894[6][4] = {
    [0] = { -14, 14, -40, -4 },
    [1] = { -24, 24, -48, 0 },
    [2] = { -14, 14, -48, 0 },
    [3] = { -22, 22, -48, -8 },
    [4] = { -28, 28, -48, 0 },
    [5] = { -10, 10, -26, -6 }
};

// 0x1168ac
const s8 gUnk_081168AC[6][4] = {
    [0] = { -20, 20, -48, -4 },
    [1] = { -24, 24, -50, 0 },
    [2] = { -17, 17, -48, 0 },
    [3] = { -22, 22, -48, -8 },
    [4] = { -28, 28, -48, 0 },
    [5] = { 0, 0, 0, 0 }
};

// 0x1168c4
const s8 gUnk_081168C4[6][4] = {
    [0] = { -28, -20, -40, -8 },
    [1] = { 12, 28, -40, 0 },
    [2] = { -16, 16, -48, -8 },
    [3] = { -20, 20, -50, -40 },
    [4] = { -12, 12, -48, -8 },
    [5] = { -12, 12, -28, -8 }
};

// 0x1168dc
const u8 gUnk_081168DC[6] = {
    [0] = 0x50,
    [1] = 0x50,
    [2] = 0x40,
    [3] = 0x50,
    [4] = 0x0,
    [5] = 0x0
};

// 0x1168e2
const u8 gUnk_081168E2[6] = {
    [0] = 0x50,
    [1] = 0xD0,
    [2] = 0x90,
    [3] = 0x50,
    [4] = 0x0,
    [5] = 0x0
};

// 0x1168e8
const struct Unk_0803D4AC gUnk_081168E8[33] = {
    [0] = {
        .unk0 = 0x0,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x0,
        .unk5 = 0x0,
        .unk6 = 0x0,
        .unk7 = 0
    },
    [1] = {
        .unk0 = 0x1,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x0,
        .unk5 = 0x0,
        .unk6 = 0x0,
        .unk7 = 0
    },
    [2] = {
        .unk0 = 0x3,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x0,
        .unk5 = 0x0,
        .unk6 = 0x0,
        .unk7 = 80
    },
    [3] = {
        .unk0 = 0x2,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x0,
        .unk5 = 0x0,
        .unk6 = 0x0,
        .unk7 = 0
    },
    [4] = {
        .unk0 = 0x10,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x0,
        .unk5 = 0x0,
        .unk6 = 0x0,
        .unk7 = 0
    },
    [5] = {
        .unk0 = 0x5,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x2,
        .unk4 = 0x0,
        .unk5 = 0x4,
        .unk6 = 0x0,
        .unk7 = 0
    },
    [6] = {
        .unk0 = 0x5,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x1,
        .unk4 = 0x0,
        .unk5 = 0x3,
        .unk6 = 0x0,
        .unk7 = 0
    },
    [7] = {
        .unk0 = 0x0,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x0,
        .unk5 = 0x0,
        .unk6 = 0x0,
        .unk7 = 90
    },
    [8] = {
        .unk0 = 0x7,
        .unk1 = 0x1,
        .unk2 = 0x1,
        .unk3 = 0x1,
        .unk4 = -0x5,
        .unk5 = 0x2,
        .unk6 = 0x84,
        .unk7 = 0
    },
    [9] = {
        .unk0 = 0x0,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x4,
        .unk4 = 0x0,
        .unk5 = 0x4,
        .unk6 = 0x0,
        .unk7 = 70
    },
    [10] = {
        .unk0 = 0x8,
        .unk1 = 0x3,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x6,
        .unk5 = 0x8,
        .unk6 = 0x8,
        .unk7 = 0
    },
    [11] = {
        .unk0 = 0xC,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x0,
        .unk5 = 0x0,
        .unk6 = 0x0,
        .unk7 = 120
    },
    [12] = {
        .unk0 = 0x7,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x4,
        .unk4 = -0x2,
        .unk5 = 0x8,
        .unk6 = 0x84,
        .unk7 = 20
    },
    [13] = {
        .unk0 = 0x0,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x4,
        .unk4 = -0x1,
        .unk5 = 0x8,
        .unk6 = 0x81,
        .unk7 = 15
    },
    [14] = {
        .unk0 = 0x8,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x4,
        .unk4 = 0x0,
        .unk5 = 0x8,
        .unk6 = 0x0,
        .unk7 = 0
    },
    [15] = {
        .unk0 = 0x0,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x0,
        .unk5 = 0x0,
        .unk6 = 0x0,
        .unk7 = 20
    },
    [16] = {
        .unk0 = 0xA,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x2,
        .unk4 = 0x1,
        .unk5 = 0x8,
        .unk6 = 0x84,
        .unk7 = 15
    },
    [17] = {
        .unk0 = 0x0,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x1,
        .unk4 = -0x1,
        .unk5 = 0x2,
        .unk6 = 0x81,
        .unk7 = 15
    },
    [18] = {
        .unk0 = 0xB,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x2,
        .unk4 = 0x3,
        .unk5 = 0x8,
        .unk6 = 0x0,
        .unk7 = 60
    },
    [19] = {
        .unk0 = 0x0,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x0,
        .unk5 = 0x0,
        .unk6 = 0x0,
        .unk7 = 35
    },
    [20] = {
        .unk0 = 0x7,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x2,
        .unk4 = 0x1,
        .unk5 = 0x8,
        .unk6 = 0x84,
        .unk7 = 30
    },
    [21] = {
        .unk0 = 0x0,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x1,
        .unk4 = -0x1,
        .unk5 = 0x2,
        .unk6 = 0x81,
        .unk7 = 25
    },
    [22] = {
        .unk0 = 0x8,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x3,
        .unk4 = 0x4,
        .unk5 = 0x8,
        .unk6 = 0x0,
        .unk7 = 60
    },
    [23] = {
        .unk0 = 0x0,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x0,
        .unk5 = 0x0,
        .unk6 = 0x0,
        .unk7 = 30
    },
    [24] = {
        .unk0 = 0xA,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x2,
        .unk4 = 0x1,
        .unk5 = 0x8,
        .unk6 = 0x84,
        .unk7 = 15
    },
    [25] = {
        .unk0 = 0x0,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x1,
        .unk4 = -0x1,
        .unk5 = 0x2,
        .unk6 = 0x81,
        .unk7 = 15
    },
    [26] = {
        .unk0 = 0xB,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x2,
        .unk4 = 0x4,
        .unk5 = 0x8,
        .unk6 = 0x0,
        .unk7 = 60
    },
    [27] = {
        .unk0 = 0x0,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x0,
        .unk4 = 0x0,
        .unk5 = 0x0,
        .unk6 = 0x0,
        .unk7 = 45
    },
    [28] = {
        .unk0 = 0x7,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x2,
        .unk4 = 0x1,
        .unk5 = 0x8,
        .unk6 = 0x84,
        .unk7 = 30
    },
    [29] = {
        .unk0 = 0x0,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x1,
        .unk4 = -0x1,
        .unk5 = 0x2,
        .unk6 = 0x81,
        .unk7 = 25
    },
    [30] = {
        .unk0 = 0x8,
        .unk1 = 0x1,
        .unk2 = 0x0,
        .unk3 = 0x3,
        .unk4 = 0x5,
        .unk5 = 0x8,
        .unk6 = 0x0,
        .unk7 = 60
    },
    [31] = {
        .unk0 = 0x0,
        .unk1 = 0x1,
        .unk2 = 0x1,
        .unk3 = 0x2,
        .unk4 = 0x0,
        .unk5 = 0x4,
        .unk6 = 0x0,
        .unk7 = 0
    },
    [32] = {
        .unk0 = 0x0,
        .unk1 = 0x0,
        .unk2 = 0x0,
        .unk3 = 0x2,
        .unk4 = 0x0,
        .unk5 = 0x4,
        .unk6 = 0x0,
        .unk7 = 0
    }
};

// TODO: where does this data come from? is it part of gUnk_081168E8? Should gUnk_081168E8 look like something different?
const u8 gUnk_081169F0[] = {
    0x0F,
    0x0F,
    0x13,
    0x0F,
    0x13,
    0x0F,
    0x13,
    0x0F,
    0x0F,
};

// 0x1169f9
const u8 gUnk_081169F9[3][3] = {
    [0] = {
        [0] = 40,
        [1] = 255,
        [2] = 2
    },
    [1] = {
        [0] = 80,
        [1] = 200,
        [2] = 40
    },
    [2] = {
        [0] = 120,
        [1] = 100,
        [2] = 50
    }
};

// 0x116a02
const u8 gUnk_08116A02[4][5] = {
    [0] = {
        [0] = 0,
        [1] = 0,
        [2] = 6,
        [3] = 6,
        [4] = 0
    },
    [1] = {
        [0] = 2,
        [1] = 2,
        [2] = 3,
        [3] = 3,
        [4] = 10
    },
    [2] = {
        [0] = 2,
        [1] = 2,
        [2] = 2,
        [3] = 2,
        [4] = 7
    },
    [3] = {
        [0] = 2,
        [1] = 1,
        [2] = 0,
        [3] = 0,
        [4] = 0
    }
};

// 0x116a16
const s8 gUnk_08116A16[4][4] = {
    [0] = {
        [0] = 0,
        [1] = 0,
        [2] = 0,
        [3] = 0
    },
    [1] = {
        [0] = -36,
        [1] = 36,
        [2] = -64,
        [3] = 16
    },
    [2] = {
        [0] = -30,
        [1] = 30,
        [2] = -56,
        [3] = 8
    },
    [3] = {
        [0] = -24,
        [1] = 24,
        [2] = -48,
        [3] = 0
    }
};

// 0x116a26
const s8 gUnk_08116A26[4][4] = {
    [0] = {
        [0] = 0,
        [1] = 0,
        [2] = 0,
        [3] = 0
    },
    [1] = {
        [0] = -44,
        [1] = 44,
        [2] = -64,
        [3] = 20
    },
    [2] = {
        [0] = -34,
        [1] = 34,
        [2] = -56,
        [3] = 10
    },
    [3] = {
        [0] = -24,
        [1] = 24,
        [2] = -48,
        [3] = 0
    }
};

// 0x116a36
const s8 gUnk_08116A36[4][4] = {
    [0] = {
        [0] = 0,
        [1] = 0,
        [2] = 0,
        [3] = 0
    },
    [1] = {
        [0] = 12,
        [1] = 44,
        [2] = -56,
        [3] = 12
    },
    [2] = {
        [0] = 12,
        [1] = 34,
        [2] = -48,
        [3] = 0
    },
    [3] = {
        [0] = 12,
        [1] = 24,
        [2] = -40,
        [3] = -6
    }
};

// 0x116a46
const u8 gUnk_08116A46[4][2] = {
    [0] = {
        [0] = 0,
        [1] = 0
    },
    [1] = {
        [0] = 0,
        [1] = 0
    },
    [2] = {
        [0] = 2,
        [1] = 1
    },
    [3] = {
        [0] = 3,
        [1] = 2
    }
};

// 0x116a4e
const u16 gUnk_08116A4E[4][4] = {
    [0] = {
        [0] = 280,
        [1] = 340,
        [2] = 460,
        [3] = 580
    },
    [1] = {
        [0] = 8,
        [1] = 18,
        [2] = 6,
        [3] = 0
    },
    [2] = {
        [0] = 2,
        [1] = 18,
        [2] = 10,
        [3] = 2
    },
    [3] = {
        [0] = 0,
        [1] = 10,
        [2] = 20,
        [3] = 2
    }
};

// 0x116a6e
const u8 gUnk_08116A6E[4][6] = {
    [0] = {
        [0] = 9,
        [1] = 23,
        [2] = 37,
        [3] = 0,
        [4] = 32,
        [5] = 64
    },
    [1] = {
        [0] = 37,
        [1] = 53,
        [2] = 24,
        [3] = 32,
        [4] = 0,
        [5] = 96
    },
    [2] = {
        [0] = 53,
        [1] = 30,
        [2] = 15,
        [3] = 0,
        [4] = 32,
        [5] = 64
    },
    [3] = {
        [0] = 9,
        [1] = 33,
        [2] = 53,
        [3] = 0,
        [4] = 0,
        [5] = 0
    }
};

// 0x116a86
const u8 gUnk_08116A86[5][6] = {
    [0] = {
        [0] = 0,
        [1] = 3,
        [2] = 5,
        [3] = 8,
        [4] = 10,
        [5] = 13
    },
    [1] = {
        [0] = 2,
        [1] = 4,
        [2] = 6,
        [3] = 7,
        [4] = 9,
        [5] = 13
    },
    [2] = {
        [0] = 0,
        [1] = 3,
        [2] = 4,
        [3] = 7,
        [4] = 10,
        [5] = 13
    },
    [3] = {
        [0] = 0,
        [1] = 2,
        [2] = 5,
        [3] = 6,
        [4] = 9,
        [5] = 13
    },
    [4] = {
        [0] = 0,
        [1] = 1,
        [2] = 3,
        [3] = 7,
        [4] = 10,
        [5] = 13
    }
};

// 0x116aa4
const u8 gUnk_08116AA4[3] = {
    [0] = 4,
    [1] = 3,
    [2] = 3
};

// 0x116aa7
const u8 gUnk_08116AA7[3] = {
    [0] = 4,
    [1] = 3,
    [2] = 2
};

const u8 gUnk_08116AAA[0x60] = INCBIN_U8("data/unk_116AAA.pal");
const u8 gUnk_08116B0A[0x60] = INCBIN_U8("data/unk_116B0A.pal");
const u8 gUnk_08116B6A[0x60] = INCBIN_U8("data/unk_116B6A.pal");
const u8 gUnk_08116BCA[0x60] = INCBIN_U8("data/unk_116BCA.pal");
const u8 gUnk_08116C2A[0x60] = INCBIN_U8("data/unk_116C2A.pal");
const u8 gUnk_08116C8A[0x60] = INCBIN_U8("data/unk_116C8A.pal");
const u8 gUnk_08116CEA[0x60] = INCBIN_U8("data/unk_116CEA.pal");
const u8 gUnk_08116D4A[0x60] = INCBIN_U8("data/unk_116D4A.pal");
const u8 gUnk_08116DAA[0x60] = INCBIN_U8("data/unk_116DAA.pal");
const u8 gUnk_08116E0A[0x60] = INCBIN_U8("data/unk_116E0A.pal");
const u8 gUnk_08116E6A[0x60] = INCBIN_U8("data/unk_116E6A.pal");
const u8 gUnk_08116ECA[0x60] = INCBIN_U8("data/unk_116ECA.pal");
const u8 gUnk_08116F2A[0x60] = INCBIN_U8("data/unk_116F2A.pal");
const u8 gUnk_08116F8A[0x60] = INCBIN_U8("data/unk_116F8A.pal");
const u8 gUnk_08116FEA[0x60] = INCBIN_U8("data/unk_116FEA.pal");
const u8 gUnk_0811704A[0x60] = INCBIN_U8("data/unk_11704A.pal");
const u8 gUnk_081170AA[0x60] = INCBIN_U8("data/unk_1170AA.pal");

// 0x11710a
const u8 gUnk_0811710A[6] = {
    [0] = 19,
    [1] = 19,
    [2] = 19,
    [3] = 19,
    [4] = 19,
    [5] = 20
};
