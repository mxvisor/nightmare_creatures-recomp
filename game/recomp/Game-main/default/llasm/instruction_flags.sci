

; 0x402EB9 needs FL_CARRY across a region boundary
loc_402E9D,0x01,0x00 ; jbe    0x402eb9
loc_402EB9,0x00,0x01 ; jae    0x402ed2


; 0x402ED5 needs FL_CARRY across a region boundary
loc_402EBE,0x01,0x00 ; jbe    0x402ed5
loc_402ED5,0x00,0x01 ; jae    0x402f54


; 0x402F1D needs FL_CARRY | FL_ZERO across a region boundary
loc_402F06,0x09,0x00 ; jae    0x402f1d
loc_402F1D,0x00,0x09 ; jbe    0x402f36


; 0x402F39 needs FL_CARRY | FL_ZERO across a region boundary
loc_402F22,0x09,0x00 ; jae    0x402f39
loc_402F39,0x00,0x09 ; jbe    0x402f54


; 0x40322C needs FL_CARRY across a region boundary
loc_403210,0x01,0x00 ; jbe    0x40322c
loc_40322C,0x00,0x01 ; mov    cl,BYTE PTR ds:0x8e8760


; 0x4032E4 needs FL_ZERO across a region boundary
loc_403094,0x08,0x00 ; jmp    0x4032e4
loc_4032E4,0x00,0x08 ; jne    0x403569


; 0x410A00 needs FL_SIGN | FL_OVERFLOW across a region boundary
loc_4109CA,0x30,0x00 ; jl     0x4109e5
loc_410A00,0x00,0x30 ; jl     0x410a19


; 0x4177EC needs FL_ZERO across a region boundary
loc_41778D,0x08,0x00 ; jge    0x4177ec
loc_4177EC,0x00,0x08 ; jne    0x4177f7


; 0x42231C needs FL_ZERO across a region boundary
loc_42230A,0x08,0x00 ; je     0x42231c
loc_42231C,0x00,0x08 ; mov    ebx,DWORD PTR [esp+0x24]


; 0x424154 needs FL_ZERO | FL_SIGN | FL_OVERFLOW across a region boundary
loc_42413A,0x38,0x00 ; jne    0x42414a
loc_424154,0x00,0x38 ; mov    ebp,DWORD PTR [esp+0x1c]


; 0x426E44 needs FL_CARRY across a region boundary
loc_426E24,0x01,0x00 ; jne    0x426e44
loc_426E34,0x01,0x00 ; jne    0x426e44
loc_426E44,0x00,0x01 ; sbb    eax,eax


; 0x426E89 needs FL_CARRY across a region boundary
loc_426E69,0x01,0x00 ; jne    0x426e89
loc_426E79,0x01,0x00 ; jne    0x426e89
loc_426E89,0x00,0x01 ; sbb    eax,eax


; 0x426ECE needs FL_CARRY across a region boundary
loc_426EAE,0x01,0x00 ; jne    0x426ece
loc_426EBE,0x01,0x00 ; jne    0x426ece
loc_426ECE,0x00,0x01 ; sbb    eax,eax


; 0x436933 needs FL_ZERO across a region boundary
loc_436920,0x08,0x00 ; jge    0x436933
loc_436933,0x00,0x08 ; jne    0x436990


; 0x4369A6 needs FL_ZERO across a region boundary
loc_436993,0x08,0x00 ; jge    0x4369a6
loc_4369A6,0x00,0x08 ; jne    0x4369bf


; 0x436A2E needs FL_ZERO across a region boundary
loc_436A1B,0x08,0x00 ; jge    0x436a2e
loc_436A2E,0x00,0x08 ; jne    0x436a86


; 0x43B817 needs FL_ZERO across a region boundary
loc_43B807,0x08,0x00 ; jmp    0x43b817
loc_43B817,0x00,0x08 ; je     0x43ba5a


; 0x444552 needs FL_SIGN | FL_OVERFLOW across a region boundary
loc_44450A,0x30,0x00 ; je     0x444588
loc_444552,0x00,0x30 ; movsx  eax,ax


; 0x447D09 needs FL_SIGN | FL_OVERFLOW across a region boundary
loc_447CED,0x30,0x00 ; jne    0x447d09
loc_447D09,0x00,0x30 ; jge    0x447d17


; 0x44952D needs FL_CARRY across a region boundary
loc_44950F,0x01,0x00 ; jne    0x44952d
loc_44951D,0x01,0x00 ; jne    0x44952d
loc_44952D,0x00,0x01 ; sbb    eax,eax


; 0x44965F needs FL_CARRY across a region boundary
loc_44963F,0x01,0x00 ; jne    0x44965f
loc_44964F,0x01,0x00 ; jne    0x44965f
loc_44965F,0x00,0x01 ; sbb    eax,eax


; 0x44ABCF needs FL_CARRY across a region boundary
loc_44ABB1,0x01,0x00 ; jne    0x44abcf
loc_44ABBF,0x01,0x00 ; jne    0x44abcf
loc_44ABCF,0x00,0x01 ; sbb    eax,eax


; 0x44AC13 needs FL_CARRY across a region boundary
loc_44ABF5,0x01,0x00 ; jne    0x44ac13
loc_44AC03,0x01,0x00 ; jne    0x44ac13
loc_44AC13,0x00,0x01 ; sbb    eax,eax


; 0x44AC57 needs FL_CARRY across a region boundary
loc_44AC39,0x01,0x00 ; jne    0x44ac57
loc_44AC47,0x01,0x00 ; jne    0x44ac57
loc_44AC57,0x00,0x01 ; sbb    eax,eax


; 0x44AC9B needs FL_CARRY across a region boundary
loc_44AC7D,0x01,0x00 ; jne    0x44ac9b
loc_44AC8B,0x01,0x00 ; jne    0x44ac9b
loc_44AC9B,0x00,0x01 ; sbb    eax,eax


; 0x44ACDF needs FL_CARRY across a region boundary
loc_44ACC1,0x01,0x00 ; jne    0x44acdf
loc_44ACCF,0x01,0x00 ; jne    0x44acdf
loc_44ACDF,0x00,0x01 ; sbb    eax,eax


; 0x44AD23 needs FL_CARRY across a region boundary
loc_44AD05,0x01,0x00 ; jne    0x44ad23
loc_44AD13,0x01,0x00 ; jne    0x44ad23
loc_44AD23,0x00,0x01 ; sbb    eax,eax


; 0x44AD67 needs FL_CARRY across a region boundary
loc_44AD49,0x01,0x00 ; jne    0x44ad67
loc_44AD57,0x01,0x00 ; jne    0x44ad67
loc_44AD67,0x00,0x01 ; sbb    eax,eax


; 0x44ADA8 needs FL_CARRY across a region boundary
loc_44AD8A,0x01,0x00 ; jne    0x44ada8
loc_44AD98,0x01,0x00 ; jne    0x44ada8
loc_44ADA8,0x00,0x01 ; sbb    eax,eax


; 0x44AE1E needs FL_CARRY across a region boundary
loc_44ADFE,0x01,0x00 ; jne    0x44ae1e
loc_44AE0E,0x01,0x00 ; jne    0x44ae1e
loc_44AE1E,0x00,0x01 ; sbb    eax,eax


; 0x44AE6F needs FL_CARRY across a region boundary
loc_44AE4F,0x01,0x00 ; jne    0x44ae6f
loc_44AE5F,0x01,0x00 ; jne    0x44ae6f
loc_44AE6F,0x00,0x01 ; sbb    eax,eax


; 0x44B1C1 needs FL_CARRY across a region boundary
loc_44B1A3,0x01,0x00 ; jne    0x44b1c1
loc_44B1B1,0x01,0x00 ; jne    0x44b1c1
loc_44B1C1,0x00,0x01 ; sbb    eax,eax


; 0x4543AC needs FL_CARRY across a region boundary
loc_45438E,0x01,0x00 ; jne    0x4543ac
loc_45439C,0x01,0x00 ; jne    0x4543ac
loc_4543AC,0x00,0x01 ; sbb    eax,eax


; 0x454743 needs FL_CARRY across a region boundary
loc_454723,0x01,0x00 ; jne    0x454743
loc_454733,0x01,0x00 ; jne    0x454743
loc_454743,0x00,0x01 ; sbb    eax,eax


; 0x45960D needs FL_ZERO across a region boundary
loc_4595EB,0x08,0x00 ; jne    0x45960d
loc_45960D,0x00,0x08 ; mov    ebp,DWORD PTR [esp+0x18]


; 0x45C791 needs FL_CARRY across a region boundary
loc_45C773,0x01,0x00 ; jne    0x45c791
loc_45C781,0x01,0x00 ; jne    0x45c791
loc_45C791,0x00,0x01 ; sbb    eax,eax


; 0x45E33F needs FL_CARRY across a region boundary
loc_45E321,0x01,0x00 ; jne    0x45e33f
loc_45E32F,0x01,0x00 ; jne    0x45e33f
loc_45E33F,0x00,0x01 ; sbb    eax,eax


; 0x45E38E needs FL_CARRY across a region boundary
loc_45E370,0x01,0x00 ; jne    0x45e38e
loc_45E37E,0x01,0x00 ; jne    0x45e38e
loc_45E38E,0x00,0x01 ; sbb    eax,eax


; 0x45E3DD needs FL_CARRY across a region boundary
loc_45E3BF,0x01,0x00 ; jne    0x45e3dd
loc_45E3CD,0x01,0x00 ; jne    0x45e3dd
loc_45E3DD,0x00,0x01 ; sbb    eax,eax


; 0x45E42C needs FL_CARRY across a region boundary
loc_45E40E,0x01,0x00 ; jne    0x45e42c
loc_45E41C,0x01,0x00 ; jne    0x45e42c
loc_45E42C,0x00,0x01 ; sbb    eax,eax


; 0x45E47B needs FL_CARRY across a region boundary
loc_45E45D,0x01,0x00 ; jne    0x45e47b
loc_45E46B,0x01,0x00 ; jne    0x45e47b
loc_45E47B,0x00,0x01 ; sbb    eax,eax


; 0x45E4CA needs FL_CARRY across a region boundary
loc_45E4AC,0x01,0x00 ; jne    0x45e4ca
loc_45E4BA,0x01,0x00 ; jne    0x45e4ca
loc_45E4CA,0x00,0x01 ; sbb    eax,eax


; 0x45E5E7 needs FL_CARRY across a region boundary
loc_45E5C9,0x01,0x00 ; jne    0x45e5e7
loc_45E5D7,0x01,0x00 ; jne    0x45e5e7
loc_45E5E7,0x00,0x01 ; sbb    eax,eax


; 0x45F4B4 needs FL_CARRY across a region boundary
loc_45F496,0x01,0x00 ; jne    0x45f4b4
loc_45F4A4,0x01,0x00 ; jne    0x45f4b4
loc_45F4B4,0x00,0x01 ; sbb    eax,eax


; 0x45F527 needs FL_CARRY across a region boundary
loc_45F509,0x01,0x00 ; jne    0x45f527
loc_45F517,0x01,0x00 ; jne    0x45f527
loc_45F527,0x00,0x01 ; sbb    eax,eax


; 0x45F582 needs FL_CARRY across a region boundary
loc_45F564,0x01,0x00 ; jne    0x45f582
loc_45F572,0x01,0x00 ; jne    0x45f582
loc_45F582,0x00,0x01 ; sbb    eax,eax


; 0x45F5DD needs FL_CARRY across a region boundary
loc_45F5BF,0x01,0x00 ; jne    0x45f5dd
loc_45F5CD,0x01,0x00 ; jne    0x45f5dd
loc_45F5DD,0x00,0x01 ; sbb    eax,eax


; 0x4631E4 needs FL_ZERO across a region boundary
loc_4631CC,0x08,0x00 ; jle    0x4631e4
loc_4631E4,0x00,0x08 ; je     0x463228


; 0x4664AD needs FL_ZERO across a region boundary
loc_466486,0x08,0x00 ; jge    0x4664ad
loc_4664AD,0x00,0x08 ; je     0x4668f8


; 0x467610 needs FL_CARRY across a region boundary
loc_4675F2,0x01,0x00 ; jne    0x467610
loc_467600,0x01,0x00 ; jne    0x467610
loc_467610,0x00,0x01 ; sbb    eax,eax


; 0x472F8E needs FL_CARRY across a region boundary
loc_472F70,0x01,0x00 ; jne    0x472f8e
loc_472F7E,0x01,0x00 ; jne    0x472f8e
loc_472F8E,0x00,0x01 ; sbb    eax,eax


; 0x472FCD needs FL_CARRY across a region boundary
loc_472FAF,0x01,0x00 ; jne    0x472fcd
loc_472FBD,0x01,0x00 ; jne    0x472fcd
loc_472FCD,0x00,0x01 ; sbb    eax,eax


; 0x473F89 needs FL_ZERO across a region boundary
loc_473F7A,0x08,0x00 ; jae    0x473f89
loc_473F89,0x00,0x08 ; jne    0x474017


; 0x48F2B6 needs FL_CARRY | FL_PARITY | FL_ADJUST | FL_ZERO | FL_SIGN | FL_OVERFLOW across a region boundary
loc_48F2B4,0x3F,0x00 ; je     0x48f2c8
loc_48F2B6,0x00,0x3F ; mov    esi,0x8dc2d0


; 0x494435 needs FL_ZERO across a region boundary
loc_4943B8,0x08,0x00 ; jmp    0x494435
loc_4943EB,0x08,0x00 ; jmp    0x494435
loc_494404,0x08,0x00 ; jmp    0x494435
loc_494435,0x00,0x08 ; je     0x494468


; 0x49CE0F needs FL_CARRY across a region boundary
loc_49CDF3,0x01,0x00 ; jne    0x49ce0f
loc_49CDFF,0x01,0x00 ; jne    0x49ce0f
loc_49CE0F,0x00,0x01 ; sbb    eax,eax


; 0x4A18D1 needs FL_ZERO across a region boundary
loc_4A18C6,0x08,0x00 ; je     0x4a1969
loc_4A18D1,0x00,0x08 ; je     0x4a1965


; 0x4A275D needs FL_ZERO across a region boundary
loc_4A26F7,0x08,0x00 ; jne    0x4a26fa
loc_4A275D,0x00,0x08 ; push   edx


; 0x4A27A5 needs FL_CARRY | FL_ZERO across a region boundary
loc_4A2776,0x09,0x00 ; jae    0x4a27a5
loc_4A27A5,0x00,0x09 ; ja     0x4a27df


; 0x4A285A needs FL_CARRY across a region boundary
loc_4A2858,0x01,0x00 ; je     0x4a282c
loc_4A285A,0x00,0x01 ; sbb    al,al


; 0x4A2892 needs FL_CARRY across a region boundary
loc_4A2890,0x01,0x00 ; je     0x4a286c
loc_4A2892,0x00,0x01 ; sbb    eax,eax


; 0x4A61A7 needs FL_ZERO across a region boundary
loc_4A619B,0x08,0x00 ; jge    0x4a61a7
loc_4A61A7,0x00,0x08 ; jne    0x4a61b6


; 0x4A8880 needs FL_CARRY across a region boundary
loc_4A8870,0x01,0x00 ; jae    0x4a8880
loc_4A8880,0x00,0x01 ; sbb    eax,eax


; 0x4A8ACD needs FL_CARRY across a region boundary
loc_4A8AB0,0x01,0x00 ; jbe    0x4a8acd
loc_4A8ACD,0x00,0x01 ; jae    0x4a8b3f


; 0x4A8AEF needs FL_ZERO across a region boundary
loc_4A8AE1,0x08,0x00 ; jae    0x4a8aef
loc_4A8AEF,0x00,0x08 ; jne    0x4a8b3f


; 0x4A9B12 needs FL_CARRY across a region boundary
loc_4A9AF4,0x01,0x00 ; jne    0x4a9b12
loc_4A9B02,0x01,0x00 ; jne    0x4a9b12
loc_4A9B12,0x00,0x01 ; sbb    eax,eax


; 0x4AB628 needs FL_SIGN | FL_OVERFLOW across a region boundary
loc_4AB59D,0x30,0x00 ; jle    0x4ab628
loc_4AB628,0x00,0x30 ; jge    0x4ab669


; 0x4ABC63 needs FL_CARRY across a region boundary
loc_4ABC45,0x01,0x00 ; jne    0x4abc63
loc_4ABC53,0x01,0x00 ; jne    0x4abc63
loc_4ABC63,0x00,0x01 ; sbb    eax,eax


; 0x4B1063 needs FL_CARRY across a region boundary
loc_4B1039,0x01,0x00 ; jl     0x4b1063
loc_4B1063,0x00,0x01 ; jb     0x4b109f


; 0x4B21B6 needs FL_ZERO across a region boundary
loc_4B216F,0x08,0x00 ; jmp    0x4b21b6
loc_4B21B6,0x00,0x08 ; je     0x4b21c4


; 0x490C8D needs FL_ZERO across a region boundary
loc_490C6C,0x08,0x00 ; jae    0x490c8d
loc_490C8A,0x08,0x00 ; cmp    DWORD PTR [ebx],0x8
loc_490C8D,0x00,0x08 ; jne    0x490ce9


; 0x492863 needs FL_SIGN | FL_OVERFLOW across a region boundary
loc_49285E,0x30,0x00 ; jne    0x492863
loc_492863,0x00,0x30 ; jge    0x492873


; 0x402EB9 needs FL_CARRY across a region boundary
loc_402EB6,0x01,0x00 ; cmp    cl,BYTE PTR [eax+0x1a]


; 0x402ED5 needs FL_CARRY across a region boundary
loc_402ED2,0x01,0x00 ; cmp    cl,BYTE PTR [eax+0x1e]


; 0x402F1D needs FL_CARRY | FL_ZERO across a region boundary
loc_402F1A,0x09,0x00 ; cmp    cl,BYTE PTR [eax+0x1c]


; 0x402F39 needs FL_CARRY | FL_ZERO across a region boundary
loc_402F36,0x09,0x00 ; cmp    cl,BYTE PTR [eax+0x20]


; 0x40322C needs FL_CARRY across a region boundary
loc_403229,0x01,0x00 ; cmp    dl,BYTE PTR [eax+0x1f]


; 0x4032E4 needs FL_ZERO across a region boundary
loc_4032E1,0x08,0x00 ; test   ah,0x80


; 0x410A00 needs FL_SIGN | FL_OVERFLOW across a region boundary
loc_4109FE,0x30,0x00 ; cmp    esi,ecx


; 0x42231C needs FL_ZERO across a region boundary
loc_42231A,0x08,0x00 ; test   esi,esi


; 0x424154 needs FL_ZERO | FL_SIGN | FL_OVERFLOW across a region boundary
loc_424151,0x38,0x00 ; test   bp,bp


; 0x43B817 needs FL_ZERO across a region boundary
loc_43B815,0x08,0x00 ; test   eax,eax


; 0x444552 needs FL_SIGN | FL_OVERFLOW across a region boundary
loc_44454E,0x30,0x00 ; mov    WORD PTR [esi+0x22],cx


; 0x447D09 needs FL_SIGN | FL_OVERFLOW across a region boundary
loc_447D07,0x30,0x00 ; cmp    eax,ecx


; 0x45960D needs FL_ZERO across a region boundary
loc_45960B,0x08,0x00 ; cmp    ebx,eax


; 0x4664AD needs FL_ZERO across a region boundary
loc_4664AB,0x08,0x00 ; cmp    ebx,ebp


; 0x494435 needs FL_ZERO across a region boundary
loc_494432,0x08,0x00 ; cmp    eax,0x5


; 0x4A8880 needs FL_CARRY across a region boundary
loc_4A887E,0x01,0x00 ; cmp    ecx,eax


; 0x4A8AEF needs FL_ZERO across a region boundary
loc_4A8AED,0x08,0x00 ; cmp    edx,ecx


; 0x4B1063 needs FL_CARRY across a region boundary
loc_4B1061,0x01,0x00 ; cmp    edi,eax


; 0x4B21B6 needs FL_ZERO across a region boundary
loc_4B21B3,0x08,0x00 ; cmp    bl,0x30


; 0x4A18D1 and 0x4A275D read FL_ZERO that the callee leaves: __fload_withFB (0x4A91A5)
; and __checkTOS_withFB (0x4A91E8) of the CRT return the result of their last compare
; (flagfix.py leaves the flags of a callee alone); without it __CIacos took the NaN branch
; at random, and CINE_ModifyRGB produced pure blue pixels
loc_4A91B6,0x08,0x00 ; ret
loc_4A91E7,0x08,0x00 ; ret
loc_4A91F8,0x08,0x08 ; ret
loc_4A91FD,0x08,0x00 ; ret


; 0x4A91B4 needs FL_ZERO across a region boundary
loc_4A91B2,0x08,0x00 ; je     0x4a91b7
loc_4A91B4,0x00,0x08 ; fld    QWORD PTR [edx]


; 0x4A91F8 needs FL_ZERO across a region boundary
loc_4A91F6,0x08,0x00 ; je     0x4a91f9


; 0x4A91F9 needs FL_ZERO across a region boundary
loc_4A91F9,0x00,0x08 ; mov    eax,DWORD PTR [esp+0x8]
