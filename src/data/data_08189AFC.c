#include "global.h"
#include "data/data_08077E28.h"
#include "data/data_08078FC8.h"
#include "data/data_0818BBBC.h"
#include "structs/variables.h"

// 0x189afc
u32* gUnk_08189AFC[20] = {
    [0] = gUnk_083157BC,
    [1] = gUnk_08316108,
    [2] = gUnk_08316F84,
    [3] = gUnk_0831740C,
    [4] = gUnk_08317714,
    [5] = gUnk_08317A48,
    [6] = gUnk_08317E28,
    [7] = gUnk_08317FA8,
    [8] = gUnk_083184D0,
    [9] = gUnk_083188E4,
    [10] = gUnk_08318AF0,
    [11] = gUnk_08318F48,
    [12] = gUnk_08319358,
    [13] = gUnk_08319548,
    [14] = gUnk_08319948,
    [15] = gUnk_08319CDC,
    [16] = gUnk_08319F64,
    [17] = gUnk_0831A3AC,
    [18] = gUnk_0831A8D4,
    [19] = gUnk_0831A8EC
};

// 0x189b4c
u32* gUnk_08189B4C[32] = {
    [0] = gUnk_0829F218,
    [1] = gUnk_0829F370,
    [2] = gUnk_0829F458,
    [3] = gUnk_0829F628,
    [4] = gUnk_0829F6B4,
    [5] = gUnk_0829F7BC,
    [6] = gUnk_0829F8C0,
    [7] = gUnk_0829FA3C,
    [8] = gUnk_0829FBEC,
    [9] = gUnk_0829FD80,
    [10] = gUnk_0829FF7C,
    [11] = gUnk_082A0038,
    [12] = gUnk_082A00E0,
    [13] = gUnk_082A02A8,
    [14] = gUnk_082A049C,
    [15] = gUnk_082A0698,
    [16] = gUnk_082A0894,
    [17] = gUnk_082A0A7C,
    [18] = gUnk_082A0B4C,
    [19] = gUnk_082A0D18,
    [20] = gUnk_082A0F18,
    [21] = gUnk_082A105C,
    [22] = gUnk_082A11C4,
    [23] = gUnk_082A13B4,
    [24] = gUnk_082A1570,
    [25] = NULL,
    [26] = NULL,
    [27] = NULL,
    [28] = NULL,
    [29] = NULL,
    [30] = NULL,
    [31] = NULL
};

// 0x189bcc
u32* gUnk_08189BCC[32][2] = {
    [0] = {
        gUnk_082A1734,
        NULL
    },
    [1] = {
        gUnk_082A4000,
        NULL
    },
    [2] = {
        gUnk_082A57BC,
        NULL
    },
    [3] = {
        gUnk_082A7F80,
        NULL
    },
    [4] = {
        gUnk_082A96AC,
        gUnk_082A9CA8
    },
    [5] = {
        gUnk_082ABC7C,
        gUnk_082AE960
    },
    [6] = {
        gUnk_082B09D4,
        NULL
    },
    [7] = {
        gUnk_082B2318,
        NULL
    },
    [8] = {
        gUnk_082B3BD8,
        NULL
    },
    [9] = {
        gUnk_082B65A4,
        gUnk_082B8BAC
    },
    [10] = {
        gUnk_082BA2B8,
        gUnk_082BAFC0
    },
    [11] = {
        gUnk_082BD36C,
        gUnk_082BD854
    },
    [12] = {
        gUnk_082BD9D4,
        gUnk_082BE72C
    },
    [13] = {
        gUnk_082C17AC,
        gUnk_082C2B08
    },
    [14] = {
        gUnk_082C4DFC,
        gUnk_082C5B30
    },
    [15] = {
        gUnk_082C88EC,
        gUnk_082C9858
    },
    [16] = {
        gUnk_082CB9DC,
        gUnk_082CBE44
    },
    [17] = {
        gUnk_082CF318,
        gUnk_082CFDC4
    },
    [18] = {
        gUnk_082D1628,
        gUnk_082D2BA4
    },
    [19] = {
        gUnk_082D5CA4,
        gUnk_082D63E4
    },
    [20] = {
        gUnk_082D8D4C,
        NULL
    },
    [21] = {
        gUnk_082DABF8,
        NULL
    },
    [22] = {
        gUnk_082DC138,
        NULL
    },
    [23] = {
        gUnk_082DD4C4,
        gUnk_082DF5C4
    },
    [24] = {
        gUnk_082E0BD4,
        gUnk_082E2E54
    },
    [25] = {
        NULL,
        NULL
    },
    [26] = {
        NULL,
        NULL
    },
    [27] = {
        NULL,
        NULL
    },
    [28] = {
        NULL,
        NULL
    },
    [29] = {
        NULL,
        NULL
    },
    [30] = {
        NULL,
        NULL
    },
    [31] = {
        NULL,
        NULL
    }
};

// 0x189ccc
u32* gUnk_08189CCC[32][2] = {
    [0] = {
        gUnk_082E470C,
        NULL
    },
    [1] = {
        gUnk_082E49E4,
        NULL
    },
    [2] = {
        gUnk_082E4BAC,
        NULL
    },
    [3] = {
        gUnk_082E4CFC,
        NULL
    },
    [4] = {
        gUnk_082E4F14,
        gUnk_082E4FF4
    },
    [5] = {
        gUnk_082E52EC,
        gUnk_082E55DC
    },
    [6] = {
        gUnk_082E5888,
        NULL
    },
    [7] = {
        gUnk_082E5A70,
        NULL
    },
    [8] = {
        gUnk_082E5C2C,
        NULL
    },
    [9] = {
        gUnk_082E5EF0,
        gUnk_082E627C
    },
    [10] = {
        gUnk_082E645C,
        gUnk_082E6684
    },
    [11] = {
        gUnk_082E69C0,
        gUnk_082E6AA0
    },
    [12] = {
        gUnk_082E6B34,
        gUnk_082E6D64
    },
    [13] = {
        gUnk_082E7174,
        gUnk_082E7384
    },
    [14] = {
        gUnk_082E7730,
        gUnk_082E799C
    },
    [15] = {
        gUnk_082E7DE8,
        gUnk_082E7F00
    },
    [16] = {
        gUnk_082E8170,
        gUnk_082E81F8
    },
    [17] = {
        gUnk_082E85DC,
        gUnk_082E8750
    },
    [18] = {
        gUnk_082E88F4,
        gUnk_082E8AB4
    },
    [19] = {
        gUnk_082E8E80,
        gUnk_082E8F4C
    },
    [20] = {
        gUnk_082E9278,
        NULL
    },
    [21] = {
        gUnk_082E9550,
        NULL
    },
    [22] = {
        gUnk_082E9738,
        NULL
    },
    [23] = {
        gUnk_082E992C,
        gUnk_082E9D00
    },
    [24] = {
        gUnk_082E9EC0,
        gUnk_082EA260
    },
    [25] = {
        NULL,
        NULL
    },
    [26] = {
        NULL,
        NULL
    },
    [27] = {
        NULL,
        NULL
    },
    [28] = {
        NULL,
        NULL
    },
    [29] = {
        NULL,
        NULL
    },
    [30] = {
        NULL,
        NULL
    },
    [31] = {
        NULL,
        NULL
    }
};

// 0x189dcc
const u8* gUnk_08189DCC[46] = {
    [0] = gUnk_08078B08,
    [1] = gUnk_08078B28,
    [2] = gUnk_08078B48,
    [3] = gUnk_08078B48,
    [4] = gUnk_08078C08,
    [5] = gUnk_08078C08,
    [6] = gUnk_08078BC8,
    [7] = gUnk_08078BC8,
    [8] = gUnk_08078BC8,
    [9] = gUnk_08078BE8,
    [10] = gUnk_08078C68,
    [11] = gUnk_08078DE8,
    [12] = gUnk_08078D88,
    [13] = gUnk_08078E68,
    [14] = gUnk_08078EC8,
    [15] = gUnk_08078C88,
    [16] = gUnk_08078CA8,
    [17] = gUnk_08078F08,
    [18] = gUnk_08078B48,
    [19] = gUnk_08078B68,
    [20] = gUnk_08078B88,
    [21] = gUnk_08078BA8,
    [22] = gUnk_08078CC8,
    [23] = gUnk_08078E48,
    [24] = gUnk_08078E48,
    [25] = gUnk_08078EA8,
    [26] = gUnk_08078EA8,
    [27] = gUnk_08078CE8,
    [28] = gUnk_08078B48,
    [29] = gUnk_08078DA8,
    [30] = gUnk_08078DA8,
    [31] = gUnk_08078E08,
    [32] = gUnk_08078E28,
    [33] = gUnk_08078E88,
    [34] = gUnk_08078B48,
    [35] = gUnk_08078B48,
    [36] = gUnk_08078D08,
    [37] = gUnk_08078EE8,
    [38] = gUnk_08078D28,
    [39] = gUnk_08078B48,
    [40] = gUnk_08078C28,
    [41] = gUnk_08078F28,
    [42] = gUnk_08078BC8,
    [43] = gUnk_08078DC8,
    [44] = gUnk_08078D48,
    [45] = gUnk_08078D68
};

// 0x189e84
const struct Unk_0300466C * gUnk_08189E84[32] = {
    [0] = gUnk_0807D308,
    [1] = gUnk_0807D340,
    [2] = gUnk_0807D360,
    [3] = gUnk_0807D390,
    [4] = gUnk_0807D3C0,
    [5] = gUnk_0807D428,
    [6] = gUnk_0807D490,
    [7] = gUnk_0807D4D8,
    [8] = gUnk_0807D508,
    [9] = gUnk_0807D540,
    [10] = gUnk_0807D568,
    [11] = gUnk_0807D5A0,
    [12] = gUnk_0807D5E0,
    [13] = gUnk_0807D620,
    [14] = gUnk_0807D670,
    [15] = gUnk_0807D698,
    [16] = gUnk_0807D6B8,
    [17] = gUnk_0807D700,
    [18] = gUnk_0807D740,
    [19] = gUnk_0807D768,
    [20] = NULL,
    [21] = NULL,
    [22] = NULL,
    [23] = NULL,
    [24] = NULL,
    [25] = NULL,
    [26] = NULL,
    [27] = NULL,
    [28] = NULL,
    [29] = NULL,
    [30] = NULL,
    [31] = NULL
};

// 0x189f04
struct Unk_08189F04 gUnk_08189F04[32][16] = {
    [0] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 75,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 77,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [1] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 77,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [2] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [3] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [4] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 77,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 77,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 77,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 20,
            .unk8 = 77,
            .unk9 = 2
        },
        [8] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 21,
            .unk8 = 77,
            .unk9 = 2
        },
        [9] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 22,
            .unk8 = 77,
            .unk9 = 2
        },
        [10] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 23,
            .unk8 = 77,
            .unk9 = 2
        },
        [11] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 24,
            .unk8 = 77,
            .unk9 = 2
        },
        [12] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 25,
            .unk8 = 77,
            .unk9 = 2
        },
        [13] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [5] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 80,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 80,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 80,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 20,
            .unk8 = 80,
            .unk9 = 2
        },
        [8] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 21,
            .unk8 = 80,
            .unk9 = 2
        },
        [9] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 22,
            .unk8 = 80,
            .unk9 = 2
        },
        [10] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 23,
            .unk8 = 80,
            .unk9 = 2
        },
        [11] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 24,
            .unk8 = 80,
            .unk9 = 2
        },
        [12] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 25,
            .unk8 = 77,
            .unk9 = 2
        },
        [13] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [6] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 77,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 20,
            .unk8 = 77,
            .unk9 = 2
        },
        [8] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 21,
            .unk8 = 77,
            .unk9 = 2
        },
        [9] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [7] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 77,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [8] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 75,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 76,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 77,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [9] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 75,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 76,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [10] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 77,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [11] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 77,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 20,
            .unk8 = 77,
            .unk9 = 2
        },
        [8] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [12] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 77,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 20,
            .unk8 = 77,
            .unk9 = 2
        },
        [8] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [13] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 77,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 20,
            .unk8 = 77,
            .unk9 = 2
        },
        [8] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 21,
            .unk8 = 77,
            .unk9 = 2
        },
        [9] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 22,
            .unk8 = 77,
            .unk9 = 2
        },
        [10] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [14] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [15] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [16] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 76,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 20,
            .unk8 = 77,
            .unk9 = 2
        },
        [8] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 21,
            .unk8 = 77,
            .unk9 = 2
        },
        [9] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [17] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 77,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 20,
            .unk8 = 77,
            .unk9 = 2
        },
        [8] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [18] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [19] = {
        [0] = {
            .unk0 = 0xEC,
            .unk2 = 0x9F,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 13,
            .unk8 = 74,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 14,
            .unk8 = 75,
            .unk9 = 2
        },
        [2] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 15,
            .unk8 = 76,
            .unk9 = 2
        },
        [3] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 16,
            .unk8 = 77,
            .unk9 = 2
        },
        [4] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 17,
            .unk8 = 77,
            .unk9 = 2
        },
        [5] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 18,
            .unk8 = 77,
            .unk9 = 2
        },
        [6] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 19,
            .unk8 = 77,
            .unk9 = 2
        },
        [7] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 20,
            .unk8 = 77,
            .unk9 = 2
        },
        [8] = {
            .unk0 = 0x10,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 21,
            .unk8 = 77,
            .unk9 = 2
        },
        [9] = {
            .unk0 = 0xFFFF,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [20] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [21] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [22] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [23] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [24] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [25] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [26] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [27] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [28] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [29] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [30] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    },
    [31] = {
        [0] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [1] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [2] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [3] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [4] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [5] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [6] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [7] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [8] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [9] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [10] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [11] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [12] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [13] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [14] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        },
        [15] = {
            .unk0 = 0x0,
            .unk2 = 0x0,
            .unk4 = 0,
            .unk5 = 0,
            .unk6 = 0,
            .unk7 = 0,
            .unk8 = 0,
            .unk9 = 0
        }
    }
};
