    .include "asm/macros.inc"

	.section .rodata

    nonmatching _D9094, 0xD90B8-0xD9094
_D9094::
    .incbin "baserom.gba", 0xD9094, 0xD90B8-0xD9094

    nonmatching gUnk_080D90B8, 0x16*0x1
gUnk_080D90B8:: @ 0x080D90B8
    .incbin "baserom.gba", 0xD90B8, 0x16*0x1

    .align 2, 0

    nonmatching gUnk_080D90D0, 0x1
gUnk_080D90D0:: @ 0x080D90D0
    .incbin "baserom.gba", 0xD90D0, 0x1

    nonmatching _D90D1, 0xD9110-0xD90D1
_D90D1::
    .incbin "baserom.gba", 0xD90D1, 0xD9110-0xD90D1

    nonmatching gUnk_080D9110, 0x40*0x1
gUnk_080D9110:: @ 0x080D9110
    .incbin "baserom.gba", 0xD9110, 0x40*0x1

    nonmatching gUnk_080D9150, 0x1
gUnk_080D9150:: @ 0x080D9150
    .incbin "baserom.gba", 0xD9150, 0x1

    nonmatching _D9151, 0xD927C-0xD9151
_D9151::
    .incbin "baserom.gba", 0xD9151, 0xD927C-0xD9151

    nonmatching gUnk_080D927C, 0x200
gUnk_080D927C:: @ 0x080D927C
    .incbin "baserom.gba", 0xD927C, 0x200

    nonmatching gUnk_080D947C, 0x9600
gUnk_080D947C:: @ 0x080D947C
    .incbin "baserom.gba", 0xD947C, 0x9600

    nonmatching gUnk_080E2A7C, 0x8
gUnk_080E2A7C:: @ 0x080E2A7C
    .incbin "baserom.gba", 0xE2A7C, 0x8

    nonmatching gUnk_080E2A84, 0x6*0x8*0x1
gUnk_080E2A84:: @ 0x080E2A84
    .incbin "baserom.gba", 0xE2A84, 0x6*0x8*0x1

    nonmatching gUnk_080E2AB4, 0x7*0x6*0x1
gUnk_080E2AB4:: @ 0x080E2AB4
    .incbin "baserom.gba", 0xE2AB4, 0x7*0x6*0x1

    nonmatching gUnk_080E2ADE, 0x1
gUnk_080E2ADE:: @ 0x080E2ADE
    .incbin "baserom.gba", 0xE2ADE, 0x1

    nonmatching _E2ADF, 0xE2AF2-0xE2ADF
_E2ADF::
    .incbin "baserom.gba", 0xE2ADF, 0xE2AF2-0xE2ADF

    nonmatching gUnk_080E2AF2, 0x3*0x1
gUnk_080E2AF2:: @ 0x080E2AF2
    .incbin "baserom.gba", 0xE2AF2, 0x3*0x1

    nonmatching gUnk_080E2AF5, 0x1
gUnk_080E2AF5:: @ 0x080E2AF5
    .incbin "baserom.gba", 0xE2AF5, 0x1

    nonmatching _E2AF6, 0xE2B49-0xE2AF6
_E2AF6::
    .incbin "baserom.gba", 0xE2AF6, 0xE2B49-0xE2AF6

    nonmatching gUnk_080E2B49, 0x3*0x1
gUnk_080E2B49:: @ 0x080E2B49
    .incbin "baserom.gba", 0xE2B49, 0x3*0x1

    nonmatching gUnk_080E2B4C, 0x1
gUnk_080E2B4C:: @ 0x080E2B4C
    .incbin "baserom.gba", 0xE2B4C, 0x1

    nonmatching _E2B4D, 0xE2B52-0xE2B4D
_E2B4D::
    .incbin "baserom.gba", 0xE2B4D, 0xE2B52-0xE2B4D

    nonmatching gUnk_080E2B52, 0x1
gUnk_080E2B52:: @ 0x080E2B52
    .incbin "baserom.gba", 0xE2B52, 0x1

    nonmatching _E2B53, 0xE2B5E-0xE2B53
_E2B53::
    .incbin "baserom.gba", 0xE2B53, 0xE2B5E-0xE2B53

    nonmatching gUnk_080E2B5E, 0x3*0x1
gUnk_080E2B5E:: @ 0x080E2B5E
    .incbin "baserom.gba", 0xE2B5E, 0x3*0x1

    .align 2, 0

    nonmatching gUnk_080E2B64, 0x6*0x8*0x64*0xB*0x4
gUnk_080E2B64:: @ 0x080E2B64
    .incbin "baserom.gba", 0xE2B64, 0x6*0x8*0x64*0xB*0x4

    nonmatching gUnk_08116464, 0x11
gUnk_08116464:: @ 0x08116464
    .incbin "baserom.gba", 0x116464, 0x1

    nonmatching _116465, 0x116590-0x116465
_116465::
    .incbin "baserom.gba", 0x116465, 0x116590-0x116465

    nonmatching gUnk_08116590, 0xC*0xC
gUnk_08116590:: @ 0x08116590
    .incbin "baserom.gba", 0x116590, 0xC*0xC

gUnk_08116620:: @ 0x08116620
    @ World 1
    .4byte LoadEntityGraphics_World1Select
    .4byte LoadEntityGraphics_World1Level1
    .4byte LoadEntityGraphics_World1Level2
    .4byte LoadEntityGraphics_World1Level3
    .4byte LoadEntityGraphics_World1Level4
    .4byte LoadEntityGraphics_World1Level5
    .4byte LoadEntityGraphics_World1Level6
    .4byte LoadEntityGraphics_World1Level7
    .4byte LoadEntityGraphics_World1Boss
    @ World 2
    .4byte LoadEntityGraphics_World2Select
    .4byte LoadEntityGraphics_World2Level1
    .4byte LoadEntityGraphics_World2Level2
    .4byte LoadEntityGraphics_World2Level3
    .4byte LoadEntityGraphics_World2Level4
    .4byte LoadEntityGraphics_World2Level5
    .4byte LoadEntityGraphics_World2Level6
    .4byte LoadEntityGraphics_World2Level7
    .4byte LoadEntityGraphics_World2Boss
    @ World 3
    .4byte LoadEntityGraphics_World3Select
    .4byte LoadEntityGraphics_World3Level1
    .4byte LoadEntityGraphics_World3Level2
    .4byte LoadEntityGraphics_World3Level3
    .4byte LoadEntityGraphics_World3Level4
    .4byte LoadEntityGraphics_World3Level5
    .4byte LoadEntityGraphics_World3Level6
    .4byte LoadEntityGraphics_World3Level7
    .4byte LoadEntityGraphics_World3Boss
    @ World 4
    .4byte LoadEntityGraphics_World4Select
    .4byte LoadEntityGraphics_World4Level1
    .4byte LoadEntityGraphics_World4Level2
    .4byte LoadEntityGraphics_World4Level3
    .4byte LoadEntityGraphics_World4Level4
    .4byte LoadEntityGraphics_World4Level5
    .4byte LoadEntityGraphics_World4Level6
    .4byte LoadEntityGraphics_World4Level7
    .4byte LoadEntityGraphics_World4Boss
    @ World 5
    .4byte LoadEntityGraphics_World5Select
    .4byte LoadEntityGraphics_World5Level1
    .4byte LoadEntityGraphics_World5Level2
    .4byte LoadEntityGraphics_World5Level3
    .4byte LoadEntityGraphics_World5Level4
    .4byte LoadEntityGraphics_World5Level5
    .4byte LoadEntityGraphics_World5Level6
    .4byte LoadEntityGraphics_World5Level7
    .4byte LoadEntityGraphics_World5Boss
    @ World 6
    .4byte LoadEntityGraphics_World6Select_Unused
    .4byte LoadEntityGraphics_Ex1
    .4byte LoadEntityGraphics_Ex2
    .4byte LoadEntityGraphics_Ex3
    .4byte LoadEntityGraphics_Ex3
    .4byte LoadEntityGraphics_Ex3
    .4byte LoadEntityGraphics_Ex3
    .4byte LoadEntityGraphics_Ex3
    .4byte LoadEntityGraphics_FinalBoss

    nonmatching gUnk_081166F8, 0x4*0x4*0x1
gUnk_081166F8:: @ 0x081166F8
    .incbin "baserom.gba", 0x1166F8, 0x4*0x4*0x1

    nonmatching gUnk_08116708, 0x8*0x4*0x1
gUnk_08116708:: @ 0x08116708
    .incbin "baserom.gba", 0x116708, 0x8*0x4*0x1

    nonmatching gUnk_08116728, 0x8*0x2*0x2
gUnk_08116728:: @ 0x08116728
    .incbin "baserom.gba", 0x116728, 0x8*0x2*0x2

    nonmatching gUnk_08116748, 0x7*0x8*0x1
gUnk_08116748:: @ 0x08116748
    .incbin "baserom.gba", 0x116748, 0x7*0x8*0x1

    nonmatching gUnk_08116780, 0x8*0x20*0x1
gUnk_08116780:: @ 0x08116780
    .incbin "baserom.gba", 0x116780, 0x8*0x20*0x1

    nonmatching gUnk_08116880, 0x8*0x1
gUnk_08116880:: @ 0x08116880
    .incbin "baserom.gba", 0x116880, 0x8*0x1
