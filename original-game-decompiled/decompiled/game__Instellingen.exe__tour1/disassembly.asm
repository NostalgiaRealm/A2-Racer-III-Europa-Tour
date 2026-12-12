; Ghidra listing for Instellingen.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 24 bytes at 004000e0
004000f8  IMAGE_NT_HEADERS32 
004001f0  IMAGE_SECTION_HEADER 
00400218  IMAGE_SECTION_HEADER 
00400240  IMAGE_SECTION_HEADER 
00400268  IMAGE_SECTION_HEADER 
; undefined 3440 bytes at 00400290

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined __stdcall FUN_00401000(void)
00401000  a12c7a4000           MOV EAX,[0x00407a2c]
00401005  56                   PUSH ESI
00401006  85c0                 TEST EAX,EAX
00401008  740f                 JZ 0x00401019
0040100a  a1207a4000           MOV EAX,[0x00407a20]
0040100f  6a01                 PUSH 0x1
00401011  6803040000           PUSH 0x403
00401016  50                   PUSH EAX
00401017  eb0e                 JMP 0x00401027
00401019  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
0040101f  6a00                 PUSH 0x0
00401021  6803040000           PUSH 0x403
00401026  51                   PUSH ECX
00401027  8b35e0604000         MOV ESI,dword ptr [0x004060e0]
0040102d  ffd6                 CALL ESI
0040102f  a130704000           MOV EAX,[0x00407030]
00401034  85c0                 TEST EAX,EAX
00401036  7410                 JZ 0x00401048
00401038  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
0040103e  6a01                 PUSH 0x1
00401040  6801040000           PUSH 0x401
00401045  52                   PUSH EDX
00401046  eb0d                 JMP 0x00401055
00401048  a1207a4000           MOV EAX,[0x00407a20]
0040104d  6a00                 PUSH 0x0
0040104f  6801040000           PUSH 0x401
00401054  50                   PUSH EAX
00401055  ffd6                 CALL ESI
00401057  a138704000           MOV EAX,[0x00407038]
0040105c  85c0                 TEST EAX,EAX
0040105e  7410                 JZ 0x00401070
00401060  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
00401066  6a01                 PUSH 0x1
00401068  6809040000           PUSH 0x409
0040106d  51                   PUSH ECX
0040106e  eb0e                 JMP 0x0040107e
00401070  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
00401076  6a00                 PUSH 0x0
00401078  6809040000           PUSH 0x409
0040107d  52                   PUSH EDX
0040107e  ffd6                 CALL ESI
00401080  a134704000           MOV EAX,[0x00407034]
00401085  85c0                 TEST EAX,EAX
00401087  7417                 JZ 0x004010a0
00401089  a1207a4000           MOV EAX,[0x00407a20]
0040108e  6800040000           PUSH 0x400
00401093  6800040000           PUSH 0x400
00401098  68ff030000           PUSH 0x3ff
0040109d  50                   PUSH EAX
0040109e  eb16                 JMP 0x004010b6
004010a0  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
004010a6  68ff030000           PUSH 0x3ff
004010ab  6800040000           PUSH 0x400
004010b0  68ff030000           PUSH 0x3ff
004010b5  51                   PUSH ECX
004010b6  ff15d8604000         CALL dword ptr [0x004060d8]
004010bc  a13c704000           MOV EAX,[0x0040703c]
004010c1  85c0                 TEST EAX,EAX
004010c3  7410                 JZ 0x004010d5
004010c5  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
004010cb  6a00                 PUSH 0x0
004010cd  680a040000           PUSH 0x40a
004010d2  52                   PUSH EDX
004010d3  eb0d                 JMP 0x004010e2
004010d5  a1207a4000           MOV EAX,[0x00407a20]
004010da  6a01                 PUSH 0x1
004010dc  680a040000           PUSH 0x40a
004010e1  50                   PUSH EAX
004010e2  ffd6                 CALL ESI
004010e4  a144704000           MOV EAX,[0x00407044]
004010e9  85c0                 TEST EAX,EAX
004010eb  7410                 JZ 0x004010fd
004010ed  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
004010f3  6a01                 PUSH 0x1
004010f5  680b040000           PUSH 0x40b
004010fa  51                   PUSH ECX
004010fb  eb0e                 JMP 0x0040110b
004010fd  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
00401103  6a00                 PUSH 0x0
00401105  680b040000           PUSH 0x40b
0040110a  52                   PUSH EDX
0040110b  ffd6                 CALL ESI
0040110d  a140704000           MOV EAX,[0x00407040]
00401112  85c0                 TEST EAX,EAX
00401114  740f                 JZ 0x00401125
00401116  a1207a4000           MOV EAX,[0x00407a20]
0040111b  6a01                 PUSH 0x1
0040111d  680e040000           PUSH 0x40e
00401122  50                   PUSH EAX
00401123  eb0e                 JMP 0x00401133
00401125  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
0040112b  6a00                 PUSH 0x0
0040112d  680e040000           PUSH 0x40e
00401132  51                   PUSH ECX
00401133  ffd6                 CALL ESI
00401135  a148704000           MOV EAX,[0x00407048]
0040113a  85c0                 TEST EAX,EAX
0040113c  7410                 JZ 0x0040114e
0040113e  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
00401144  6a01                 PUSH 0x1
00401146  680c040000           PUSH 0x40c
0040114b  52                   PUSH EDX
0040114c  eb0d                 JMP 0x0040115b
0040114e  a1207a4000           MOV EAX,[0x00407a20]
00401153  6a00                 PUSH 0x0
00401155  680c040000           PUSH 0x40c
0040115a  50                   PUSH EAX
0040115b  ffd6                 CALL ESI
0040115d  a1307a4000           MOV EAX,[0x00407a30]
00401162  85c0                 TEST EAX,EAX
00401164  7410                 JZ 0x00401176
00401166  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
0040116c  6a01                 PUSH 0x1
0040116e  680d040000           PUSH 0x40d
00401173  51                   PUSH ECX
00401174  eb0e                 JMP 0x00401184
00401176  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
0040117c  6a00                 PUSH 0x0
0040117e  680d040000           PUSH 0x40d
00401183  52                   PUSH EDX
00401184  ffd6                 CALL ESI
00401186  a150704000           MOV EAX,[0x00407050]
0040118b  85c0                 TEST EAX,EAX
0040118d  740f                 JZ 0x0040119e
0040118f  a1207a4000           MOV EAX,[0x00407a20]
00401194  6a01                 PUSH 0x1
00401196  6815040000           PUSH 0x415
0040119b  50                   PUSH EAX
0040119c  eb0e                 JMP 0x004011ac
0040119e  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
004011a4  6a00                 PUSH 0x0
004011a6  6815040000           PUSH 0x415
004011ab  51                   PUSH ECX
004011ac  ffd6                 CALL ESI
004011ae  a14c704000           MOV EAX,[0x0040704c]
004011b3  6a00                 PUSH 0x0
004011b5  85c0                 TEST EAX,EAX
004011b7  741d                 JZ 0x004011d6
004011b9  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
004011bf  6816040000           PUSH 0x416
004011c4  52                   PUSH EDX
004011c5  ffd6                 CALL ESI
004011c7  a1207a4000           MOV EAX,[0x00407a20]
004011cc  6a01                 PUSH 0x1
004011ce  6817040000           PUSH 0x417
004011d3  50                   PUSH EAX
004011d4  eb1c                 JMP 0x004011f2
004011d6  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
004011dc  6817040000           PUSH 0x417
004011e1  51                   PUSH ECX
004011e2  ffd6                 CALL ESI
004011e4  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
004011ea  6a01                 PUSH 0x1
004011ec  6816040000           PUSH 0x416
004011f1  52                   PUSH EDX
004011f2  ffd6                 CALL ESI
004011f4  a1347a4000           MOV EAX,[0x00407a34]
004011f9  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
004011ff  6a00                 PUSH 0x0
00401201  50                   PUSH EAX
00401202  684e010000           PUSH 0x14e
00401207  680f040000           PUSH 0x40f
0040120c  51                   PUSH ECX
0040120d  ff15d4604000         CALL dword ptr [0x004060d4]
00401213  50                   PUSH EAX
00401214  ff15d0604000         CALL dword ptr [0x004060d0]
0040121a  5e                   POP ESI
0040121b  c3                   RET
; undefined 4 bytes at 0040121c

; ==== FUNCTION FUN_00401220 entry=00401220 sig=undefined __stdcall FUN_00401220(void)
00401220  68f8704000           PUSH 0x4070f8
00401225  e8460b0000           CALL 0x00401d70
0040122a  68e8704000           PUSH 0x4070e8
0040122f  68e0704000           PUSH 0x4070e0
00401234  e8370c0000           CALL 0x00401e70
00401239  68d4704000           PUSH 0x4070d4
0040123e  68e0704000           PUSH 0x4070e0
00401243  a32c7a4000           MOV [0x00407a2c],EAX
00401248  e8230c0000           CALL 0x00401e70
0040124d  68cc704000           PUSH 0x4070cc
00401252  68e0704000           PUSH 0x4070e0
00401257  a330704000           MOV [0x00407030],EAX
0040125c  e80f0c0000           CALL 0x00401e70
00401261  68c8704000           PUSH 0x4070c8
00401266  68e0704000           PUSH 0x4070e0
0040126b  a338704000           MOV [0x00407038],EAX
00401270  e8fb0b0000           CALL 0x00401e70
00401275  68c0704000           PUSH 0x4070c0
0040127a  68e0704000           PUSH 0x4070e0
0040127f  a348704000           MOV [0x00407048],EAX
00401284  e8e70b0000           CALL 0x00401e70
00401289  68b8704000           PUSH 0x4070b8
0040128e  68ac704000           PUSH 0x4070ac
00401293  a3307a4000           MOV [0x00407a30],EAX
00401298  e8d30b0000           CALL 0x00401e70
0040129d  689c704000           PUSH 0x40709c
004012a2  68ac704000           PUSH 0x4070ac
004012a7  a34c704000           MOV [0x0040704c],EAX
004012ac  e8bf0b0000           CALL 0x00401e70
004012b1  6890704000           PUSH 0x407090
004012b6  a350704000           MOV [0x00407050],EAX
004012bb  e8b00a0000           CALL 0x00401d70
004012c0  83c440               ADD ESP,0x40
004012c3  6888704000           PUSH 0x407088
004012c8  6880704000           PUSH 0x407080
004012cd  e89e0b0000           CALL 0x00401e70
004012d2  687c704000           PUSH 0x40707c
004012d7  6874704000           PUSH 0x407074
004012dc  a334704000           MOV [0x00407034],EAX
004012e1  e88a0b0000           CALL 0x00401e70
004012e6  686c704000           PUSH 0x40706c
004012eb  6864704000           PUSH 0x407064
004012f0  a33c704000           MOV [0x0040703c],EAX
004012f5  e8760b0000           CALL 0x00401e70
004012fa  687c704000           PUSH 0x40707c
004012ff  6864704000           PUSH 0x407064
00401304  a344704000           MOV [0x00407044],EAX
00401309  e8620b0000           CALL 0x00401e70
0040130e  685c704000           PUSH 0x40705c
00401313  6854704000           PUSH 0x407054
00401318  a340704000           MOV [0x00407040],EAX
0040131d  e84e0b0000           CALL 0x00401e70
00401322  83c428               ADD ESP,0x28
00401325  a3347a4000           MOV [0x00407a34],EAX
0040132a  e9d1fcffff           JMP 0x00401000
; undefined 1 bytes at 0040132f

; ==== FUNCTION FUN_00401330 entry=00401330 sig=undefined __stdcall FUN_00401330(void)
00401330  a1207a4000           MOV EAX,[0x00407a20]
00401335  81ec00020000         SUB ESP,0x200
0040133b  56                   PUSH ESI
0040133c  8b3514614000         MOV ESI,dword ptr [0x00406114]
00401342  6803040000           PUSH 0x403
00401347  50                   PUSH EAX
00401348  ffd6                 CALL ESI
0040134a  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
00401350  48                   DEC EAX
00401351  f7d8                 NEG EAX
00401353  1bc0                 SBB EAX,EAX
00401355  6801040000           PUSH 0x401
0040135a  40                   INC EAX
0040135b  51                   PUSH ECX
0040135c  a32c7a4000           MOV [0x00407a2c],EAX
00401361  ffd6                 CALL ESI
00401363  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
00401369  48                   DEC EAX
0040136a  f7d8                 NEG EAX
0040136c  1bc0                 SBB EAX,EAX
0040136e  6800040000           PUSH 0x400
00401373  40                   INC EAX
00401374  52                   PUSH EDX
00401375  a330704000           MOV [0x00407030],EAX
0040137a  ffd6                 CALL ESI
0040137c  48                   DEC EAX
0040137d  6809040000           PUSH 0x409
00401382  f7d8                 NEG EAX
00401384  1bc0                 SBB EAX,EAX
00401386  40                   INC EAX
00401387  a334704000           MOV [0x00407034],EAX
0040138c  a1207a4000           MOV EAX,[0x00407a20]
00401391  50                   PUSH EAX
00401392  ffd6                 CALL ESI
00401394  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
0040139a  48                   DEC EAX
0040139b  f7d8                 NEG EAX
0040139d  1bc0                 SBB EAX,EAX
0040139f  680a040000           PUSH 0x40a
004013a4  40                   INC EAX
004013a5  51                   PUSH ECX
004013a6  a338704000           MOV [0x00407038],EAX
004013ab  ffd6                 CALL ESI
004013ad  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
004013b3  48                   DEC EAX
004013b4  f7d8                 NEG EAX
004013b6  1bc0                 SBB EAX,EAX
004013b8  680b040000           PUSH 0x40b
004013bd  f7d8                 NEG EAX
004013bf  52                   PUSH EDX
004013c0  a33c704000           MOV [0x0040703c],EAX
004013c5  ffd6                 CALL ESI
004013c7  48                   DEC EAX
004013c8  680e040000           PUSH 0x40e
004013cd  f7d8                 NEG EAX
004013cf  1bc0                 SBB EAX,EAX
004013d1  40                   INC EAX
004013d2  a344704000           MOV [0x00407044],EAX
004013d7  a1207a4000           MOV EAX,[0x00407a20]
004013dc  50                   PUSH EAX
004013dd  ffd6                 CALL ESI
004013df  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
004013e5  48                   DEC EAX
004013e6  f7d8                 NEG EAX
004013e8  1bc0                 SBB EAX,EAX
004013ea  680c040000           PUSH 0x40c
004013ef  40                   INC EAX
004013f0  51                   PUSH ECX
004013f1  a340704000           MOV [0x00407040],EAX
004013f6  ffd6                 CALL ESI
004013f8  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
004013fe  48                   DEC EAX
004013ff  f7d8                 NEG EAX
00401401  1bc0                 SBB EAX,EAX
00401403  680d040000           PUSH 0x40d
00401408  40                   INC EAX
00401409  52                   PUSH EDX
0040140a  a348704000           MOV [0x00407048],EAX
0040140f  ffd6                 CALL ESI
00401411  48                   DEC EAX
00401412  f7d8                 NEG EAX
00401414  1bc0                 SBB EAX,EAX
00401416  6815040000           PUSH 0x415
0040141b  40                   INC EAX
0040141c  a3307a4000           MOV [0x00407a30],EAX
00401421  a1207a4000           MOV EAX,[0x00407a20]
00401426  50                   PUSH EAX
00401427  ffd6                 CALL ESI
00401429  8b0d207a4000         MOV ECX,dword ptr [0x00407a20]
0040142f  48                   DEC EAX
00401430  f7d8                 NEG EAX
00401432  1bc0                 SBB EAX,EAX
00401434  6816040000           PUSH 0x416
00401439  40                   INC EAX
0040143a  51                   PUSH ECX
0040143b  a350704000           MOV [0x00407050],EAX
00401440  ffd6                 CALL ESI
00401442  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
00401448  48                   DEC EAX
00401449  f7d8                 NEG EAX
0040144b  6a00                 PUSH 0x0
0040144d  6a00                 PUSH 0x0
0040144f  1bc0                 SBB EAX,EAX
00401451  6847010000           PUSH 0x147
00401456  f7d8                 NEG EAX
00401458  680f040000           PUSH 0x40f
0040145d  52                   PUSH EDX
0040145e  a34c704000           MOV [0x0040704c],EAX
00401463  ff15d4604000         CALL dword ptr [0x004060d4]
00401469  50                   PUSH EAX
0040146a  ff15d0604000         CALL dword ptr [0x004060d0]
00401470  68f8704000           PUSH 0x4070f8
00401475  a3347a4000           MOV [0x00407a34],EAX
0040147a  e8f1080000           CALL 0x00401d70
0040147f  a12c7a4000           MOV EAX,[0x00407a2c]
00401484  50                   PUSH EAX
00401485  68e8704000           PUSH 0x4070e8
0040148a  68e0704000           PUSH 0x4070e0
0040148f  e89c090000           CALL 0x00401e30
00401494  8b0d30704000         MOV ECX,dword ptr [0x00407030]
0040149a  51                   PUSH ECX
0040149b  68d4704000           PUSH 0x4070d4
004014a0  68e0704000           PUSH 0x4070e0
004014a5  e886090000           CALL 0x00401e30
004014aa  8b1538704000         MOV EDX,dword ptr [0x00407038]
004014b0  52                   PUSH EDX
004014b1  68cc704000           PUSH 0x4070cc
004014b6  68e0704000           PUSH 0x4070e0
004014bb  e870090000           CALL 0x00401e30
004014c0  a148704000           MOV EAX,[0x00407048]
004014c5  50                   PUSH EAX
004014c6  68c8704000           PUSH 0x4070c8
004014cb  68e0704000           PUSH 0x4070e0
004014d0  e85b090000           CALL 0x00401e30
004014d5  8b0d307a4000         MOV ECX,dword ptr [0x00407a30]
004014db  51                   PUSH ECX
004014dc  68c0704000           PUSH 0x4070c0
004014e1  68e0704000           PUSH 0x4070e0
004014e6  e845090000           CALL 0x00401e30
004014eb  8b154c704000         MOV EDX,dword ptr [0x0040704c]
004014f1  83c440               ADD ESP,0x40
004014f4  52                   PUSH EDX
004014f5  68b8704000           PUSH 0x4070b8
004014fa  68ac704000           PUSH 0x4070ac
004014ff  e82c090000           CALL 0x00401e30
00401504  a150704000           MOV EAX,[0x00407050]
00401509  50                   PUSH EAX
0040150a  689c704000           PUSH 0x40709c
0040150f  68ac704000           PUSH 0x4070ac
00401514  e817090000           CALL 0x00401e30
00401519  6890704000           PUSH 0x407090
0040151e  e84d080000           CALL 0x00401d70
00401523  8b0d34704000         MOV ECX,dword ptr [0x00407034]
00401529  51                   PUSH ECX
0040152a  6888704000           PUSH 0x407088
0040152f  6880704000           PUSH 0x407080
00401534  e8f7080000           CALL 0x00401e30
00401539  8b153c704000         MOV EDX,dword ptr [0x0040703c]
0040153f  52                   PUSH EDX
00401540  687c704000           PUSH 0x40707c
00401545  6874704000           PUSH 0x407074
0040154a  e8e1080000           CALL 0x00401e30
0040154f  a140704000           MOV EAX,[0x00407040]
00401554  50                   PUSH EAX
00401555  687c704000           PUSH 0x40707c
0040155a  6864704000           PUSH 0x407064
0040155f  e8cc080000           CALL 0x00401e30
00401564  8b0d44704000         MOV ECX,dword ptr [0x00407044]
0040156a  83c440               ADD ESP,0x40
0040156d  51                   PUSH ECX
0040156e  686c704000           PUSH 0x40706c
00401573  6864704000           PUSH 0x407064
00401578  e8b3080000           CALL 0x00401e30
0040157d  8b15347a4000         MOV EDX,dword ptr [0x00407a34]
00401583  52                   PUSH EDX
00401584  685c704000           PUSH 0x40705c
00401589  6854704000           PUSH 0x407054
0040158e  e89d080000           CALL 0x00401e30
00401593  a1347a4000           MOV EAX,[0x00407a34]
00401598  8d0c40               LEA ECX,[EAX + EAX*0x2]
0040159b  8d1488               LEA EDX,[EAX + ECX*0x4]
0040159e  c1e205               SHL EDX,0x5
004015a1  81c2a0c94000         ADD EDX,0x40c9a0
004015a7  52                   PUSH EDX
004015a8  6830714000           PUSH 0x407130
004015ad  6854704000           PUSH 0x407054
004015b2  e859080000           CALL 0x00401e10
004015b7  a1347a4000           MOV EAX,[0x00407a34]
004015bc  33d2                 XOR EDX,EDX
004015be  8d0c40               LEA ECX,[EAX + EAX*0x2]
004015c1  8d0488               LEA EAX,[EAX + ECX*0x4]
004015c4  33c9                 XOR ECX,ECX
004015c6  c1e005               SHL EAX,0x5
004015c9  8a909fc94000         MOV DL,byte ptr [EAX + 0x40c99f]
004015cf  8a889ec94000         MOV CL,byte ptr [EAX + 0x40c99e]
004015d5  52                   PUSH EDX
004015d6  33d2                 XOR EDX,EDX
004015d8  8a909dc94000         MOV DL,byte ptr [EAX + 0x40c99d]
004015de  51                   PUSH ECX
004015df  33c9                 XOR ECX,ECX
004015e1  52                   PUSH EDX
004015e2  8a889cc94000         MOV CL,byte ptr [EAX + 0x40c99c]
004015e8  33d2                 XOR EDX,EDX
004015ea  8a909bc94000         MOV DL,byte ptr [EAX + 0x40c99b]
004015f0  51                   PUSH ECX
004015f1  33c9                 XOR ECX,ECX
004015f3  52                   PUSH EDX
004015f4  8a889ac94000         MOV CL,byte ptr [EAX + 0x40c99a]
004015fa  33d2                 XOR EDX,EDX
004015fc  8a9099c94000         MOV DL,byte ptr [EAX + 0x40c999]
00401602  51                   PUSH ECX
00401603  33c9                 XOR ECX,ECX
00401605  52                   PUSH EDX
00401606  8a8898c94000         MOV CL,byte ptr [EAX + 0x40c998]
0040160c  33d2                 XOR EDX,EDX
0040160e  668b9096c94000       MOV DX,word ptr [EAX + 0x40c996]
00401615  51                   PUSH ECX
00401616  33c9                 XOR ECX,ECX
00401618  52                   PUSH EDX
00401619  668b8894c94000       MOV CX,word ptr [EAX + 0x40c994]
00401620  8b9090c94000         MOV EDX,dword ptr [EAX + 0x40c990]
00401626  51                   PUSH ECX
00401627  52                   PUSH EDX
00401628  8d442454             LEA EAX,[ESP + 0x54]
0040162c  680c714000           PUSH 0x40710c
00401631  50                   PUSH EAX
00401632  e86f090000           CALL 0x00401fa6
00401637  83c458               ADD ESP,0x58
0040163a  8d4c2404             LEA ECX,[ESP + 0x4]
0040163e  51                   PUSH ECX
0040163f  6804714000           PUSH 0x407104
00401644  6854704000           PUSH 0x407054
00401649  e8c2070000           CALL 0x00401e10
0040164e  83c40c               ADD ESP,0xc
00401651  5e                   POP ESI
00401652  81c400020000         ADD ESP,0x200
00401658  c3                   RET
; undefined 7 bytes at 00401659

; ==== FUNCTION FUN_00401660 entry=00401660 sig=bool __stdcall FUN_00401660(void)
00401660  a1207a4000           MOV EAX,[0x00407a20]
00401665  6a65                 PUSH 0x65
00401667  50                   PUSH EAX
00401668  6838714000           PUSH 0x407138
0040166d  6800000050           PUSH 0x50000000
00401672  ff1500604000         CALL dword ptr [0x00406000]
00401678  33c9                 XOR ECX,ECX
0040167a  a3247a4000           MOV [0x00407a24],EAX
0040167f  85c0                 TEST EAX,EAX
00401681  0f95c1               SETNZ CL
00401684  8bc1                 MOV EAX,ECX
00401686  c3                   RET
; undefined 9 bytes at 00401687

; ==== FUNCTION FUN_00401690 entry=00401690 sig=undefined __stdcall FUN_00401690(void)
00401690  e8cbffffff           CALL 0x00401660
00401695  e886080000           CALL 0x00401f20
0040169a  e881fbffff           CALL 0x00401220
0040169f  e95cf9ffff           JMP 0x00401000
; undefined 12 bytes at 004016a4

; ==== FUNCTION FUN_004016b0 entry=004016b0 sig=undefined __stdcall FUN_004016b0(void)
004016b0  c3                   RET
; undefined 15 bytes at 004016b1

; ==== FUNCTION FUN_004016c0 entry=004016c0 sig=undefined4 __stdcall FUN_004016c0(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
004016c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004016c4  83ec4c               SUB ESP,0x4c
004016c7  85c0                 TEST EAX,EAX
004016c9  56                   PUSH ESI
004016ca  8b742454             MOV ESI,dword ptr [ESP + 0x54]
004016ce  8935287a4000         MOV dword ptr [0x00407a28],ESI
004016d4  0f8597000000         JNZ 0x00401771
004016da  68007f0000           PUSH 0x7f00
004016df  6a00                 PUSH 0x0
004016e1  c744242830000000     MOV dword ptr [ESP + 0x28],0x30
004016e9  c74424507c714000     MOV dword ptr [ESP + 0x50],0x40717c
004016f1  c744242c03000000     MOV dword ptr [ESP + 0x2c],0x3
004016f9  8974243c             MOV dword ptr [ESP + 0x3c],ESI
004016fd  c744243000184000     MOV dword ptr [ESP + 0x30],0x401800
00401705  ff15f0604000         CALL dword ptr [0x004060f0]
0040170b  6a71                 PUSH 0x71
0040170d  56                   PUSH ESI
0040170e  89442444             MOV dword ptr [ESP + 0x44],EAX
00401712  ff1500614000         CALL dword ptr [0x00406100]
00401718  c744244400000000     MOV dword ptr [ESP + 0x44],0x0
00401720  c744244005000000     MOV dword ptr [ESP + 0x40],0x5
00401728  89442438             MOV dword ptr [ESP + 0x38],EAX
0040172c  8d442420             LEA EAX,[ESP + 0x20]
00401730  50                   PUSH EAX
00401731  c744243000000000     MOV dword ptr [ESP + 0x30],0x0
00401739  c74424341e000000     MOV dword ptr [ESP + 0x34],0x1e
00401741  c744245000000000     MOV dword ptr [ESP + 0x50],0x0
00401749  ff1504614000         CALL dword ptr [0x00406104]
0040174f  6685c0               TEST AX,AX
00401752  751d                 JNZ 0x00401771
00401754  6a30                 PUSH 0x30
00401756  6868714000           PUSH 0x407168
0040175b  6844714000           PUSH 0x407144
00401760  6a00                 PUSH 0x0
00401762  ff15fc604000         CALL dword ptr [0x004060fc]
00401768  33c0                 XOR EAX,EAX
0040176a  5e                   POP ESI
0040176b  83c44c               ADD ESP,0x4c
0040176e  c21000               RET 0x10
00401771  53                   PUSH EBX
00401772  57                   PUSH EDI
00401773  ff1504604000         CALL dword ptr [0x00406004]
00401779  6a00                 PUSH 0x0
0040177b  6a00                 PUSH 0x0
0040177d  6a00                 PUSH 0x0
0040177f  6a65                 PUSH 0x65
00401781  56                   PUSH ESI
00401782  ff150c614000         CALL dword ptr [0x0040610c]
00401788  a3207a4000           MOV [0x00407a20],EAX
0040178d  e8fefeffff           CALL 0x00401690
00401792  8b4c2468             MOV ECX,dword ptr [ESP + 0x68]
00401796  8b15207a4000         MOV EDX,dword ptr [0x00407a20]
0040179c  51                   PUSH ECX
0040179d  52                   PUSH EDX
0040179e  ff1510614000         CALL dword ptr [0x00406110]
004017a4  8b3508614000         MOV ESI,dword ptr [0x00406108]
004017aa  8b3d18614000         MOV EDI,dword ptr [0x00406118]
004017b0  8b1d1c614000         MOV EBX,dword ptr [0x0040611c]
004017b6  6a01                 PUSH 0x1
004017b8  6a00                 PUSH 0x0
004017ba  6a00                 PUSH 0x0
004017bc  8d442418             LEA EAX,[ESP + 0x18]
004017c0  6a00                 PUSH 0x0
004017c2  50                   PUSH EAX
004017c3  ffd6                 CALL ESI
004017c5  85c0                 TEST EAX,EAX
004017c7  74ed                 JZ 0x004017b6
004017c9  837c241012           CMP dword ptr [ESP + 0x10],0x12
004017ce  7410                 JZ 0x004017e0
004017d0  8d4c240c             LEA ECX,[ESP + 0xc]
004017d4  51                   PUSH ECX
004017d5  ffd7                 CALL EDI
004017d7  8d54240c             LEA EDX,[ESP + 0xc]
004017db  52                   PUSH EDX
004017dc  ffd3                 CALL EBX
004017de  ebd6                 JMP 0x004017b6
004017e0  e8cbfeffff           CALL 0x004016b0
004017e5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004017e9  5f                   POP EDI
004017ea  5b                   POP EBX
004017eb  5e                   POP ESI
004017ec  83c44c               ADD ESP,0x4c
004017ef  c21000               RET 0x10
; undefined 14 bytes at 004017f2

; ==== FUNCTION FUN_00401800 entry=00401800 sig=LRESULT __stdcall FUN_00401800(HWND param_1, uint param_2, uint param_3, LPARAM param_4)
00401800  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401804  81ec90000000         SUB ESP,0x90
0040180a  83f805               CMP EAX,0x5
0040180d  7749                 JA 0x00401858
0040180f  0f84db040000         JZ 0x00401cf0
00401815  8bc8                 MOV ECX,EAX
00401817  49                   DEC ECX
00401818  0f84d2040000         JZ 0x00401cf0
0040181e  49                   DEC ECX
0040181f  7424                 JZ 0x00401845
00401821  49                   DEC ECX
00401822  754f                 JNZ 0x00401873
00401824  8b8c2494000000       MOV ECX,dword ptr [ESP + 0x94]
0040182b  8d842480000000       LEA EAX,[ESP + 0x80]
00401832  50                   PUSH EAX
00401833  51                   PUSH ECX
00401834  ff15dc604000         CALL dword ptr [0x004060dc]
0040183a  33c0                 XOR EAX,EAX
0040183c  81c490000000         ADD ESP,0x90
00401842  c21000               RET 0x10
00401845  6a00                 PUSH 0x0
00401847  ff15e8604000         CALL dword ptr [0x004060e8]
0040184d  33c0                 XOR EAX,EAX
0040184f  81c490000000         ADD ESP,0x90
00401855  c21000               RET 0x10
00401858  83f810               CMP EAX,0x10
0040185b  0f8481040000         JZ 0x00401ce2
00401861  3d11010000           CMP EAX,0x111
00401866  7433                 JZ 0x0040189b
00401868  3d01020000           CMP EAX,0x201
0040186d  0f847d040000         JZ 0x00401cf0
00401873  8b9424a0000000       MOV EDX,dword ptr [ESP + 0xa0]
0040187a  8b8c249c000000       MOV ECX,dword ptr [ESP + 0x9c]
00401881  52                   PUSH EDX
00401882  8b942498000000       MOV EDX,dword ptr [ESP + 0x98]
00401889  51                   PUSH ECX
0040188a  50                   PUSH EAX
0040188b  52                   PUSH EDX
0040188c  ff15ec604000         CALL dword ptr [0x004060ec]
00401892  81c490000000         ADD ESP,0x90
00401898  c21000               RET 0x10
0040189b  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
004018a2  25ffff0000           AND EAX,0xffff
004018a7  050afcffff           ADD EAX,0xfffffc0a
004018ac  83f821               CMP EAX,0x21
004018af  0f873b040000         JA 0x00401cf0
004018b5  33c9                 XOR ECX,ECX
004018b7  8a88441d4000         MOV CL,byte ptr [EAX + 0x401d44]
switchD_004018bd::switchD:
004018bd  ff248dfc1c4000       JMP dword ptr [ECX*0x4 + 0x401cfc]
switchD_004018bd::caseD_3ff:
004018c4  a1287a4000           MOV EAX,[0x00407a28]
004018c9  8d542400             LEA EDX,[ESP]
004018cd  6880000000           PUSH 0x80
004018d2  52                   PUSH EDX
004018d3  68ff030000           PUSH 0x3ff
004018d8  50                   PUSH EAX
004018d9  ff15e4604000         CALL dword ptr [0x004060e4]
004018df  8b15247a4000         MOV EDX,dword ptr [0x00407a24]
004018e5  8d4c2400             LEA ECX,[ESP]
004018e9  51                   PUSH ECX
004018ea  6a00                 PUSH 0x0
004018ec  6801040000           PUSH 0x401
004018f1  52                   PUSH EDX
004018f2  ff15d0604000         CALL dword ptr [0x004060d0]
004018f8  33c0                 XOR EAX,EAX
004018fa  81c490000000         ADD ESP,0x90
00401900  c21000               RET 0x10
switchD_004018bd::caseD_400:
00401903  8b0d287a4000         MOV ECX,dword ptr [0x00407a28]
00401909  8d442400             LEA EAX,[ESP]
0040190d  6880000000           PUSH 0x80
00401912  50                   PUSH EAX
00401913  6800040000           PUSH 0x400
00401918  51                   PUSH ECX
00401919  ff15e4604000         CALL dword ptr [0x004060e4]
0040191f  a1247a4000           MOV EAX,[0x00407a24]
00401924  8d542400             LEA EDX,[ESP]
00401928  52                   PUSH EDX
00401929  6a00                 PUSH 0x0
0040192b  6801040000           PUSH 0x401
00401930  50                   PUSH EAX
00401931  ff15d0604000         CALL dword ptr [0x004060d0]
00401937  33c0                 XOR EAX,EAX
00401939  81c490000000         ADD ESP,0x90
0040193f  c21000               RET 0x10
switchD_004018bd::caseD_40b:
00401942  8b15287a4000         MOV EDX,dword ptr [0x00407a28]
00401948  8d4c2400             LEA ECX,[ESP]
0040194c  6880000000           PUSH 0x80
00401951  51                   PUSH ECX
00401952  680b040000           PUSH 0x40b
00401957  52                   PUSH EDX
00401958  ff15e4604000         CALL dword ptr [0x004060e4]
0040195e  8b0d247a4000         MOV ECX,dword ptr [0x00407a24]
00401964  8d442400             LEA EAX,[ESP]
00401968  50                   PUSH EAX
00401969  6a00                 PUSH 0x0
0040196b  6801040000           PUSH 0x401
00401970  51                   PUSH ECX
00401971  ff15d0604000         CALL dword ptr [0x004060d0]
00401977  33c0                 XOR EAX,EAX
00401979  81c490000000         ADD ESP,0x90
0040197f  c21000               RET 0x10
switchD_004018bd::caseD_40e:
00401982  a1287a4000           MOV EAX,[0x00407a28]
00401987  8d542400             LEA EDX,[ESP]
0040198b  6880000000           PUSH 0x80
00401990  52                   PUSH EDX
00401991  680e040000           PUSH 0x40e
00401996  50                   PUSH EAX
00401997  ff15e4604000         CALL dword ptr [0x004060e4]
0040199d  8b15247a4000         MOV EDX,dword ptr [0x00407a24]
004019a3  8d4c2400             LEA ECX,[ESP]
004019a7  51                   PUSH ECX
004019a8  6a00                 PUSH 0x0
004019aa  6801040000           PUSH 0x401
004019af  52                   PUSH EDX
004019b0  ff15d0604000         CALL dword ptr [0x004060d0]
004019b6  33c0                 XOR EAX,EAX
004019b8  81c490000000         ADD ESP,0x90
004019be  c21000               RET 0x10
switchD_004018bd::caseD_401:
004019c1  8b0d287a4000         MOV ECX,dword ptr [0x00407a28]
004019c7  8d442400             LEA EAX,[ESP]
004019cb  6880000000           PUSH 0x80
004019d0  50                   PUSH EAX
004019d1  6801040000           PUSH 0x401
004019d6  51                   PUSH ECX
004019d7  ff15e4604000         CALL dword ptr [0x004060e4]
004019dd  a1247a4000           MOV EAX,[0x00407a24]
004019e2  8d542400             LEA EDX,[ESP]
004019e6  52                   PUSH EDX
004019e7  6a00                 PUSH 0x0
004019e9  6801040000           PUSH 0x401
004019ee  50                   PUSH EAX
004019ef  ff15d0604000         CALL dword ptr [0x004060d0]
004019f5  33c0                 XOR EAX,EAX
004019f7  81c490000000         ADD ESP,0x90
004019fd  c21000               RET 0x10
switchD_004018bd::caseD_403:
00401a00  8b15287a4000         MOV EDX,dword ptr [0x00407a28]
00401a06  8d4c2400             LEA ECX,[ESP]
00401a0a  6880000000           PUSH 0x80
00401a0f  51                   PUSH ECX
00401a10  6803040000           PUSH 0x403
00401a15  52                   PUSH EDX
00401a16  ff15e4604000         CALL dword ptr [0x004060e4]
00401a1c  8b0d247a4000         MOV ECX,dword ptr [0x00407a24]
00401a22  8d442400             LEA EAX,[ESP]
00401a26  50                   PUSH EAX
00401a27  6a00                 PUSH 0x0
00401a29  6801040000           PUSH 0x401
00401a2e  51                   PUSH ECX
00401a2f  ff15d0604000         CALL dword ptr [0x004060d0]
00401a35  33c0                 XOR EAX,EAX
00401a37  81c490000000         ADD ESP,0x90
00401a3d  c21000               RET 0x10
switchD_004018bd::caseD_409:
00401a40  a1287a4000           MOV EAX,[0x00407a28]
00401a45  8d542400             LEA EDX,[ESP]
00401a49  6880000000           PUSH 0x80
00401a4e  52                   PUSH EDX
00401a4f  6809040000           PUSH 0x409
00401a54  50                   PUSH EAX
00401a55  ff15e4604000         CALL dword ptr [0x004060e4]
00401a5b  8b15247a4000         MOV EDX,dword ptr [0x00407a24]
00401a61  8d4c2400             LEA ECX,[ESP]
00401a65  51                   PUSH ECX
00401a66  6a00                 PUSH 0x0
00401a68  6801040000           PUSH 0x401
00401a6d  52                   PUSH EDX
00401a6e  ff15d0604000         CALL dword ptr [0x004060d0]
00401a74  33c0                 XOR EAX,EAX
00401a76  81c490000000         ADD ESP,0x90
00401a7c  c21000               RET 0x10
switchD_004018bd::caseD_40a:
00401a7f  8b0d287a4000         MOV ECX,dword ptr [0x00407a28]
00401a85  8d442400             LEA EAX,[ESP]
00401a89  6880000000           PUSH 0x80
00401a8e  50                   PUSH EAX
00401a8f  680a040000           PUSH 0x40a
00401a94  51                   PUSH ECX
00401a95  ff15e4604000         CALL dword ptr [0x004060e4]
00401a9b  a1247a4000           MOV EAX,[0x00407a24]
00401aa0  8d542400             LEA EDX,[ESP]
00401aa4  52                   PUSH EDX
00401aa5  6a00                 PUSH 0x0
00401aa7  6801040000           PUSH 0x401
00401aac  50                   PUSH EAX
00401aad  ff15d0604000         CALL dword ptr [0x004060d0]
00401ab3  33c0                 XOR EAX,EAX
00401ab5  81c490000000         ADD ESP,0x90
00401abb  c21000               RET 0x10
switchD_004018bd::caseD_40c:
00401abe  8b15287a4000         MOV EDX,dword ptr [0x00407a28]
00401ac4  8d4c2400             LEA ECX,[ESP]
00401ac8  6880000000           PUSH 0x80
00401acd  51                   PUSH ECX
00401ace  680c040000           PUSH 0x40c
00401ad3  52                   PUSH EDX
00401ad4  ff15e4604000         CALL dword ptr [0x004060e4]
00401ada  8b0d247a4000         MOV ECX,dword ptr [0x00407a24]
00401ae0  8d442400             LEA EAX,[ESP]
00401ae4  50                   PUSH EAX
00401ae5  6a00                 PUSH 0x0
00401ae7  6801040000           PUSH 0x401
00401aec  51                   PUSH ECX
00401aed  ff15d0604000         CALL dword ptr [0x004060d0]
00401af3  33c0                 XOR EAX,EAX
00401af5  81c490000000         ADD ESP,0x90
00401afb  c21000               RET 0x10
switchD_004018bd::caseD_40d:
00401afe  a1287a4000           MOV EAX,[0x00407a28]
00401b03  8d542400             LEA EDX,[ESP]
00401b07  6880000000           PUSH 0x80
00401b0c  52                   PUSH EDX
00401b0d  680d040000           PUSH 0x40d
00401b12  50                   PUSH EAX
00401b13  ff15e4604000         CALL dword ptr [0x004060e4]
00401b19  8b15247a4000         MOV EDX,dword ptr [0x00407a24]
00401b1f  8d4c2400             LEA ECX,[ESP]
00401b23  51                   PUSH ECX
00401b24  6a00                 PUSH 0x0
00401b26  6801040000           PUSH 0x401
00401b2b  52                   PUSH EDX
00401b2c  ff15d0604000         CALL dword ptr [0x004060d0]
00401b32  33c0                 XOR EAX,EAX
00401b34  81c490000000         ADD ESP,0x90
00401b3a  c21000               RET 0x10
switchD_004018bd::caseD_415:
00401b3d  8b0d287a4000         MOV ECX,dword ptr [0x00407a28]
00401b43  8d442400             LEA EAX,[ESP]
00401b47  6880000000           PUSH 0x80
00401b4c  50                   PUSH EAX
00401b4d  6815040000           PUSH 0x415
00401b52  51                   PUSH ECX
00401b53  ff15e4604000         CALL dword ptr [0x004060e4]
00401b59  a1247a4000           MOV EAX,[0x00407a24]
00401b5e  8d542400             LEA EDX,[ESP]
00401b62  52                   PUSH EDX
00401b63  6a00                 PUSH 0x0
00401b65  6801040000           PUSH 0x401
00401b6a  50                   PUSH EAX
00401b6b  ff15d0604000         CALL dword ptr [0x004060d0]
00401b71  33c0                 XOR EAX,EAX
00401b73  81c490000000         ADD ESP,0x90
00401b79  c21000               RET 0x10
switchD_004018bd::caseD_40f:
00401b7c  8b15287a4000         MOV EDX,dword ptr [0x00407a28]
00401b82  8d4c2400             LEA ECX,[ESP]
00401b86  6880000000           PUSH 0x80
00401b8b  51                   PUSH ECX
00401b8c  680f040000           PUSH 0x40f
00401b91  52                   PUSH EDX
00401b92  ff15e4604000         CALL dword ptr [0x004060e4]
00401b98  8b0d247a4000         MOV ECX,dword ptr [0x00407a24]
00401b9e  8d442400             LEA EAX,[ESP]
00401ba2  50                   PUSH EAX
00401ba3  6a00                 PUSH 0x0
00401ba5  6801040000           PUSH 0x401
00401baa  51                   PUSH ECX
00401bab  ff15d0604000         CALL dword ptr [0x004060d0]
00401bb1  33c0                 XOR EAX,EAX
00401bb3  81c490000000         ADD ESP,0x90
00401bb9  c21000               RET 0x10
switchD_004018bd::caseD_416:
00401bbc  a1287a4000           MOV EAX,[0x00407a28]
00401bc1  8d542400             LEA EDX,[ESP]
00401bc5  6880000000           PUSH 0x80
00401bca  52                   PUSH EDX
00401bcb  6816040000           PUSH 0x416
00401bd0  50                   PUSH EAX
00401bd1  ff15e4604000         CALL dword ptr [0x004060e4]
00401bd7  8b15247a4000         MOV EDX,dword ptr [0x00407a24]
00401bdd  8d4c2400             LEA ECX,[ESP]
00401be1  51                   PUSH ECX
00401be2  6a00                 PUSH 0x0
00401be4  6801040000           PUSH 0x401
00401be9  52                   PUSH EDX
00401bea  ff15d0604000         CALL dword ptr [0x004060d0]
00401bf0  33c0                 XOR EAX,EAX
00401bf2  81c490000000         ADD ESP,0x90
00401bf8  c21000               RET 0x10
switchD_004018bd::caseD_417:
00401bfb  8b0d287a4000         MOV ECX,dword ptr [0x00407a28]
00401c01  8d442400             LEA EAX,[ESP]
00401c05  6880000000           PUSH 0x80
00401c0a  50                   PUSH EAX
00401c0b  6817040000           PUSH 0x417
00401c10  51                   PUSH ECX
00401c11  ff15e4604000         CALL dword ptr [0x004060e4]
00401c17  a1247a4000           MOV EAX,[0x00407a24]
00401c1c  8d542400             LEA EDX,[ESP]
00401c20  52                   PUSH EDX
00401c21  6a00                 PUSH 0x0
00401c23  6801040000           PUSH 0x401
00401c28  50                   PUSH EAX
00401c29  ff15d0604000         CALL dword ptr [0x004060d0]
00401c2f  33c0                 XOR EAX,EAX
00401c31  81c490000000         ADD ESP,0x90
00401c37  c21000               RET 0x10
switchD_004018bd::caseD_3f8:
00401c3a  b801000000           MOV EAX,0x1
00401c3f  c7052c7a400000000000 MOV dword ptr [0x00407a2c],0x0
00401c49  a330704000           MOV [0x00407030],EAX
00401c4e  a334704000           MOV [0x00407034],EAX
00401c53  a338704000           MOV [0x00407038],EAX
00401c58  a340704000           MOV [0x00407040],EAX
00401c5d  a344704000           MOV [0x00407044],EAX
00401c62  a33c704000           MOV [0x0040703c],EAX
00401c67  c7054870400000000000 MOV dword ptr [0x00407048],0x0
00401c71  c705307a400000000000 MOV dword ptr [0x00407a30],0x0
00401c7b  a350704000           MOV [0x00407050],EAX
00401c80  a34c704000           MOV [0x0040704c],EAX
00401c85  e876f3ffff           CALL 0x00401000
00401c8a  c705347a400000000000 MOV dword ptr [0x00407a34],0x0
00401c94  33c0                 XOR EAX,EAX
00401c96  81c490000000         ADD ESP,0x90
00401c9c  c21000               RET 0x10
switchD_004018bd::caseD_3f6:
00401c9f  e88cf6ffff           CALL 0x00401330
00401ca4  8b8c2494000000       MOV ECX,dword ptr [ESP + 0x94]
00401cab  6a00                 PUSH 0x0
00401cad  6a00                 PUSH 0x0
00401caf  6a10                 PUSH 0x10
00401cb1  51                   PUSH ECX
00401cb2  ff15f4604000         CALL dword ptr [0x004060f4]
00401cb8  33c0                 XOR EAX,EAX
00401cba  81c490000000         ADD ESP,0x90
00401cc0  c21000               RET 0x10
switchD_004018bd::caseD_3f7:
00401cc3  8b942494000000       MOV EDX,dword ptr [ESP + 0x94]
00401cca  6a00                 PUSH 0x0
00401ccc  6a00                 PUSH 0x0
00401cce  6a10                 PUSH 0x10
00401cd0  52                   PUSH EDX
00401cd1  ff15f4604000         CALL dword ptr [0x004060f4]
00401cd7  33c0                 XOR EAX,EAX
00401cd9  81c490000000         ADD ESP,0x90
00401cdf  c21000               RET 0x10
00401ce2  8b842494000000       MOV EAX,dword ptr [ESP + 0x94]
00401ce9  50                   PUSH EAX
00401cea  ff15f8604000         CALL dword ptr [0x004060f8]
switchD_004018bd::caseD_3f9:
00401cf0  33c0                 XOR EAX,EAX
00401cf2  81c490000000         ADD ESP,0x90
00401cf8  c21000               RET 0x10
; undefined 1 bytes at 00401cfb
switchD_004018bd::switchdataD_00401cfc:
00401cfc  addr 00401c9f
00401d00  addr 00401cc3
00401d04  addr 00401c3a
00401d08  addr 004018c4
00401d0c  addr 00401903
00401d10  addr 004019c1
00401d14  addr 00401a00
00401d18  addr 00401a40
00401d1c  addr 00401a7f
00401d20  addr 00401942
00401d24  addr 00401abe
00401d28  addr 00401afe
00401d2c  addr 00401982
00401d30  addr 00401b7c
00401d34  addr 00401b3d
00401d38  addr 00401bbc
00401d3c  addr 00401bfb
00401d40  addr 00401cf0
switchD_004018bd::switchdataD_00401d44:
00401d44  db 0h
00401d45  db 1h
00401d46  db 2h
00401d47  db 11h
00401d48  db 11h
00401d49  db 11h
00401d4a  db 11h
00401d4b  db 11h
00401d4c  db 11h
00401d4d  db 3h
00401d4e  db 4h
00401d4f  db 5h
00401d50  db 11h
00401d51  db 6h
00401d52  db 11h
00401d53  db 11h
00401d54  db 11h
00401d55  db 11h
00401d56  db 11h
00401d57  db 7h
00401d58  db 8h
00401d59  db 9h
00401d5a  db Ah
00401d5b  db Bh
00401d5c  db Ch
00401d5d  db Dh
00401d5e  db 11h
00401d5f  db 11h
00401d60  db 11h
00401d61  db 11h
00401d62  db 11h
00401d63  db Eh
00401d64  db Fh
00401d65  db 10h
; undefined 10 bytes at 00401d66

; ==== FUNCTION FUN_00401d70 entry=00401d70 sig=undefined __cdecl FUN_00401d70(char * param_1)
00401d70  56                   PUSH ESI
00401d71  57                   PUSH EDI
00401d72  6818010000           PUSH 0x118
00401d77  6858c84000           PUSH 0x40c858
00401d7c  e8e53e0000           CALL 0x00405c66
00401d81  bf58c84000           MOV EDI,0x40c858
00401d86  83c9ff               OR ECX,0xffffffff
00401d89  33c0                 XOR EAX,EAX
00401d8b  83c408               ADD ESP,0x8
00401d8e  f2ae                 SCASB.REPNE ES:EDI
00401d90  f7d1                 NOT ECX
00401d92  49                   DEC ECX
00401d93  80b957c840005c       CMP byte ptr [ECX + 0x40c857],0x5c
00401d9a  742d                 JZ 0x00401dc9
00401d9c  bf84714000           MOV EDI,0x407184
00401da1  83c9ff               OR ECX,0xffffffff
00401da4  33c0                 XOR EAX,EAX
00401da6  f2ae                 SCASB.REPNE ES:EDI
00401da8  f7d1                 NOT ECX
00401daa  2bf9                 SUB EDI,ECX
00401dac  8bf7                 MOV ESI,EDI
00401dae  8bd1                 MOV EDX,ECX
00401db0  bf58c84000           MOV EDI,0x40c858
00401db5  83c9ff               OR ECX,0xffffffff
00401db8  f2ae                 SCASB.REPNE ES:EDI
00401dba  8bca                 MOV ECX,EDX
00401dbc  4f                   DEC EDI
00401dbd  c1e902               SHR ECX,0x2
00401dc0  f3a5                 MOVSD.REP ES:EDI,ESI
00401dc2  8bca                 MOV ECX,EDX
00401dc4  83e103               AND ECX,0x3
00401dc7  f3a4                 MOVSB.REP ES:EDI,ESI
00401dc9  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00401dcd  83c9ff               OR ECX,0xffffffff
00401dd0  33c0                 XOR EAX,EAX
00401dd2  f2ae                 SCASB.REPNE ES:EDI
00401dd4  f7d1                 NOT ECX
00401dd6  2bf9                 SUB EDI,ECX
00401dd8  8bf7                 MOV ESI,EDI
00401dda  8bd1                 MOV EDX,ECX
00401ddc  bf58c84000           MOV EDI,0x40c858
00401de1  83c9ff               OR ECX,0xffffffff
00401de4  f2ae                 SCASB.REPNE ES:EDI
00401de6  8bca                 MOV ECX,EDX
00401de8  4f                   DEC EDI
00401de9  c1e902               SHR ECX,0x2
00401dec  f3a5                 MOVSD.REP ES:EDI,ESI
00401dee  8bca                 MOV ECX,EDX
00401df0  83e103               AND ECX,0x3
00401df3  f3a4                 MOVSB.REP ES:EDI,ESI
00401df5  5f                   POP EDI
00401df6  c70584c9400001000000 MOV dword ptr [0x0040c984],0x1
00401e00  5e                   POP ESI
00401e01  c3                   RET
; undefined 14 bytes at 00401e02

; ==== FUNCTION FUN_00401e10 entry=00401e10 sig=undefined __cdecl FUN_00401e10(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
00401e10  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401e14  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401e18  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00401e1c  6858c84000           PUSH 0x40c858
00401e21  50                   PUSH EAX
00401e22  51                   PUSH ECX
00401e23  52                   PUSH EDX
00401e24  ff1518604000         CALL dword ptr [0x00406018]
00401e2a  c3                   RET
; undefined 5 bytes at 00401e2b

; ==== FUNCTION FUN_00401e30 entry=00401e30 sig=undefined __cdecl FUN_00401e30(LPCSTR param_1, LPCSTR param_2, uint param_3)
00401e30  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401e34  83ec24               SUB ESP,0x24
00401e37  8d442400             LEA EAX,[ESP]
00401e3b  6a0a                 PUSH 0xa
00401e3d  50                   PUSH EAX
00401e3e  51                   PUSH ECX
00401e3f  e83d3f0000           CALL 0x00405d81
00401e44  8b442438             MOV EAX,dword ptr [ESP + 0x38]
00401e48  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
00401e4c  83c40c               ADD ESP,0xc
00401e4f  8d542400             LEA EDX,[ESP]
00401e53  6858c84000           PUSH 0x40c858
00401e58  52                   PUSH EDX
00401e59  50                   PUSH EAX
00401e5a  51                   PUSH ECX
00401e5b  ff1518604000         CALL dword ptr [0x00406018]
00401e61  83c424               ADD ESP,0x24
00401e64  c3                   RET
; undefined 11 bytes at 00401e65

; ==== FUNCTION FUN_00401e70 entry=00401e70 sig=undefined __cdecl FUN_00401e70(LPCSTR param_1, LPCSTR param_2)
00401e70  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401e74  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00401e78  6858c84000           PUSH 0x40c858
00401e7d  6a00                 PUSH 0x0
00401e7f  50                   PUSH EAX
00401e80  51                   PUSH ECX
00401e81  ff1514604000         CALL dword ptr [0x00406014]
00401e87  c3                   RET
; undefined 8 bytes at 00401e88

; ==== FUNCTION FUN_00401e90 entry=00401e90 sig=undefined4 __stdcall FUN_00401e90(undefined4 * param_1, char * param_2, char * param_3)
00401e90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401e94  8b0d88714000         MOV ECX,dword ptr [0x00407188]
00401e9a  85c0                 TEST EAX,EAX
00401e9c  7461                 JZ 0x00401eff
00401e9e  8d1449               LEA EDX,[ECX + ECX*0x2]
00401ea1  56                   PUSH ESI
00401ea2  6a63                 PUSH 0x63
00401ea4  8d3491               LEA ESI,[ECX + EDX*0x4]
00401ea7  8b10                 MOV EDX,dword ptr [EAX]
00401ea9  c1e605               SHL ESI,0x5
00401eac  8d8e90c94000         LEA ECX,[ESI + 0x40c990]
00401eb2  899690c94000         MOV dword ptr [ESI + 0x40c990],EDX
00401eb8  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00401ebb  895104               MOV dword ptr [ECX + 0x4],EDX
00401ebe  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00401ec1  895108               MOV dword ptr [ECX + 0x8],EDX
00401ec4  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00401ec7  8d96a0c94000         LEA EDX,[ESI + 0x40c9a0]
00401ecd  89410c               MOV dword ptr [ECX + 0xc],EAX
00401ed0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00401ed4  51                   PUSH ECX
00401ed5  52                   PUSH EDX
00401ed6  e8a5010000           CALL 0x00402080
00401edb  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00401edf  6a63                 PUSH 0x63
00401ee1  8d8e68ca4000         LEA ECX,[ESI + 0x40ca68]
00401ee7  50                   PUSH EAX
00401ee8  51                   PUSH ECX
00401ee9  e892010000           CALL 0x00402080
00401eee  8b0d88714000         MOV ECX,dword ptr [0x00407188]
00401ef4  83c418               ADD ESP,0x18
00401ef7  41                   INC ECX
00401ef8  890d88714000         MOV dword ptr [0x00407188],ECX
00401efe  5e                   POP ESI
00401eff  83f964               CMP ECX,0x64
00401f02  7e0a                 JLE 0x00401f0e
00401f04  c7058871400063000000 MOV dword ptr [0x00407188],0x63
00401f0e  b801000000           MOV EAX,0x1
00401f13  c21000               RET 0x10
; undefined 10 bytes at 00401f16

; ==== FUNCTION FUN_00401f20 entry=00401f20 sig=undefined4 __stdcall FUN_00401f20(void)
00401f20  56                   PUSH ESI
00401f21  6a63                 PUSH 0x63
00401f23  688c714000           PUSH 0x40718c
00401f28  68a0c94000           PUSH 0x40c9a0
00401f2d  e84e010000           CALL 0x00402080
00401f32  83c40c               ADD ESP,0xc
00401f35  6a00                 PUSH 0x0
00401f37  68901e4000           PUSH 0x401e90
00401f3c  e85f000000           CALL 0x00401fa0
00401f41  a188714000           MOV EAX,[0x00407188]
00401f46  33f6                 XOR ESI,ESI
00401f48  85c0                 TEST EAX,EAX
00401f4a  7e46                 JLE 0x00401f92
00401f4c  53                   PUSH EBX
00401f4d  8b1dd0604000         MOV EBX,dword ptr [0x004060d0]
00401f53  55                   PUSH EBP
00401f54  8b2dd4604000         MOV EBP,dword ptr [0x004060d4]
00401f5a  57                   PUSH EDI
00401f5b  bfa0c94000           MOV EDI,0x40c9a0
00401f60  a1207a4000           MOV EAX,[0x00407a20]
00401f65  57                   PUSH EDI
00401f66  6a00                 PUSH 0x0
00401f68  6843010000           PUSH 0x143
00401f6d  680f040000           PUSH 0x40f
00401f72  50                   PUSH EAX
00401f73  ffd5                 CALL EBP
00401f75  50                   PUSH EAX
00401f76  ffd3                 CALL EBX
00401f78  a188714000           MOV EAX,[0x00407188]
00401f7d  46                   INC ESI
00401f7e  81c7a0010000         ADD EDI,0x1a0
00401f84  3bf0                 CMP ESI,EAX
00401f86  7cd8                 JL 0x00401f60
00401f88  5f                   POP EDI
00401f89  5d                   POP EBP
00401f8a  5b                   POP EBX
00401f8b  b801000000           MOV EAX,0x1
00401f90  5e                   POP ESI
00401f91  c3                   RET
00401f92  b801000000           MOV EAX,0x1
00401f97  5e                   POP ESI
00401f98  c3                   RET
; undefined 7 bytes at 00401f99

; ==== FUNCTION DDRAW.DLL::DirectDrawEnumerateA entry=00401fa0 sig=undefined DirectDrawEnumerateA(void)
00401fa0  ff250c604000         JMP dword ptr [0x0040600c]

; ==== FUNCTION FUN_00401fa6 entry=00401fa6 sig=int __cdecl FUN_00401fa6(undefined1 * param_1, byte * param_2)
00401fa6  55                   PUSH EBP
00401fa7  8bec                 MOV EBP,ESP
00401fa9  83ec20               SUB ESP,0x20
00401fac  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00401faf  56                   PUSH ESI
00401fb0  8945e8               MOV dword ptr [EBP + -0x18],EAX
00401fb3  8945e0               MOV dword ptr [EBP + -0x20],EAX
00401fb6  8d4510               LEA EAX,[EBP + 0x10]
00401fb9  c745ec42000000       MOV dword ptr [EBP + -0x14],0x42
00401fc0  50                   PUSH EAX
00401fc1  8d45e0               LEA EAX,[EBP + -0x20]
00401fc4  ff750c               PUSH dword ptr [EBP + 0xc]
00401fc7  c745e4ffffff7f       MOV dword ptr [EBP + -0x1c],0x7fffffff
00401fce  50                   PUSH EAX
00401fcf  e8fe030000           CALL 0x004023d2
00401fd4  83c40c               ADD ESP,0xc
00401fd7  ff4de4               DEC dword ptr [EBP + -0x1c]
00401fda  8bf0                 MOV ESI,EAX
00401fdc  7808                 JS 0x00401fe6
00401fde  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401fe1  802000               AND byte ptr [EAX],0x0
00401fe4  eb0d                 JMP 0x00401ff3
00401fe6  8d45e0               LEA EAX,[EBP + -0x20]
00401fe9  50                   PUSH EAX
00401fea  6a00                 PUSH 0x0
00401fec  e8cc020000           CALL 0x004022bd
00401ff1  59                   POP ECX
00401ff2  59                   POP ECX
00401ff3  8bc6                 MOV EAX,ESI
00401ff5  5e                   POP ESI
00401ff6  c9                   LEAVE
00401ff7  c3                   RET
; undefined 8 bytes at 00401ff8

; ==== FUNCTION FUN_00402000 entry=00402000 sig=uint * __cdecl FUN_00402000(uint * param_1, char * param_2)
00402000  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402004  57                   PUSH EDI
00402005  53                   PUSH EBX
00402006  56                   PUSH ESI
00402007  8a11                 MOV DL,byte ptr [ECX]
00402009  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040200d  84d2                 TEST DL,DL
0040200f  7469                 JZ 0x0040207a
00402011  8a7101               MOV DH,byte ptr [ECX + 0x1]
00402014  84f6                 TEST DH,DH
00402016  744f                 JZ 0x00402067
00402018  8bf7                 MOV ESI,EDI
0040201a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040201e  8a07                 MOV AL,byte ptr [EDI]
00402020  46                   INC ESI
00402021  38d0                 CMP AL,DL
00402023  7415                 JZ 0x0040203a
00402025  84c0                 TEST AL,AL
00402027  740b                 JZ 0x00402034
00402029  8a06                 MOV AL,byte ptr [ESI]
0040202b  46                   INC ESI
0040202c  38d0                 CMP AL,DL
0040202e  740a                 JZ 0x0040203a
00402030  84c0                 TEST AL,AL
00402032  75f5                 JNZ 0x00402029
00402034  5e                   POP ESI
00402035  5b                   POP EBX
00402036  5f                   POP EDI
00402037  33c0                 XOR EAX,EAX
00402039  c3                   RET
0040203a  8a06                 MOV AL,byte ptr [ESI]
0040203c  46                   INC ESI
0040203d  38f0                 CMP AL,DH
0040203f  75eb                 JNZ 0x0040202c
00402041  8d7eff               LEA EDI,[ESI + -0x1]
00402044  8a6102               MOV AH,byte ptr [ECX + 0x2]
00402047  84e4                 TEST AH,AH
00402049  7428                 JZ 0x00402073
0040204b  8a06                 MOV AL,byte ptr [ESI]
0040204d  83c602               ADD ESI,0x2
00402050  38e0                 CMP AL,AH
00402052  75c4                 JNZ 0x00402018
00402054  8a4103               MOV AL,byte ptr [ECX + 0x3]
00402057  84c0                 TEST AL,AL
00402059  7418                 JZ 0x00402073
0040205b  8a66ff               MOV AH,byte ptr [ESI + -0x1]
0040205e  83c102               ADD ECX,0x2
00402061  38e0                 CMP AL,AH
00402063  74df                 JZ 0x00402044
00402065  ebb1                 JMP 0x00402018
00402067  33c0                 XOR EAX,EAX
00402069  5e                   POP ESI
0040206a  5b                   POP EBX
0040206b  5f                   POP EDI
0040206c  8ac2                 MOV AL,DL
0040206e  e9830b0000           JMP 0x00402bf6
00402073  8d47ff               LEA EAX,[EDI + -0x1]
00402076  5e                   POP ESI
00402077  5b                   POP EBX
00402078  5f                   POP EDI
00402079  c3                   RET
0040207a  8bc7                 MOV EAX,EDI
0040207c  5e                   POP ESI
0040207d  5b                   POP EBX
0040207e  5f                   POP EDI
0040207f  c3                   RET

; ==== FUNCTION _strncpy entry=00402080 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00402080  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00402084  57                   PUSH EDI
00402085  85c9                 TEST ECX,ECX
00402087  747a                 JZ 0x00402103
00402089  56                   PUSH ESI
0040208a  53                   PUSH EBX
0040208b  8bd9                 MOV EBX,ECX
0040208d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00402091  f7c603000000         TEST ESI,0x3
00402097  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040209b  7507                 JNZ 0x004020a4
0040209d  c1e902               SHR ECX,0x2
004020a0  756f                 JNZ 0x00402111
004020a2  eb21                 JMP 0x004020c5
004020a4  8a06                 MOV AL,byte ptr [ESI]
004020a6  46                   INC ESI
004020a7  8807                 MOV byte ptr [EDI],AL
004020a9  47                   INC EDI
004020aa  49                   DEC ECX
004020ab  7425                 JZ 0x004020d2
004020ad  84c0                 TEST AL,AL
004020af  7429                 JZ 0x004020da
004020b1  f7c603000000         TEST ESI,0x3
004020b7  75eb                 JNZ 0x004020a4
004020b9  8bd9                 MOV EBX,ECX
004020bb  c1e902               SHR ECX,0x2
004020be  7551                 JNZ 0x00402111
004020c0  83e303               AND EBX,0x3
004020c3  740d                 JZ 0x004020d2
004020c5  8a06                 MOV AL,byte ptr [ESI]
004020c7  46                   INC ESI
004020c8  8807                 MOV byte ptr [EDI],AL
004020ca  47                   INC EDI
004020cb  84c0                 TEST AL,AL
004020cd  742f                 JZ 0x004020fe
004020cf  4b                   DEC EBX
004020d0  75f3                 JNZ 0x004020c5
004020d2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004020d6  5b                   POP EBX
004020d7  5e                   POP ESI
004020d8  5f                   POP EDI
004020d9  c3                   RET
004020da  f7c703000000         TEST EDI,0x3
004020e0  7412                 JZ 0x004020f4
004020e2  8807                 MOV byte ptr [EDI],AL
004020e4  47                   INC EDI
004020e5  49                   DEC ECX
004020e6  0f848a000000         JZ 0x00402176
004020ec  f7c703000000         TEST EDI,0x3
004020f2  75ee                 JNZ 0x004020e2
004020f4  8bd9                 MOV EBX,ECX
004020f6  c1e902               SHR ECX,0x2
004020f9  756c                 JNZ 0x00402167
004020fb  8807                 MOV byte ptr [EDI],AL
004020fd  47                   INC EDI
004020fe  4b                   DEC EBX
004020ff  75fa                 JNZ 0x004020fb
00402101  5b                   POP EBX
00402102  5e                   POP ESI
00402103  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402107  5f                   POP EDI
00402108  c3                   RET
00402109  8917                 MOV dword ptr [EDI],EDX
0040210b  83c704               ADD EDI,0x4
0040210e  49                   DEC ECX
0040210f  74af                 JZ 0x004020c0
00402111  bafffefe7e           MOV EDX,0x7efefeff
00402116  8b06                 MOV EAX,dword ptr [ESI]
00402118  03d0                 ADD EDX,EAX
0040211a  83f0ff               XOR EAX,0xffffffff
0040211d  33c2                 XOR EAX,EDX
0040211f  8b16                 MOV EDX,dword ptr [ESI]
00402121  83c604               ADD ESI,0x4
00402124  a900010181           TEST EAX,0x81010100
00402129  74de                 JZ 0x00402109
0040212b  84d2                 TEST DL,DL
0040212d  742c                 JZ 0x0040215b
0040212f  84f6                 TEST DH,DH
00402131  741e                 JZ 0x00402151
00402133  f7c20000ff00         TEST EDX,0xff0000
00402139  740c                 JZ 0x00402147
0040213b  f7c2000000ff         TEST EDX,0xff000000
00402141  75c6                 JNZ 0x00402109
00402143  8917                 MOV dword ptr [EDI],EDX
00402145  eb18                 JMP 0x0040215f
00402147  81e2ffff0000         AND EDX,0xffff
0040214d  8917                 MOV dword ptr [EDI],EDX
0040214f  eb0e                 JMP 0x0040215f
00402151  81e2ff000000         AND EDX,0xff
00402157  8917                 MOV dword ptr [EDI],EDX
00402159  eb04                 JMP 0x0040215f
0040215b  33d2                 XOR EDX,EDX
0040215d  8917                 MOV dword ptr [EDI],EDX
0040215f  83c704               ADD EDI,0x4
00402162  33c0                 XOR EAX,EAX
00402164  49                   DEC ECX
00402165  740a                 JZ 0x00402171
00402167  33c0                 XOR EAX,EAX
00402169  8907                 MOV dword ptr [EDI],EAX
0040216b  83c704               ADD EDI,0x4
0040216e  49                   DEC ECX
0040216f  75f8                 JNZ 0x00402169
00402171  83e303               AND EBX,0x3
00402174  7585                 JNZ 0x004020fb
00402176  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040217a  5b                   POP EBX
0040217b  5e                   POP ESI
0040217c  5f                   POP EDI
0040217d  c3                   RET

; ==== FUNCTION entry entry=0040217e sig=undefined __stdcall entry(void)
0040217e  55                   PUSH EBP
0040217f  8bec                 MOV EBP,ESP
00402181  6aff                 PUSH -0x1
00402183  6828614000           PUSH 0x406128
00402188  68dc364000           PUSH 0x4036dc
0040218d  64a100000000         MOV EAX,FS:[0x0]
00402193  50                   PUSH EAX
00402194  64892500000000       MOV dword ptr FS:[0x0],ESP
0040219b  83ec58               SUB ESP,0x58
0040219e  53                   PUSH EBX
0040219f  56                   PUSH ESI
004021a0  57                   PUSH EDI
004021a1  8965e8               MOV dword ptr [EBP + -0x18],ESP
004021a4  ff1578604000         CALL dword ptr [0x00406078]
004021aa  33d2                 XOR EDX,EDX
004021ac  8ad4                 MOV DL,AH
004021ae  8915346c4100         MOV dword ptr [0x00416c34],EDX
004021b4  8bc8                 MOV ECX,EAX
004021b6  81e1ff000000         AND ECX,0xff
004021bc  890d306c4100         MOV dword ptr [0x00416c30],ECX
004021c2  c1e108               SHL ECX,0x8
004021c5  03ca                 ADD ECX,EDX
004021c7  890d2c6c4100         MOV dword ptr [0x00416c2c],ECX
004021cd  c1e810               SHR EAX,0x10
004021d0  a3286c4100           MOV [0x00416c28],EAX
004021d5  33f6                 XOR ESI,ESI
004021d7  56                   PUSH ESI
004021d8  e8c8130000           CALL 0x004035a5
004021dd  59                   POP ECX
004021de  85c0                 TEST EAX,EAX
004021e0  7508                 JNZ 0x004021ea
004021e2  6a1c                 PUSH 0x1c
004021e4  e8b0000000           CALL 0x00402299
004021e9  59                   POP ECX
004021ea  8975fc               MOV dword ptr [EBP + -0x4],ESI
004021ed  e808120000           CALL 0x004033fa
004021f2  ff1574604000         CALL dword ptr [0x00406074]
004021f8  a358814100           MOV [0x00418158],EAX
004021fd  e8c6100000           CALL 0x004032c8
00402202  a3106c4100           MOV [0x00416c10],EAX
00402207  e86f0e0000           CALL 0x0040307b
0040220c  e8b10d0000           CALL 0x00402fc2
00402211  e8ce0a0000           CALL 0x00402ce4
00402216  8975d0               MOV dword ptr [EBP + -0x30],ESI
00402219  8d45a4               LEA EAX,[EBP + -0x5c]
0040221c  50                   PUSH EAX
0040221d  ff1570604000         CALL dword ptr [0x00406070]
00402223  e8420d0000           CALL 0x00402f6a
00402228  89459c               MOV dword ptr [EBP + -0x64],EAX
0040222b  f645d001             TEST byte ptr [EBP + -0x30],0x1
0040222f  7406                 JZ 0x00402237
00402231  0fb745d4             MOVZX EAX,word ptr [EBP + -0x2c]
00402235  eb03                 JMP 0x0040223a
00402237  6a0a                 PUSH 0xa
00402239  58                   POP EAX
0040223a  50                   PUSH EAX
0040223b  ff759c               PUSH dword ptr [EBP + -0x64]
0040223e  56                   PUSH ESI
0040223f  56                   PUSH ESI
00402240  ff156c604000         CALL dword ptr [0x0040606c]
00402246  50                   PUSH EAX
00402247  e874f4ffff           CALL 0x004016c0
0040224c  8945a0               MOV dword ptr [EBP + -0x60],EAX
0040224f  50                   PUSH EAX
00402250  e8bc0a0000           CALL 0x00402d11
00402255  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00402258  8b08                 MOV ECX,dword ptr [EAX]
0040225a  8b09                 MOV ECX,dword ptr [ECX]
0040225c  894d98               MOV dword ptr [EBP + -0x68],ECX
0040225f  50                   PUSH EAX
00402260  51                   PUSH ECX
00402261  e8800b0000           CALL 0x00402de6
00402266  59                   POP ECX
00402267  59                   POP ECX
00402268  c3                   RET

; ==== FUNCTION FUN_00402269 entry=00402269 sig=undefined __stdcall FUN_00402269(void)
00402269  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040226c  ff7598               PUSH dword ptr [EBP + -0x68]
0040226f  e8ae0a0000           CALL 0x00402d22

; ==== FUNCTION __amsg_exit entry=00402274 sig=void __cdecl __amsg_exit(int param_1)
00402274  833d186c410001       CMP dword ptr [0x00416c18],0x1
0040227b  7505                 JNZ 0x00402282
0040227d  e832150000           CALL 0x004037b4
00402282  ff742404             PUSH dword ptr [ESP + 0x4]
00402286  e862150000           CALL 0x004037ed
0040228b  68ff000000           PUSH 0xff
00402290  ff15a0714000         CALL dword ptr [0x004071a0]
00402296  59                   POP ECX
00402297  59                   POP ECX
00402298  c3                   RET

; ==== FUNCTION FUN_00402299 entry=00402299 sig=undefined __cdecl FUN_00402299(DWORD param_1)
00402299  833d186c410001       CMP dword ptr [0x00416c18],0x1
004022a0  7505                 JNZ 0x004022a7
004022a2  e80d150000           CALL 0x004037b4
004022a7  ff742404             PUSH dword ptr [ESP + 0x4]
004022ab  e83d150000           CALL 0x004037ed
004022b0  59                   POP ECX
004022b1  68ff000000           PUSH 0xff
004022b6  ff157c604000         CALL dword ptr [0x0040607c]
004022bc  c3                   RET

; ==== FUNCTION FUN_004022bd entry=004022bd sig=uint __cdecl FUN_004022bd(uint param_1, int * param_2)
004022bd  55                   PUSH EBP
004022be  8bec                 MOV EBP,ESP
004022c0  53                   PUSH EBX
004022c1  56                   PUSH ESI
004022c2  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004022c5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004022c8  8b5e10               MOV EBX,dword ptr [ESI + 0x10]
004022cb  a882                 TEST AL,0x82
004022cd  0f84f3000000         JZ 0x004023c6
004022d3  a840                 TEST AL,0x40
004022d5  0f85eb000000         JNZ 0x004023c6
004022db  a801                 TEST AL,0x1
004022dd  7416                 JZ 0x004022f5
004022df  83660400             AND dword ptr [ESI + 0x4],0x0
004022e3  a810                 TEST AL,0x10
004022e5  0f84db000000         JZ 0x004023c6
004022eb  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
004022ee  24fe                 AND AL,0xfe
004022f0  890e                 MOV dword ptr [ESI],ECX
004022f2  89460c               MOV dword ptr [ESI + 0xc],EAX
004022f5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004022f8  83660400             AND dword ptr [ESI + 0x4],0x0
004022fc  83650c00             AND dword ptr [EBP + 0xc],0x0
00402300  24ef                 AND AL,0xef
00402302  0c02                 OR AL,0x2
00402304  66a90c01             TEST AX,0x10c
00402308  89460c               MOV dword ptr [ESI + 0xc],EAX
0040230b  7522                 JNZ 0x0040232f
0040230d  81fe28754000         CMP ESI,0x407528
00402313  7408                 JZ 0x0040231d
00402315  81fe48754000         CMP ESI,0x407548
0040231b  750b                 JNZ 0x00402328
0040231d  53                   PUSH EBX
0040231e  e8a8180000           CALL 0x00403bcb
00402323  85c0                 TEST EAX,EAX
00402325  59                   POP ECX
00402326  7507                 JNZ 0x0040232f
00402328  56                   PUSH ESI
00402329  e859180000           CALL 0x00403b87
0040232e  59                   POP ECX
0040232f  66f7460c0801         TEST word ptr [ESI + 0xc],0x108
00402335  57                   PUSH EDI
00402336  7464                 JZ 0x0040239c
00402338  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040233b  8b3e                 MOV EDI,dword ptr [ESI]
0040233d  2bf8                 SUB EDI,EAX
0040233f  8d4801               LEA ECX,[EAX + 0x1]
00402342  890e                 MOV dword ptr [ESI],ECX
00402344  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
00402347  49                   DEC ECX
00402348  85ff                 TEST EDI,EDI
0040234a  894e04               MOV dword ptr [ESI + 0x4],ECX
0040234d  7e10                 JLE 0x0040235f
0040234f  57                   PUSH EDI
00402350  50                   PUSH EAX
00402351  53                   PUSH EBX
00402352  e883160000           CALL 0x004039da
00402357  83c40c               ADD ESP,0xc
0040235a  89450c               MOV dword ptr [EBP + 0xc],EAX
0040235d  eb33                 JMP 0x00402392
0040235f  83fbff               CMP EBX,-0x1
00402362  7416                 JZ 0x0040237a
00402364  8bc3                 MOV EAX,EBX
00402366  8bcb                 MOV ECX,EBX
00402368  c1f805               SAR EAX,0x5
0040236b  83e11f               AND ECX,0x1f
0040236e  8b048540804100       MOV EAX,dword ptr [EAX*0x4 + 0x418040]
00402375  8d04c8               LEA EAX,[EAX + ECX*0x8]
00402378  eb05                 JMP 0x0040237f
0040237a  b858744000           MOV EAX,0x407458
0040237f  f6400420             TEST byte ptr [EAX + 0x4],0x20
00402383  740d                 JZ 0x00402392
00402385  6a02                 PUSH 0x2
00402387  6a00                 PUSH 0x0
00402389  53                   PUSH EBX
0040238a  e8b1150000           CALL 0x00403940
0040238f  83c40c               ADD ESP,0xc
00402392  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00402395  8a4d08               MOV CL,byte ptr [EBP + 0x8]
00402398  8808                 MOV byte ptr [EAX],CL
0040239a  eb14                 JMP 0x004023b0
0040239c  6a01                 PUSH 0x1
0040239e  8d4508               LEA EAX,[EBP + 0x8]
004023a1  5f                   POP EDI
004023a2  57                   PUSH EDI
004023a3  50                   PUSH EAX
004023a4  53                   PUSH EBX
004023a5  e830160000           CALL 0x004039da
004023aa  83c40c               ADD ESP,0xc
004023ad  89450c               MOV dword ptr [EBP + 0xc],EAX
004023b0  397d0c               CMP dword ptr [EBP + 0xc],EDI
004023b3  5f                   POP EDI
004023b4  7406                 JZ 0x004023bc
004023b6  834e0c20             OR dword ptr [ESI + 0xc],0x20
004023ba  eb0f                 JMP 0x004023cb
004023bc  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004023bf  25ff000000           AND EAX,0xff
004023c4  eb08                 JMP 0x004023ce
004023c6  0c20                 OR AL,0x20
004023c8  89460c               MOV dword ptr [ESI + 0xc],EAX
004023cb  83c8ff               OR EAX,0xffffffff
004023ce  5e                   POP ESI
004023cf  5b                   POP EBX
004023d0  5d                   POP EBP
004023d1  c3                   RET

; ==== FUNCTION FUN_004023d2 entry=004023d2 sig=int __cdecl FUN_004023d2(int * param_1, byte * param_2, undefined4 * param_3)
004023d2  55                   PUSH EBP
004023d3  8bec                 MOV EBP,ESP
004023d5  81ec48020000         SUB ESP,0x248
004023db  53                   PUSH EBX
004023dc  56                   PUSH ESI
004023dd  57                   PUSH EDI
004023de  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
004023e1  33f6                 XOR ESI,ESI
004023e3  8a1f                 MOV BL,byte ptr [EDI]
004023e5  47                   INC EDI
004023e6  84db                 TEST BL,BL
004023e8  8975f4               MOV dword ptr [EBP + -0xc],ESI
004023eb  8975ec               MOV dword ptr [EBP + -0x14],ESI
004023ee  897d0c               MOV dword ptr [EBP + 0xc],EDI
004023f1  0f84f4060000         JZ 0x00402aeb
004023f7  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004023fa  33d2                 XOR EDX,EDX
004023fc  eb08                 JMP 0x00402406
004023fe  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00402401  8b75d0               MOV ESI,dword ptr [EBP + -0x30]
00402404  33d2                 XOR EDX,EDX
00402406  3955ec               CMP dword ptr [EBP + -0x14],EDX
00402409  0f8cdc060000         JL 0x00402aeb
0040240f  80fb20               CMP BL,0x20
00402412  7c13                 JL 0x00402427
00402414  80fb78               CMP BL,0x78
00402417  7f0e                 JG 0x00402427
00402419  0fbec3               MOVSX EAX,BL
0040241c  8a8014614000         MOV AL,byte ptr [EAX + 0x406114]
00402422  83e00f               AND EAX,0xf
00402425  eb02                 JMP 0x00402429
00402427  33c0                 XOR EAX,EAX
00402429  0fbe84c634614000     MOVSX EAX,byte ptr [ESI + EAX*0x8 + 0x406134]
00402431  c1f804               SAR EAX,0x4
00402434  83f807               CMP EAX,0x7
00402437  8945d0               MOV dword ptr [EBP + -0x30],EAX
0040243a  0f879a060000         JA 0x00402ada
switchD_00402440::switchD:
00402440  ff2485f32a4000       JMP dword ptr [EAX*0x4 + 0x402af3]
switchD_00402440::caseD_1:
00402447  834df0ff             OR dword ptr [EBP + -0x10],0xffffffff
0040244b  8955cc               MOV dword ptr [EBP + -0x34],EDX
0040244e  8955d8               MOV dword ptr [EBP + -0x28],EDX
00402451  8955e0               MOV dword ptr [EBP + -0x20],EDX
00402454  8955e4               MOV dword ptr [EBP + -0x1c],EDX
00402457  8955fc               MOV dword ptr [EBP + -0x4],EDX
0040245a  8955dc               MOV dword ptr [EBP + -0x24],EDX
0040245d  e978060000           JMP 0x00402ada
switchD_00402440::caseD_2:
00402462  0fbec3               MOVSX EAX,BL
00402465  83e820               SUB EAX,0x20
00402468  743b                 JZ 0x004024a5
0040246a  83e803               SUB EAX,0x3
0040246d  742d                 JZ 0x0040249c
0040246f  83e808               SUB EAX,0x8
00402472  741f                 JZ 0x00402493
00402474  48                   DEC EAX
00402475  48                   DEC EAX
00402476  7412                 JZ 0x0040248a
00402478  83e803               SUB EAX,0x3
0040247b  0f8559060000         JNZ 0x00402ada
00402481  834dfc08             OR dword ptr [EBP + -0x4],0x8
00402485  e950060000           JMP 0x00402ada
0040248a  834dfc04             OR dword ptr [EBP + -0x4],0x4
0040248e  e947060000           JMP 0x00402ada
00402493  834dfc01             OR dword ptr [EBP + -0x4],0x1
00402497  e93e060000           JMP 0x00402ada
0040249c  804dfc80             OR byte ptr [EBP + -0x4],0x80
004024a0  e935060000           JMP 0x00402ada
004024a5  834dfc02             OR dword ptr [EBP + -0x4],0x2
004024a9  e92c060000           JMP 0x00402ada
switchD_00402440::caseD_3:
004024ae  80fb2a               CMP BL,0x2a
004024b1  7523                 JNZ 0x004024d6
004024b3  8d4510               LEA EAX,[EBP + 0x10]
004024b6  50                   PUSH EAX
004024b7  e8f5060000           CALL 0x00402bb1
004024bc  85c0                 TEST EAX,EAX
004024be  59                   POP ECX
004024bf  8945e0               MOV dword ptr [EBP + -0x20],EAX
004024c2  0f8d12060000         JGE 0x00402ada
004024c8  834dfc04             OR dword ptr [EBP + -0x4],0x4
004024cc  f7d8                 NEG EAX
004024ce  8945e0               MOV dword ptr [EBP + -0x20],EAX
004024d1  e904060000           JMP 0x00402ada
004024d6  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
004024d9  0fbecb               MOVSX ECX,BL
004024dc  8d0480               LEA EAX,[EAX + EAX*0x4]
004024df  8d4441d0             LEA EAX,[ECX + EAX*0x2 + -0x30]
004024e3  ebe9                 JMP 0x004024ce
switchD_00402440::caseD_4:
004024e5  8955f0               MOV dword ptr [EBP + -0x10],EDX
004024e8  e9ed050000           JMP 0x00402ada
switchD_00402440::caseD_5:
004024ed  80fb2a               CMP BL,0x2a
004024f0  751e                 JNZ 0x00402510
004024f2  8d4510               LEA EAX,[EBP + 0x10]
004024f5  50                   PUSH EAX
004024f6  e8b6060000           CALL 0x00402bb1
004024fb  85c0                 TEST EAX,EAX
004024fd  59                   POP ECX
004024fe  8945f0               MOV dword ptr [EBP + -0x10],EAX
00402501  0f8dd3050000         JGE 0x00402ada
00402507  834df0ff             OR dword ptr [EBP + -0x10],0xffffffff
0040250b  e9ca050000           JMP 0x00402ada
00402510  8d0489               LEA EAX,[ECX + ECX*0x4]
00402513  0fbecb               MOVSX ECX,BL
00402516  8d4441d0             LEA EAX,[ECX + EAX*0x2 + -0x30]
0040251a  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040251d  e9b8050000           JMP 0x00402ada
switchD_00402440::caseD_6:
00402522  80fb49               CMP BL,0x49
00402525  742e                 JZ 0x00402555
00402527  80fb68               CMP BL,0x68
0040252a  7420                 JZ 0x0040254c
0040252c  80fb6c               CMP BL,0x6c
0040252f  7412                 JZ 0x00402543
00402531  80fb77               CMP BL,0x77
00402534  0f85a0050000         JNZ 0x00402ada
0040253a  804dfd08             OR byte ptr [EBP + -0x3],0x8
0040253e  e997050000           JMP 0x00402ada
00402543  834dfc10             OR dword ptr [EBP + -0x4],0x10
00402547  e98e050000           JMP 0x00402ada
0040254c  834dfc20             OR dword ptr [EBP + -0x4],0x20
00402550  e985050000           JMP 0x00402ada
00402555  803f36               CMP byte ptr [EDI],0x36
00402558  7514                 JNZ 0x0040256e
0040255a  807f0134             CMP byte ptr [EDI + 0x1],0x34
0040255e  750e                 JNZ 0x0040256e
00402560  47                   INC EDI
00402561  47                   INC EDI
00402562  804dfd80             OR byte ptr [EBP + -0x3],0x80
00402566  897d0c               MOV dword ptr [EBP + 0xc],EDI
00402569  e96c050000           JMP 0x00402ada
0040256e  8955d0               MOV dword ptr [EBP + -0x30],EDX
switchD_00402440::caseD_0:
00402571  8b0db0714000         MOV ECX,dword ptr [0x004071b0]
00402577  8955dc               MOV dword ptr [EBP + -0x24],EDX
0040257a  0fb6c3               MOVZX EAX,BL
0040257d  f644410180           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
00402582  7419                 JZ 0x0040259d
00402584  8d45ec               LEA EAX,[EBP + -0x14]
00402587  50                   PUSH EAX
00402588  ff7508               PUSH dword ptr [EBP + 0x8]
0040258b  0fbec3               MOVSX EAX,BL
0040258e  50                   PUSH EAX
0040258f  e87f050000           CALL 0x00402b13
00402594  8a1f                 MOV BL,byte ptr [EDI]
00402596  83c40c               ADD ESP,0xc
00402599  47                   INC EDI
0040259a  897d0c               MOV dword ptr [EBP + 0xc],EDI
0040259d  8d45ec               LEA EAX,[EBP + -0x14]
004025a0  50                   PUSH EAX
004025a1  ff7508               PUSH dword ptr [EBP + 0x8]
004025a4  0fbec3               MOVSX EAX,BL
004025a7  50                   PUSH EAX
004025a8  e866050000           CALL 0x00402b13
004025ad  83c40c               ADD ESP,0xc
004025b0  e925050000           JMP 0x00402ada
switchD_00402440::caseD_7:
004025b5  0fbec3               MOVSX EAX,BL
004025b8  83f867               CMP EAX,0x67
004025bb  0f8f1c020000         JG 0x004027dd
004025c1  83f865               CMP EAX,0x65
004025c4  0f8d96000000         JGE 0x00402660
004025ca  83f858               CMP EAX,0x58
004025cd  0f8feb000000         JG 0x004026be
004025d3  0f8478020000         JZ 0x00402851
004025d9  83e843               SUB EAX,0x43
004025dc  0f849f000000         JZ 0x00402681
004025e2  48                   DEC EAX
004025e3  48                   DEC EAX
004025e4  7470                 JZ 0x00402656
004025e6  48                   DEC EAX
004025e7  48                   DEC EAX
004025e8  746c                 JZ 0x00402656
004025ea  83e80c               SUB EAX,0xc
004025ed  0f85e9030000         JNZ 0x004029dc
004025f3  66f745fc3008         TEST word ptr [EBP + -0x4],0x830
004025f9  7504                 JNZ 0x004025ff
004025fb  804dfd08             OR byte ptr [EBP + -0x3],0x8
004025ff  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
00402602  83feff               CMP ESI,-0x1
00402605  7505                 JNZ 0x0040260c
00402607  beffffff7f           MOV ESI,0x7fffffff
0040260c  8d4510               LEA EAX,[EBP + 0x10]
0040260f  50                   PUSH EAX
00402610  e89c050000           CALL 0x00402bb1
00402615  66f745fc1008         TEST word ptr [EBP + -0x4],0x810
0040261b  59                   POP ECX
0040261c  8bc8                 MOV ECX,EAX
0040261e  894df8               MOV dword ptr [EBP + -0x8],ECX
00402621  0f84fe010000         JZ 0x00402825
00402627  85c9                 TEST ECX,ECX
00402629  7509                 JNZ 0x00402634
0040262b  8b0dac714000         MOV ECX,dword ptr [0x004071ac]
00402631  894df8               MOV dword ptr [EBP + -0x8],ECX
00402634  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
0040263b  8bc1                 MOV EAX,ECX
0040263d  8bd6                 MOV EDX,ESI
0040263f  4e                   DEC ESI
00402640  85d2                 TEST EDX,EDX
00402642  0f84d4010000         JZ 0x0040281c
00402648  66833800             CMP word ptr [EAX],0x0
0040264c  0f84ca010000         JZ 0x0040281c
00402652  40                   INC EAX
00402653  40                   INC EAX
00402654  ebe7                 JMP 0x0040263d
00402656  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
0040265d  80c320               ADD BL,0x20
00402660  834dfc40             OR dword ptr [EBP + -0x4],0x40
00402664  8dbdb8fdffff         LEA EDI,[EBP + 0xfffffdb8]
0040266a  3bca                 CMP ECX,EDX
0040266c  897df8               MOV dword ptr [EBP + -0x8],EDI
0040266f  0f8dcf000000         JGE 0x00402744
00402675  c745f006000000       MOV dword ptr [EBP + -0x10],0x6
0040267c  e9d1000000           JMP 0x00402752
00402681  66f745fc3008         TEST word ptr [EBP + -0x4],0x830
00402687  7504                 JNZ 0x0040268d
00402689  804dfd08             OR byte ptr [EBP + -0x3],0x8
0040268d  66f745fc1008         TEST word ptr [EBP + -0x4],0x810
00402693  8d4510               LEA EAX,[EBP + 0x10]
00402696  50                   PUSH EAX
00402697  743b                 JZ 0x004026d4
00402699  e830050000           CALL 0x00402bce
0040269e  50                   PUSH EAX
0040269f  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
004026a5  50                   PUSH EAX
004026a6  e880160000           CALL 0x00403d2b
004026ab  83c40c               ADD ESP,0xc
004026ae  8945f4               MOV dword ptr [EBP + -0xc],EAX
004026b1  85c0                 TEST EAX,EAX
004026b3  7d32                 JGE 0x004026e7
004026b5  c745d801000000       MOV dword ptr [EBP + -0x28],0x1
004026bc  eb29                 JMP 0x004026e7
004026be  83e85a               SUB EAX,0x5a
004026c1  7432                 JZ 0x004026f5
004026c3  83e809               SUB EAX,0x9
004026c6  74c5                 JZ 0x0040268d
004026c8  48                   DEC EAX
004026c9  0f84e8010000         JZ 0x004028b7
004026cf  e908030000           JMP 0x004029dc
004026d4  e8d8040000           CALL 0x00402bb1
004026d9  59                   POP ECX
004026da  8885b8fdffff         MOV byte ptr [EBP + 0xfffffdb8],AL
004026e0  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
004026e7  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
004026ed  8945f8               MOV dword ptr [EBP + -0x8],EAX
004026f0  e9e7020000           JMP 0x004029dc
004026f5  8d4510               LEA EAX,[EBP + 0x10]
004026f8  50                   PUSH EAX
004026f9  e8b3040000           CALL 0x00402bb1
004026fe  85c0                 TEST EAX,EAX
00402700  59                   POP ECX
00402701  7433                 JZ 0x00402736
00402703  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00402706  85c9                 TEST ECX,ECX
00402708  742c                 JZ 0x00402736
0040270a  f645fd08             TEST byte ptr [EBP + -0x3],0x8
0040270e  7417                 JZ 0x00402727
00402710  0fbf00               MOVSX EAX,word ptr [EAX]
00402713  d1e8                 SHR EAX,0x1
00402715  894df8               MOV dword ptr [EBP + -0x8],ECX
00402718  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040271b  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
00402722  e9b5020000           JMP 0x004029dc
00402727  8365dc00             AND dword ptr [EBP + -0x24],0x0
0040272b  894df8               MOV dword ptr [EBP + -0x8],ECX
0040272e  0fbf00               MOVSX EAX,word ptr [EAX]
00402731  e9a3020000           JMP 0x004029d9
00402736  a1a8714000           MOV EAX,[0x004071a8]
0040273b  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040273e  50                   PUSH EAX
0040273f  e98e000000           JMP 0x004027d2
00402744  750c                 JNZ 0x00402752
00402746  80fb67               CMP BL,0x67
00402749  7507                 JNZ 0x00402752
0040274b  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
00402752  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402755  ff75cc               PUSH dword ptr [EBP + -0x34]
00402758  83c008               ADD EAX,0x8
0040275b  894510               MOV dword ptr [EBP + 0x10],EAX
0040275e  ff75f0               PUSH dword ptr [EBP + -0x10]
00402761  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
00402764  894db8               MOV dword ptr [EBP + -0x48],ECX
00402767  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
0040276a  8945bc               MOV dword ptr [EBP + -0x44],EAX
0040276d  0fbec3               MOVSX EAX,BL
00402770  50                   PUSH EAX
00402771  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00402777  50                   PUSH EAX
00402778  8d45b8               LEA EAX,[EBP + -0x48]
0040277b  50                   PUSH EAX
0040277c  ff1590774000         CALL dword ptr [0x00407790]
00402782  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00402785  83c414               ADD ESP,0x14
00402788  81e680000000         AND ESI,0x80
0040278e  7414                 JZ 0x004027a4
00402790  837df000             CMP dword ptr [EBP + -0x10],0x0
00402794  750e                 JNZ 0x004027a4
00402796  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
0040279c  50                   PUSH EAX
0040279d  ff159c774000         CALL dword ptr [0x0040779c]
004027a3  59                   POP ECX
004027a4  80fb67               CMP BL,0x67
004027a7  7512                 JNZ 0x004027bb
004027a9  85f6                 TEST ESI,ESI
004027ab  750e                 JNZ 0x004027bb
004027ad  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
004027b3  50                   PUSH EAX
004027b4  ff1594774000         CALL dword ptr [0x00407794]
004027ba  59                   POP ECX
004027bb  80bdb8fdffff2d       CMP byte ptr [EBP + 0xfffffdb8],0x2d
004027c2  750d                 JNZ 0x004027d1
004027c4  804dfd01             OR byte ptr [EBP + -0x3],0x1
004027c8  8dbdb9fdffff         LEA EDI,[EBP + 0xfffffdb9]
004027ce  897df8               MOV dword ptr [EBP + -0x8],EDI
004027d1  57                   PUSH EDI
004027d2  e8d9140000           CALL 0x00403cb0
004027d7  59                   POP ECX
004027d8  e9fc010000           JMP 0x004029d9
004027dd  83e869               SUB EAX,0x69
004027e0  0f84d1000000         JZ 0x004028b7
004027e6  83e805               SUB EAX,0x5
004027e9  0f849e000000         JZ 0x0040288d
004027ef  48                   DEC EAX
004027f0  0f8484000000         JZ 0x0040287a
004027f6  48                   DEC EAX
004027f7  7451                 JZ 0x0040284a
004027f9  83e803               SUB EAX,0x3
004027fc  0f84fdfdffff         JZ 0x004025ff
00402802  48                   DEC EAX
00402803  48                   DEC EAX
00402804  0f84b1000000         JZ 0x004028bb
0040280a  83e803               SUB EAX,0x3
0040280d  0f85c9010000         JNZ 0x004029dc
00402813  c745d427000000       MOV dword ptr [EBP + -0x2c],0x27
0040281a  eb3c                 JMP 0x00402858
0040281c  2bc1                 SUB EAX,ECX
0040281e  d1f8                 SAR EAX,0x1
00402820  e9b4010000           JMP 0x004029d9
00402825  85c9                 TEST ECX,ECX
00402827  7509                 JNZ 0x00402832
00402829  8b0da8714000         MOV ECX,dword ptr [0x004071a8]
0040282f  894df8               MOV dword ptr [EBP + -0x8],ECX
00402832  8bc1                 MOV EAX,ECX
00402834  8bd6                 MOV EDX,ESI
00402836  4e                   DEC ESI
00402837  85d2                 TEST EDX,EDX
00402839  7408                 JZ 0x00402843
0040283b  803800               CMP byte ptr [EAX],0x0
0040283e  7403                 JZ 0x00402843
00402840  40                   INC EAX
00402841  ebf1                 JMP 0x00402834
00402843  2bc1                 SUB EAX,ECX
00402845  e98f010000           JMP 0x004029d9
0040284a  c745f008000000       MOV dword ptr [EBP + -0x10],0x8
00402851  c745d407000000       MOV dword ptr [EBP + -0x2c],0x7
00402858  f645fc80             TEST byte ptr [EBP + -0x4],0x80
0040285c  c745f410000000       MOV dword ptr [EBP + -0xc],0x10
00402863  745d                 JZ 0x004028c2
00402865  8a45d4               MOV AL,byte ptr [EBP + -0x2c]
00402868  c645ea30             MOV byte ptr [EBP + -0x16],0x30
0040286c  0451                 ADD AL,0x51
0040286e  c745e402000000       MOV dword ptr [EBP + -0x1c],0x2
00402875  8845eb               MOV byte ptr [EBP + -0x15],AL
00402878  eb48                 JMP 0x004028c2
0040287a  f645fc80             TEST byte ptr [EBP + -0x4],0x80
0040287e  c745f408000000       MOV dword ptr [EBP + -0xc],0x8
00402885  743b                 JZ 0x004028c2
00402887  804dfd02             OR byte ptr [EBP + -0x3],0x2
0040288b  eb35                 JMP 0x004028c2
0040288d  8d4510               LEA EAX,[EBP + 0x10]
00402890  50                   PUSH EAX
00402891  e81b030000           CALL 0x00402bb1
00402896  f645fc20             TEST byte ptr [EBP + -0x4],0x20
0040289a  59                   POP ECX
0040289b  7409                 JZ 0x004028a6
0040289d  668b4dec             MOV CX,word ptr [EBP + -0x14]
004028a1  668908               MOV word ptr [EAX],CX
004028a4  eb05                 JMP 0x004028ab
004028a6  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
004028a9  8908                 MOV dword ptr [EAX],ECX
004028ab  c745d801000000       MOV dword ptr [EBP + -0x28],0x1
004028b2  e923020000           JMP 0x00402ada
004028b7  834dfc40             OR dword ptr [EBP + -0x4],0x40
004028bb  c745f40a000000       MOV dword ptr [EBP + -0xc],0xa
004028c2  f645fd80             TEST byte ptr [EBP + -0x3],0x80
004028c6  740c                 JZ 0x004028d4
004028c8  8d4510               LEA EAX,[EBP + 0x10]
004028cb  50                   PUSH EAX
004028cc  e8ed020000           CALL 0x00402bbe
004028d1  59                   POP ECX
004028d2  eb41                 JMP 0x00402915
004028d4  f645fc20             TEST byte ptr [EBP + -0x4],0x20
004028d8  7421                 JZ 0x004028fb
004028da  f645fc40             TEST byte ptr [EBP + -0x4],0x40
004028de  8d4510               LEA EAX,[EBP + 0x10]
004028e1  50                   PUSH EAX
004028e2  740c                 JZ 0x004028f0
004028e4  e8c8020000           CALL 0x00402bb1
004028e9  59                   POP ECX
004028ea  0fbfc0               MOVSX EAX,AX
004028ed  99                   CDQ
004028ee  eb25                 JMP 0x00402915
004028f0  e8bc020000           CALL 0x00402bb1
004028f5  59                   POP ECX
004028f6  0fb7c0               MOVZX EAX,AX
004028f9  ebf2                 JMP 0x004028ed
004028fb  f645fc40             TEST byte ptr [EBP + -0x4],0x40
004028ff  8d4510               LEA EAX,[EBP + 0x10]
00402902  50                   PUSH EAX
00402903  7408                 JZ 0x0040290d
00402905  e8a7020000           CALL 0x00402bb1
0040290a  59                   POP ECX
0040290b  ebe0                 JMP 0x004028ed
0040290d  e89f020000           CALL 0x00402bb1
00402912  59                   POP ECX
00402913  33d2                 XOR EDX,EDX
00402915  f645fc40             TEST byte ptr [EBP + -0x4],0x40
00402919  741b                 JZ 0x00402936
0040291b  85d2                 TEST EDX,EDX
0040291d  7f17                 JG 0x00402936
0040291f  7c04                 JL 0x00402925
00402921  85c0                 TEST EAX,EAX
00402923  7311                 JNC 0x00402936
00402925  f7d8                 NEG EAX
00402927  83d200               ADC EDX,0x0
0040292a  8bf0                 MOV ESI,EAX
0040292c  f7da                 NEG EDX
0040292e  804dfd01             OR byte ptr [EBP + -0x3],0x1
00402932  8bfa                 MOV EDI,EDX
00402934  eb04                 JMP 0x0040293a
00402936  8bf0                 MOV ESI,EAX
00402938  8bfa                 MOV EDI,EDX
0040293a  f645fd80             TEST byte ptr [EBP + -0x3],0x80
0040293e  7503                 JNZ 0x00402943
00402940  83e700               AND EDI,0x0
00402943  837df000             CMP dword ptr [EBP + -0x10],0x0
00402947  7d09                 JGE 0x00402952
00402949  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
00402950  eb04                 JMP 0x00402956
00402952  8365fcf7             AND dword ptr [EBP + -0x4],0xfffffff7
00402956  8bc6                 MOV EAX,ESI
00402958  0bc7                 OR EAX,EDI
0040295a  7504                 JNZ 0x00402960
0040295c  8365e400             AND dword ptr [EBP + -0x1c],0x0
00402960  8d45b7               LEA EAX,[EBP + -0x49]
00402963  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402966  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00402969  ff4df0               DEC dword ptr [EBP + -0x10]
0040296c  85c0                 TEST EAX,EAX
0040296e  7f06                 JG 0x00402976
00402970  8bc6                 MOV EAX,ESI
00402972  0bc7                 OR EAX,EDI
00402974  743b                 JZ 0x004029b1
00402976  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00402979  99                   CDQ
0040297a  52                   PUSH EDX
0040297b  50                   PUSH EAX
0040297c  57                   PUSH EDI
0040297d  56                   PUSH ESI
0040297e  8945c0               MOV dword ptr [EBP + -0x40],EAX
00402981  8955c4               MOV dword ptr [EBP + -0x3c],EDX
00402984  e887140000           CALL 0x00403e10
00402989  ff75c4               PUSH dword ptr [EBP + -0x3c]
0040298c  8bd8                 MOV EBX,EAX
0040298e  83c330               ADD EBX,0x30
00402991  ff75c0               PUSH dword ptr [EBP + -0x40]
00402994  57                   PUSH EDI
00402995  56                   PUSH ESI
00402996  e805140000           CALL 0x00403da0
0040299b  83fb39               CMP EBX,0x39
0040299e  8bf0                 MOV ESI,EAX
004029a0  8bfa                 MOV EDI,EDX
004029a2  7e03                 JLE 0x004029a7
004029a4  035dd4               ADD EBX,dword ptr [EBP + -0x2c]
004029a7  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004029aa  ff4df8               DEC dword ptr [EBP + -0x8]
004029ad  8818                 MOV byte ptr [EAX],BL
004029af  ebb5                 JMP 0x00402966
004029b1  8d45b7               LEA EAX,[EBP + -0x49]
004029b4  2b45f8               SUB EAX,dword ptr [EBP + -0x8]
004029b7  ff45f8               INC dword ptr [EBP + -0x8]
004029ba  f645fd02             TEST byte ptr [EBP + -0x3],0x2
004029be  8945f4               MOV dword ptr [EBP + -0xc],EAX
004029c1  7419                 JZ 0x004029dc
004029c3  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004029c6  803930               CMP byte ptr [ECX],0x30
004029c9  7504                 JNZ 0x004029cf
004029cb  85c0                 TEST EAX,EAX
004029cd  750d                 JNZ 0x004029dc
004029cf  ff4df8               DEC dword ptr [EBP + -0x8]
004029d2  40                   INC EAX
004029d3  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004029d6  c60130               MOV byte ptr [ECX],0x30
004029d9  8945f4               MOV dword ptr [EBP + -0xc],EAX
004029dc  837dd800             CMP dword ptr [EBP + -0x28],0x0
004029e0  0f85f4000000         JNZ 0x00402ada
004029e6  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
004029e9  f6c340               TEST BL,0x40
004029ec  7426                 JZ 0x00402a14
004029ee  f6c701               TEST BH,0x1
004029f1  7406                 JZ 0x004029f9
004029f3  c645ea2d             MOV byte ptr [EBP + -0x16],0x2d
004029f7  eb14                 JMP 0x00402a0d
004029f9  f6c301               TEST BL,0x1
004029fc  7406                 JZ 0x00402a04
004029fe  c645ea2b             MOV byte ptr [EBP + -0x16],0x2b
00402a02  eb09                 JMP 0x00402a0d
00402a04  f6c302               TEST BL,0x2
00402a07  740b                 JZ 0x00402a14
00402a09  c645ea20             MOV byte ptr [EBP + -0x16],0x20
00402a0d  c745e401000000       MOV dword ptr [EBP + -0x1c],0x1
00402a14  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00402a17  2b75e4               SUB ESI,dword ptr [EBP + -0x1c]
00402a1a  2b75f4               SUB ESI,dword ptr [EBP + -0xc]
00402a1d  f6c30c               TEST BL,0xc
00402a20  7512                 JNZ 0x00402a34
00402a22  8d45ec               LEA EAX,[EBP + -0x14]
00402a25  50                   PUSH EAX
00402a26  ff7508               PUSH dword ptr [EBP + 0x8]
00402a29  56                   PUSH ESI
00402a2a  6a20                 PUSH 0x20
00402a2c  e817010000           CALL 0x00402b48
00402a31  83c410               ADD ESP,0x10
00402a34  8d45ec               LEA EAX,[EBP + -0x14]
00402a37  50                   PUSH EAX
00402a38  8d45ea               LEA EAX,[EBP + -0x16]
00402a3b  ff7508               PUSH dword ptr [EBP + 0x8]
00402a3e  ff75e4               PUSH dword ptr [EBP + -0x1c]
00402a41  50                   PUSH EAX
00402a42  e832010000           CALL 0x00402b79
00402a47  83c410               ADD ESP,0x10
00402a4a  f6c308               TEST BL,0x8
00402a4d  7417                 JZ 0x00402a66
00402a4f  f6c304               TEST BL,0x4
00402a52  7512                 JNZ 0x00402a66
00402a54  8d45ec               LEA EAX,[EBP + -0x14]
00402a57  50                   PUSH EAX
00402a58  ff7508               PUSH dword ptr [EBP + 0x8]
00402a5b  56                   PUSH ESI
00402a5c  6a30                 PUSH 0x30
00402a5e  e8e5000000           CALL 0x00402b48
00402a63  83c410               ADD ESP,0x10
00402a66  837ddc00             CMP dword ptr [EBP + -0x24],0x0
00402a6a  7441                 JZ 0x00402aad
00402a6c  837df400             CMP dword ptr [EBP + -0xc],0x0
00402a70  7e3b                 JLE 0x00402aad
00402a72  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00402a75  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
00402a78  8d78ff               LEA EDI,[EAX + -0x1]
00402a7b  668b03               MOV AX,word ptr [EBX]
00402a7e  43                   INC EBX
00402a7f  50                   PUSH EAX
00402a80  8d45c8               LEA EAX,[EBP + -0x38]
00402a83  50                   PUSH EAX
00402a84  43                   INC EBX
00402a85  e8a1120000           CALL 0x00403d2b
00402a8a  59                   POP ECX
00402a8b  85c0                 TEST EAX,EAX
00402a8d  59                   POP ECX
00402a8e  7e32                 JLE 0x00402ac2
00402a90  8d4dec               LEA ECX,[EBP + -0x14]
00402a93  51                   PUSH ECX
00402a94  ff7508               PUSH dword ptr [EBP + 0x8]
00402a97  50                   PUSH EAX
00402a98  8d45c8               LEA EAX,[EBP + -0x38]
00402a9b  50                   PUSH EAX
00402a9c  e8d8000000           CALL 0x00402b79
00402aa1  83c410               ADD ESP,0x10
00402aa4  8bc7                 MOV EAX,EDI
00402aa6  4f                   DEC EDI
00402aa7  85c0                 TEST EAX,EAX
00402aa9  75d0                 JNZ 0x00402a7b
00402aab  eb15                 JMP 0x00402ac2
00402aad  8d45ec               LEA EAX,[EBP + -0x14]
00402ab0  50                   PUSH EAX
00402ab1  ff7508               PUSH dword ptr [EBP + 0x8]
00402ab4  ff75f4               PUSH dword ptr [EBP + -0xc]
00402ab7  ff75f8               PUSH dword ptr [EBP + -0x8]
00402aba  e8ba000000           CALL 0x00402b79
00402abf  83c410               ADD ESP,0x10
00402ac2  f645fc04             TEST byte ptr [EBP + -0x4],0x4
00402ac6  7412                 JZ 0x00402ada
00402ac8  8d45ec               LEA EAX,[EBP + -0x14]
00402acb  50                   PUSH EAX
00402acc  ff7508               PUSH dword ptr [EBP + 0x8]
00402acf  56                   PUSH ESI
00402ad0  6a20                 PUSH 0x20
00402ad2  e871000000           CALL 0x00402b48
00402ad7  83c410               ADD ESP,0x10
switchD_00402440::default:
00402ada  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00402add  8a1f                 MOV BL,byte ptr [EDI]
00402adf  47                   INC EDI
00402ae0  84db                 TEST BL,BL
00402ae2  897d0c               MOV dword ptr [EBP + 0xc],EDI
00402ae5  0f8513f9ffff         JNZ 0x004023fe
00402aeb  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00402aee  5f                   POP EDI
00402aef  5e                   POP ESI
00402af0  5b                   POP EBX
00402af1  c9                   LEAVE
00402af2  c3                   RET
switchD_00402440::switchdataD_00402af3:
00402af3  addr 00402571
00402af7  addr 00402447
00402afb  addr 00402462
00402aff  addr 004024ae
00402b03  addr 004024e5
00402b07  addr 004024ed
00402b0b  addr 00402522
00402b0f  addr 004025b5

; ==== FUNCTION FUN_00402b13 entry=00402b13 sig=undefined __cdecl FUN_00402b13(uint param_1, int * param_2, int * param_3)
00402b13  55                   PUSH EBP
00402b14  8bec                 MOV EBP,ESP
00402b16  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402b19  ff4904               DEC dword ptr [ECX + 0x4]
00402b1c  780e                 JS 0x00402b2c
00402b1e  8b11                 MOV EDX,dword ptr [ECX]
00402b20  8a4508               MOV AL,byte ptr [EBP + 0x8]
00402b23  8802                 MOV byte ptr [EDX],AL
00402b25  ff01                 INC dword ptr [ECX]
00402b27  0fb6c0               MOVZX EAX,AL
00402b2a  eb0b                 JMP 0x00402b37
00402b2c  51                   PUSH ECX
00402b2d  ff7508               PUSH dword ptr [EBP + 0x8]
00402b30  e888f7ffff           CALL 0x004022bd
00402b35  59                   POP ECX
00402b36  59                   POP ECX
00402b37  83f8ff               CMP EAX,-0x1
00402b3a  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402b3d  7505                 JNZ 0x00402b44
00402b3f  8308ff               OR dword ptr [EAX],0xffffffff
00402b42  5d                   POP EBP
00402b43  c3                   RET
00402b44  ff00                 INC dword ptr [EAX]
00402b46  5d                   POP EBP
00402b47  c3                   RET

; ==== FUNCTION FUN_00402b48 entry=00402b48 sig=undefined __cdecl FUN_00402b48(uint param_1, int param_2, int * param_3, int * param_4)
00402b48  56                   PUSH ESI
00402b49  57                   PUSH EDI
00402b4a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402b4e  8bc7                 MOV EAX,EDI
00402b50  4f                   DEC EDI
00402b51  85c0                 TEST EAX,EAX
00402b53  7e21                 JLE 0x00402b76
00402b55  8b742418             MOV ESI,dword ptr [ESP + 0x18]
00402b59  56                   PUSH ESI
00402b5a  ff742418             PUSH dword ptr [ESP + 0x18]
00402b5e  ff742414             PUSH dword ptr [ESP + 0x14]
00402b62  e8acffffff           CALL 0x00402b13
00402b67  83c40c               ADD ESP,0xc
00402b6a  833eff               CMP dword ptr [ESI],-0x1
00402b6d  7407                 JZ 0x00402b76
00402b6f  8bc7                 MOV EAX,EDI
00402b71  4f                   DEC EDI
00402b72  85c0                 TEST EAX,EAX
00402b74  7fe3                 JG 0x00402b59
00402b76  5f                   POP EDI
00402b77  5e                   POP ESI
00402b78  c3                   RET

; ==== FUNCTION FUN_00402b79 entry=00402b79 sig=undefined __cdecl FUN_00402b79(char * param_1, int param_2, int * param_3, int * param_4)
00402b79  53                   PUSH EBX
00402b7a  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
00402b7e  8bc3                 MOV EAX,EBX
00402b80  4b                   DEC EBX
00402b81  56                   PUSH ESI
00402b82  57                   PUSH EDI
00402b83  85c0                 TEST EAX,EAX
00402b85  7e26                 JLE 0x00402bad
00402b87  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00402b8b  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00402b8f  0fbe06               MOVSX EAX,byte ptr [ESI]
00402b92  57                   PUSH EDI
00402b93  46                   INC ESI
00402b94  ff74241c             PUSH dword ptr [ESP + 0x1c]
00402b98  50                   PUSH EAX
00402b99  e875ffffff           CALL 0x00402b13
00402b9e  83c40c               ADD ESP,0xc
00402ba1  833fff               CMP dword ptr [EDI],-0x1
00402ba4  7407                 JZ 0x00402bad
00402ba6  8bc3                 MOV EAX,EBX
00402ba8  4b                   DEC EBX
00402ba9  85c0                 TEST EAX,EAX
00402bab  7fe2                 JG 0x00402b8f
00402bad  5f                   POP EDI
00402bae  5e                   POP ESI
00402baf  5b                   POP EBX
00402bb0  c3                   RET

; ==== FUNCTION FUN_00402bb1 entry=00402bb1 sig=undefined4 __cdecl FUN_00402bb1(int * param_1)
00402bb1  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402bb5  830004               ADD dword ptr [EAX],0x4
00402bb8  8b00                 MOV EAX,dword ptr [EAX]
00402bba  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00402bbd  c3                   RET

; ==== FUNCTION FUN_00402bbe entry=00402bbe sig=undefined8 __cdecl FUN_00402bbe(int * param_1)
00402bbe  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402bc2  830008               ADD dword ptr [EAX],0x8
00402bc5  8b08                 MOV ECX,dword ptr [EAX]
00402bc7  8b41f8               MOV EAX,dword ptr [ECX + -0x8]
00402bca  8b51fc               MOV EDX,dword ptr [ECX + -0x4]
00402bcd  c3                   RET

; ==== FUNCTION FUN_00402bce entry=00402bce sig=undefined4 __cdecl FUN_00402bce(int * param_1)
00402bce  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402bd2  830004               ADD dword ptr [EAX],0x4
00402bd5  8b00                 MOV EAX,dword ptr [EAX]
00402bd7  668b40fc             MOV AX,word ptr [EAX + -0x4]
00402bdb  c3                   RET
; undefined 4 bytes at 00402bdc
00402be0  8d42ff               LEA EAX,[EDX + -0x1]
00402be3  5b                   POP EBX
00402be4  c3                   RET

; ==== FUNCTION FUN_00402be5 entry=00402be5 sig=undefined FUN_00402be5(void)
00402be5  8da42400000000       LEA ESP,[ESP]
00402bec  8d642400             LEA ESP,[ESP]
00402bf0  33c0                 XOR EAX,EAX
00402bf2  8a442408             MOV AL,byte ptr [ESP + 0x8]
00402bf6  53                   PUSH EBX
00402bf7  8bd8                 MOV EBX,EAX
00402bf9  c1e008               SHL EAX,0x8
00402bfc  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00402c00  f7c203000000         TEST EDX,0x3
00402c06  7413                 JZ 0x00402c1b
00402c08  8a0a                 MOV CL,byte ptr [EDX]
00402c0a  42                   INC EDX
00402c0b  38d9                 CMP CL,BL
00402c0d  74d1                 JZ 0x00402be0
00402c0f  84c9                 TEST CL,CL
00402c11  7451                 JZ 0x00402c64
00402c13  f7c203000000         TEST EDX,0x3
00402c19  75ed                 JNZ 0x00402c08
00402c1b  0bd8                 OR EBX,EAX
00402c1d  57                   PUSH EDI
00402c1e  8bc3                 MOV EAX,EBX
00402c20  c1e310               SHL EBX,0x10
00402c23  56                   PUSH ESI
00402c24  0bd8                 OR EBX,EAX
00402c26  8b0a                 MOV ECX,dword ptr [EDX]
00402c28  bffffefe7e           MOV EDI,0x7efefeff
00402c2d  8bc1                 MOV EAX,ECX
00402c2f  8bf7                 MOV ESI,EDI
00402c31  33cb                 XOR ECX,EBX
00402c33  03f0                 ADD ESI,EAX
00402c35  03f9                 ADD EDI,ECX
00402c37  83f1ff               XOR ECX,0xffffffff
00402c3a  83f0ff               XOR EAX,0xffffffff
00402c3d  33cf                 XOR ECX,EDI
00402c3f  33c6                 XOR EAX,ESI
00402c41  83c204               ADD EDX,0x4
00402c44  81e100010181         AND ECX,0x81010100
00402c4a  751c                 JNZ 0x00402c68
00402c4c  2500010181           AND EAX,0x81010100
00402c51  74d3                 JZ 0x00402c26
00402c53  2500010101           AND EAX,0x1010100
00402c58  7508                 JNZ 0x00402c62
00402c5a  81e600000080         AND ESI,0x80000000
00402c60  75c4                 JNZ 0x00402c26
00402c62  5e                   POP ESI
00402c63  5f                   POP EDI
00402c64  5b                   POP EBX
00402c65  33c0                 XOR EAX,EAX
00402c67  c3                   RET
00402c68  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
00402c6b  38d8                 CMP AL,BL
00402c6d  7436                 JZ 0x00402ca5
00402c6f  84c0                 TEST AL,AL
00402c71  74ef                 JZ 0x00402c62
00402c73  38dc                 CMP AH,BL
00402c75  7427                 JZ 0x00402c9e
00402c77  84e4                 TEST AH,AH
00402c79  74e7                 JZ 0x00402c62
00402c7b  c1e810               SHR EAX,0x10
00402c7e  38d8                 CMP AL,BL
00402c80  7415                 JZ 0x00402c97
00402c82  84c0                 TEST AL,AL
00402c84  74dc                 JZ 0x00402c62
00402c86  38dc                 CMP AH,BL
00402c88  7406                 JZ 0x00402c90
00402c8a  84e4                 TEST AH,AH
00402c8c  74d4                 JZ 0x00402c62
00402c8e  eb96                 JMP 0x00402c26
00402c90  5e                   POP ESI
00402c91  5f                   POP EDI
00402c92  8d42ff               LEA EAX,[EDX + -0x1]
00402c95  5b                   POP EBX
00402c96  c3                   RET
00402c97  8d42fe               LEA EAX,[EDX + -0x2]
00402c9a  5e                   POP ESI
00402c9b  5f                   POP EDI
00402c9c  5b                   POP EBX
00402c9d  c3                   RET
00402c9e  8d42fd               LEA EAX,[EDX + -0x3]
00402ca1  5e                   POP ESI
00402ca2  5f                   POP EDI
00402ca3  5b                   POP EBX
00402ca4  c3                   RET
00402ca5  8d42fc               LEA EAX,[EDX + -0x4]
00402ca8  5e                   POP ESI
00402ca9  5f                   POP EDI
00402caa  5b                   POP EBX
00402cab  c3                   RET

; ==== FUNCTION FUN_00402cac entry=00402cac sig=undefined FUN_00402cac(void)
00402cac  cc                   INT3

; ==== FUNCTION FUN_00402cad entry=00402cad sig=undefined FUN_00402cad(void)
00402cad  cc                   INT3

; ==== FUNCTION FUN_00402cae entry=00402cae sig=undefined FUN_00402cae(void)
00402cae  cc                   INT3

; ==== FUNCTION FUN_00402caf entry=00402caf sig=undefined FUN_00402caf(void)
00402caf  cc                   INT3

; ==== FUNCTION FUN_00402cb0 entry=00402cb0 sig=undefined FUN_00402cb0(void)
00402cb0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402cb4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00402cb8  0bc8                 OR ECX,EAX
00402cba  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00402cbe  7509                 JNZ 0x00402cc9
00402cc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402cc4  f7e1                 MUL ECX
00402cc6  c21000               RET 0x10
00402cc9  53                   PUSH EBX
00402cca  f7e1                 MUL ECX
00402ccc  8bd8                 MOV EBX,EAX
00402cce  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402cd2  f7642414             MUL dword ptr [ESP + 0x14]
00402cd6  03d8                 ADD EBX,EAX
00402cd8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402cdc  f7e1                 MUL ECX
00402cde  03d3                 ADD EDX,EBX
00402ce0  5b                   POP EBX
00402ce1  c21000               RET 0x10

; ==== FUNCTION FUN_00402ce4 entry=00402ce4 sig=undefined __stdcall FUN_00402ce4(void)
00402ce4  a154814100           MOV EAX,[0x00418154]
00402ce9  85c0                 TEST EAX,EAX
00402ceb  7402                 JZ 0x00402cef
00402ced  ffd0                 CALL EAX
00402cef  6814704000           PUSH 0x407014
00402cf4  6808704000           PUSH 0x407008
00402cf9  e8ce000000           CALL 0x00402dcc
00402cfe  6804704000           PUSH 0x407004
00402d03  6800704000           PUSH 0x407000
00402d08  e8bf000000           CALL 0x00402dcc
00402d0d  83c410               ADD ESP,0x10
00402d10  c3                   RET

; ==== FUNCTION FUN_00402d11 entry=00402d11 sig=undefined __cdecl FUN_00402d11(UINT param_1)
00402d11  6a00                 PUSH 0x0
00402d13  6a00                 PUSH 0x0
00402d15  ff74240c             PUSH dword ptr [ESP + 0xc]
00402d19  e815000000           CALL 0x00402d33
00402d1e  83c40c               ADD ESP,0xc
00402d21  c3                   RET

; ==== FUNCTION __exit entry=00402d22 sig=noreturn void __cdecl __exit(int _Code)
00402d22  6a00                 PUSH 0x0
00402d24  6a01                 PUSH 0x1
00402d26  ff74240c             PUSH dword ptr [ESP + 0xc]
00402d2a  e804000000           CALL 0x00402d33
00402d2f  83c40c               ADD ESP,0xc
00402d32  c3                   RET

; ==== FUNCTION FUN_00402d33 entry=00402d33 sig=undefined __cdecl FUN_00402d33(UINT param_1, int param_2, int param_3)
00402d33  57                   PUSH EDI
00402d34  6a01                 PUSH 0x1
00402d36  5f                   POP EDI
00402d37  393d646c4100         CMP dword ptr [0x00416c64],EDI
00402d3d  7511                 JNZ 0x00402d50
00402d3f  ff742408             PUSH dword ptr [ESP + 0x8]
00402d43  ff1584604000         CALL dword ptr [0x00406084]
00402d49  50                   PUSH EAX
00402d4a  ff1580604000         CALL dword ptr [0x00406080]
00402d50  837c240c00           CMP dword ptr [ESP + 0xc],0x0
00402d55  53                   PUSH EBX
00402d56  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00402d5a  893d606c4100         MOV dword ptr [0x00416c60],EDI
00402d60  881d5c6c4100         MOV byte ptr [0x00416c5c],BL
00402d66  753c                 JNZ 0x00402da4
00402d68  a150814100           MOV EAX,[0x00418150]
00402d6d  85c0                 TEST EAX,EAX
00402d6f  7422                 JZ 0x00402d93
00402d71  8b0d4c814100         MOV ECX,dword ptr [0x0041814c]
00402d77  56                   PUSH ESI
00402d78  8d71fc               LEA ESI,[ECX + -0x4]
00402d7b  3bf0                 CMP ESI,EAX
00402d7d  7213                 JC 0x00402d92
00402d7f  8b06                 MOV EAX,dword ptr [ESI]
00402d81  85c0                 TEST EAX,EAX
00402d83  7402                 JZ 0x00402d87
00402d85  ffd0                 CALL EAX
00402d87  83ee04               SUB ESI,0x4
00402d8a  3b3550814100         CMP ESI,dword ptr [0x00418150]
00402d90  73ed                 JNC 0x00402d7f
00402d92  5e                   POP ESI
00402d93  6820704000           PUSH 0x407020
00402d98  6818704000           PUSH 0x407018
00402d9d  e82a000000           CALL 0x00402dcc
00402da2  59                   POP ECX
00402da3  59                   POP ECX
00402da4  6828704000           PUSH 0x407028
00402da9  6824704000           PUSH 0x407024
00402dae  e819000000           CALL 0x00402dcc
00402db3  59                   POP ECX
00402db4  59                   POP ECX
00402db5  85db                 TEST EBX,EBX
00402db7  5b                   POP EBX
00402db8  7510                 JNZ 0x00402dca
00402dba  ff742408             PUSH dword ptr [ESP + 0x8]
00402dbe  893d646c4100         MOV dword ptr [0x00416c64],EDI
00402dc4  ff157c604000         CALL dword ptr [0x0040607c]
00402dca  5f                   POP EDI
00402dcb  c3                   RET

; ==== FUNCTION FUN_00402dcc entry=00402dcc sig=undefined __cdecl FUN_00402dcc(undefined4 * param_1, undefined4 * param_2)
00402dcc  56                   PUSH ESI
00402dcd  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00402dd1  3b74240c             CMP ESI,dword ptr [ESP + 0xc]
00402dd5  730d                 JNC 0x00402de4
00402dd7  8b06                 MOV EAX,dword ptr [ESI]
00402dd9  85c0                 TEST EAX,EAX
00402ddb  7402                 JZ 0x00402ddf
00402ddd  ffd0                 CALL EAX
00402ddf  83c604               ADD ESI,0x4
00402de2  ebed                 JMP 0x00402dd1
00402de4  5e                   POP ESI
00402de5  c3                   RET

; ==== FUNCTION FUN_00402de6 entry=00402de6 sig=LONG __cdecl FUN_00402de6(int param_1, _EXCEPTION_POINTERS * param_2)
00402de6  55                   PUSH EBP
00402de7  8bec                 MOV EBP,ESP
00402de9  53                   PUSH EBX
00402dea  ff7508               PUSH dword ptr [EBP + 0x8]
00402ded  e835010000           CALL 0x00402f27
00402df2  85c0                 TEST EAX,EAX
00402df4  59                   POP ECX
00402df5  0f8420010000         JZ 0x00402f1b
00402dfb  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00402dfe  85db                 TEST EBX,EBX
00402e00  0f8415010000         JZ 0x00402f1b
00402e06  83fb05               CMP EBX,0x5
00402e09  750c                 JNZ 0x00402e17
00402e0b  83600800             AND dword ptr [EAX + 0x8],0x0
00402e0f  6a01                 PUSH 0x1
00402e11  58                   POP EAX
00402e12  e90d010000           JMP 0x00402f24
00402e17  83fb01               CMP EBX,0x1
00402e1a  0f84f6000000         JZ 0x00402f16
00402e20  8b0d686c4100         MOV ECX,dword ptr [0x00416c68]
00402e26  894d08               MOV dword ptr [EBP + 0x8],ECX
00402e29  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402e2c  890d686c4100         MOV dword ptr [0x00416c68],ECX
00402e32  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00402e35  83f908               CMP ECX,0x8
00402e38  0f85c8000000         JNZ 0x00402f06
00402e3e  8b0d48744000         MOV ECX,dword ptr [0x00407448]
00402e44  8b154c744000         MOV EDX,dword ptr [0x0040744c]
00402e4a  03d1                 ADD EDX,ECX
00402e4c  56                   PUSH ESI
00402e4d  3bca                 CMP ECX,EDX
00402e4f  7d15                 JGE 0x00402e66
00402e51  8d3449               LEA ESI,[ECX + ECX*0x2]
00402e54  2bd1                 SUB EDX,ECX
00402e56  8d34b5d8734000       LEA ESI,[ESI*0x4 + 0x4073d8]
00402e5d  832600               AND dword ptr [ESI],0x0
00402e60  83c60c               ADD ESI,0xc
00402e63  4a                   DEC EDX
00402e64  75f7                 JNZ 0x00402e5d
00402e66  8b00                 MOV EAX,dword ptr [EAX]
00402e68  8b3554744000         MOV ESI,dword ptr [0x00407454]
00402e6e  3d8e0000c0           CMP EAX,0xc000008e
00402e73  750c                 JNZ 0x00402e81
00402e75  c7055474400083000000 MOV dword ptr [0x00407454],0x83
00402e7f  eb70                 JMP 0x00402ef1
00402e81  3d900000c0           CMP EAX,0xc0000090
00402e86  750c                 JNZ 0x00402e94
00402e88  c7055474400081000000 MOV dword ptr [0x00407454],0x81
00402e92  eb5d                 JMP 0x00402ef1
00402e94  3d910000c0           CMP EAX,0xc0000091
00402e99  750c                 JNZ 0x00402ea7
00402e9b  c7055474400084000000 MOV dword ptr [0x00407454],0x84
00402ea5  eb4a                 JMP 0x00402ef1
00402ea7  3d930000c0           CMP EAX,0xc0000093
00402eac  750c                 JNZ 0x00402eba
00402eae  c7055474400085000000 MOV dword ptr [0x00407454],0x85
00402eb8  eb37                 JMP 0x00402ef1
00402eba  3d8d0000c0           CMP EAX,0xc000008d
00402ebf  750c                 JNZ 0x00402ecd
00402ec1  c7055474400082000000 MOV dword ptr [0x00407454],0x82
00402ecb  eb24                 JMP 0x00402ef1
00402ecd  3d8f0000c0           CMP EAX,0xc000008f
00402ed2  750c                 JNZ 0x00402ee0
00402ed4  c7055474400086000000 MOV dword ptr [0x00407454],0x86
00402ede  eb11                 JMP 0x00402ef1
00402ee0  3d920000c0           CMP EAX,0xc0000092
00402ee5  750a                 JNZ 0x00402ef1
00402ee7  c705547440008a000000 MOV dword ptr [0x00407454],0x8a
00402ef1  ff3554744000         PUSH dword ptr [0x00407454]
00402ef7  6a08                 PUSH 0x8
00402ef9  ffd3                 CALL EBX
00402efb  59                   POP ECX
00402efc  893554744000         MOV dword ptr [0x00407454],ESI
00402f02  59                   POP ECX
00402f03  5e                   POP ESI
00402f04  eb08                 JMP 0x00402f0e
00402f06  83600800             AND dword ptr [EAX + 0x8],0x0
00402f0a  51                   PUSH ECX
00402f0b  ffd3                 CALL EBX
00402f0d  59                   POP ECX
00402f0e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402f11  a3686c4100           MOV [0x00416c68],EAX
00402f16  83c8ff               OR EAX,0xffffffff
00402f19  eb09                 JMP 0x00402f24
00402f1b  ff750c               PUSH dword ptr [EBP + 0xc]
00402f1e  ff151c604000         CALL dword ptr [0x0040601c]
00402f24  5b                   POP EBX
00402f25  5d                   POP EBP
00402f26  c3                   RET

; ==== FUNCTION FUN_00402f27 entry=00402f27 sig=int * __cdecl FUN_00402f27(int param_1)
00402f27  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00402f2b  8b0d50744000         MOV ECX,dword ptr [0x00407450]
00402f31  3915d0734000         CMP dword ptr [0x004073d0],EDX
00402f37  56                   PUSH ESI
00402f38  b8d0734000           MOV EAX,0x4073d0
00402f3d  7415                 JZ 0x00402f54
00402f3f  8d3449               LEA ESI,[ECX + ECX*0x2]
00402f42  8d34b5d0734000       LEA ESI,[ESI*0x4 + 0x4073d0]
00402f49  83c00c               ADD EAX,0xc
00402f4c  3bc6                 CMP EAX,ESI
00402f4e  7304                 JNC 0x00402f54
00402f50  3910                 CMP dword ptr [EAX],EDX
00402f52  75f5                 JNZ 0x00402f49
00402f54  8d0c49               LEA ECX,[ECX + ECX*0x2]
00402f57  5e                   POP ESI
00402f58  8d0c8dd0734000       LEA ECX,[ECX*0x4 + 0x4073d0]
00402f5f  3bc1                 CMP EAX,ECX
00402f61  7304                 JNC 0x00402f67
00402f63  3910                 CMP dword ptr [EAX],EDX
00402f65  7402                 JZ 0x00402f69
00402f67  33c0                 XOR EAX,EAX
00402f69  c3                   RET

; ==== FUNCTION FUN_00402f6a entry=00402f6a sig=byte * __stdcall FUN_00402f6a(void)
00402f6a  833d4881410000       CMP dword ptr [0x00418148],0x0
00402f71  7505                 JNZ 0x00402f78
00402f73  e85c140000           CALL 0x004043d4
00402f78  56                   PUSH ESI
00402f79  8b3558814100         MOV ESI,dword ptr [0x00418158]
00402f7f  8a06                 MOV AL,byte ptr [ESI]
00402f81  3c22                 CMP AL,0x22
00402f83  7525                 JNZ 0x00402faa
00402f85  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402f88  46                   INC ESI
00402f89  3c22                 CMP AL,0x22
00402f8b  7415                 JZ 0x00402fa2
00402f8d  84c0                 TEST AL,AL
00402f8f  7411                 JZ 0x00402fa2
00402f91  0fb6c0               MOVZX EAX,AL
00402f94  50                   PUSH EAX
00402f95  e834100000           CALL 0x00403fce
00402f9a  85c0                 TEST EAX,EAX
00402f9c  59                   POP ECX
00402f9d  74e6                 JZ 0x00402f85
00402f9f  46                   INC ESI
00402fa0  ebe3                 JMP 0x00402f85
00402fa2  803e22               CMP byte ptr [ESI],0x22
00402fa5  750d                 JNZ 0x00402fb4
00402fa7  46                   INC ESI
00402fa8  eb0a                 JMP 0x00402fb4
00402faa  3c20                 CMP AL,0x20
00402fac  7606                 JBE 0x00402fb4
00402fae  46                   INC ESI
00402faf  803e20               CMP byte ptr [ESI],0x20
00402fb2  77fa                 JA 0x00402fae
00402fb4  8a06                 MOV AL,byte ptr [ESI]
00402fb6  84c0                 TEST AL,AL
00402fb8  7404                 JZ 0x00402fbe
00402fba  3c20                 CMP AL,0x20
00402fbc  76e9                 JBE 0x00402fa7
00402fbe  8bc6                 MOV EAX,ESI
00402fc0  5e                   POP ESI
00402fc1  c3                   RET

; ==== FUNCTION FUN_00402fc2 entry=00402fc2 sig=undefined __stdcall FUN_00402fc2(void)
00402fc2  53                   PUSH EBX
00402fc3  33db                 XOR EBX,EBX
00402fc5  391d48814100         CMP dword ptr [0x00418148],EBX
00402fcb  56                   PUSH ESI
00402fcc  57                   PUSH EDI
00402fcd  7505                 JNZ 0x00402fd4
00402fcf  e800140000           CALL 0x004043d4
00402fd4  8b35106c4100         MOV ESI,dword ptr [0x00416c10]
00402fda  33ff                 XOR EDI,EDI
00402fdc  8a06                 MOV AL,byte ptr [ESI]
00402fde  3ac3                 CMP AL,BL
00402fe0  7412                 JZ 0x00402ff4
00402fe2  3c3d                 CMP AL,0x3d
00402fe4  7401                 JZ 0x00402fe7
00402fe6  47                   INC EDI
00402fe7  56                   PUSH ESI
00402fe8  e8c30c0000           CALL 0x00403cb0
00402fed  59                   POP ECX
00402fee  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
00402ff2  ebe8                 JMP 0x00402fdc
00402ff4  8d04bd04000000       LEA EAX,[EDI*0x4 + 0x4]
00402ffb  50                   PUSH EAX
00402ffc  e80f150000           CALL 0x00404510
00403001  8bf0                 MOV ESI,EAX
00403003  59                   POP ECX
00403004  3bf3                 CMP ESI,EBX
00403006  8935446c4100         MOV dword ptr [0x00416c44],ESI
0040300c  7508                 JNZ 0x00403016
0040300e  6a09                 PUSH 0x9
00403010  e85ff2ffff           CALL 0x00402274
00403015  59                   POP ECX
00403016  8b3d106c4100         MOV EDI,dword ptr [0x00416c10]
0040301c  381f                 CMP byte ptr [EDI],BL
0040301e  7439                 JZ 0x00403059
00403020  55                   PUSH EBP
00403021  57                   PUSH EDI
00403022  e8890c0000           CALL 0x00403cb0
00403027  8be8                 MOV EBP,EAX
00403029  59                   POP ECX
0040302a  45                   INC EBP
0040302b  803f3d               CMP byte ptr [EDI],0x3d
0040302e  7422                 JZ 0x00403052
00403030  55                   PUSH EBP
00403031  e8da140000           CALL 0x00404510
00403036  3bc3                 CMP EAX,EBX
00403038  59                   POP ECX
00403039  8906                 MOV dword ptr [ESI],EAX
0040303b  7508                 JNZ 0x00403045
0040303d  6a09                 PUSH 0x9
0040303f  e830f2ffff           CALL 0x00402274
00403044  59                   POP ECX
00403045  57                   PUSH EDI
00403046  ff36                 PUSH dword ptr [ESI]
00403048  e8d3130000           CALL 0x00404420
0040304d  59                   POP ECX
0040304e  83c604               ADD ESI,0x4
00403051  59                   POP ECX
00403052  03fd                 ADD EDI,EBP
00403054  381f                 CMP byte ptr [EDI],BL
00403056  75c9                 JNZ 0x00403021
00403058  5d                   POP EBP
00403059  ff35106c4100         PUSH dword ptr [0x00416c10]
0040305f  e88c130000           CALL 0x004043f0
00403064  59                   POP ECX
00403065  891d106c4100         MOV dword ptr [0x00416c10],EBX
0040306b  891e                 MOV dword ptr [ESI],EBX
0040306d  5f                   POP EDI
0040306e  5e                   POP ESI
0040306f  c7054481410001000000 MOV dword ptr [0x00418144],0x1
00403079  5b                   POP EBX
0040307a  c3                   RET

; ==== FUNCTION FUN_0040307b entry=0040307b sig=undefined __stdcall FUN_0040307b(void)
0040307b  55                   PUSH EBP
0040307c  8bec                 MOV EBP,ESP
0040307e  51                   PUSH ECX
0040307f  51                   PUSH ECX
00403080  53                   PUSH EBX
00403081  33db                 XOR EBX,EBX
00403083  391d48814100         CMP dword ptr [0x00418148],EBX
00403089  56                   PUSH ESI
0040308a  57                   PUSH EDI
0040308b  7505                 JNZ 0x00403092
0040308d  e842130000           CALL 0x004043d4
00403092  be6c6c4100           MOV ESI,0x416c6c
00403097  6804010000           PUSH 0x104
0040309c  56                   PUSH ESI
0040309d  53                   PUSH EBX
0040309e  ff158c604000         CALL dword ptr [0x0040608c]
004030a4  a158814100           MOV EAX,[0x00418158]
004030a9  8935546c4100         MOV dword ptr [0x00416c54],ESI
004030af  8bfe                 MOV EDI,ESI
004030b1  3818                 CMP byte ptr [EAX],BL
004030b3  7402                 JZ 0x004030b7
004030b5  8bf8                 MOV EDI,EAX
004030b7  8d45f8               LEA EAX,[EBP + -0x8]
004030ba  50                   PUSH EAX
004030bb  8d45fc               LEA EAX,[EBP + -0x4]
004030be  50                   PUSH EAX
004030bf  53                   PUSH EBX
004030c0  53                   PUSH EBX
004030c1  57                   PUSH EDI
004030c2  e84d000000           CALL 0x00403114
004030c7  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004030ca  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004030cd  8d0488               LEA EAX,[EAX + ECX*0x4]
004030d0  50                   PUSH EAX
004030d1  e83a140000           CALL 0x00404510
004030d6  8bf0                 MOV ESI,EAX
004030d8  83c418               ADD ESP,0x18
004030db  3bf3                 CMP ESI,EBX
004030dd  7508                 JNZ 0x004030e7
004030df  6a08                 PUSH 0x8
004030e1  e88ef1ffff           CALL 0x00402274
004030e6  59                   POP ECX
004030e7  8d45f8               LEA EAX,[EBP + -0x8]
004030ea  50                   PUSH EAX
004030eb  8d45fc               LEA EAX,[EBP + -0x4]
004030ee  50                   PUSH EAX
004030ef  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004030f2  8d0486               LEA EAX,[ESI + EAX*0x4]
004030f5  50                   PUSH EAX
004030f6  56                   PUSH ESI
004030f7  57                   PUSH EDI
004030f8  e817000000           CALL 0x00403114
004030fd  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00403100  83c414               ADD ESP,0x14
00403103  48                   DEC EAX
00403104  89353c6c4100         MOV dword ptr [0x00416c3c],ESI
0040310a  5f                   POP EDI
0040310b  5e                   POP ESI
0040310c  a3386c4100           MOV [0x00416c38],EAX
00403111  5b                   POP EBX
00403112  c9                   LEAVE
00403113  c3                   RET

; ==== FUNCTION FUN_00403114 entry=00403114 sig=undefined __cdecl FUN_00403114(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
00403114  55                   PUSH EBP
00403115  8bec                 MOV EBP,ESP
00403117  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
0040311a  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040311d  53                   PUSH EBX
0040311e  56                   PUSH ESI
0040311f  832100               AND dword ptr [ECX],0x0
00403122  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00403125  57                   PUSH EDI
00403126  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00403129  c70001000000         MOV dword ptr [EAX],0x1
0040312f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403132  85ff                 TEST EDI,EDI
00403134  7408                 JZ 0x0040313e
00403136  8937                 MOV dword ptr [EDI],ESI
00403138  83c704               ADD EDI,0x4
0040313b  897d0c               MOV dword ptr [EBP + 0xc],EDI
0040313e  803822               CMP byte ptr [EAX],0x22
00403141  7544                 JNZ 0x00403187
00403143  8a5001               MOV DL,byte ptr [EAX + 0x1]
00403146  40                   INC EAX
00403147  80fa22               CMP DL,0x22
0040314a  7429                 JZ 0x00403175
0040314c  84d2                 TEST DL,DL
0040314e  7425                 JZ 0x00403175
00403150  0fb6d2               MOVZX EDX,DL
00403153  f682016f410004       TEST byte ptr [EDX + 0x416f01],0x4
0040315a  740c                 JZ 0x00403168
0040315c  ff01                 INC dword ptr [ECX]
0040315e  85f6                 TEST ESI,ESI
00403160  7406                 JZ 0x00403168
00403162  8a10                 MOV DL,byte ptr [EAX]
00403164  8816                 MOV byte ptr [ESI],DL
00403166  46                   INC ESI
00403167  40                   INC EAX
00403168  ff01                 INC dword ptr [ECX]
0040316a  85f6                 TEST ESI,ESI
0040316c  74d5                 JZ 0x00403143
0040316e  8a10                 MOV DL,byte ptr [EAX]
00403170  8816                 MOV byte ptr [ESI],DL
00403172  46                   INC ESI
00403173  ebce                 JMP 0x00403143
00403175  ff01                 INC dword ptr [ECX]
00403177  85f6                 TEST ESI,ESI
00403179  7404                 JZ 0x0040317f
0040317b  802600               AND byte ptr [ESI],0x0
0040317e  46                   INC ESI
0040317f  803822               CMP byte ptr [EAX],0x22
00403182  7546                 JNZ 0x004031ca
00403184  40                   INC EAX
00403185  eb43                 JMP 0x004031ca
00403187  ff01                 INC dword ptr [ECX]
00403189  85f6                 TEST ESI,ESI
0040318b  7405                 JZ 0x00403192
0040318d  8a10                 MOV DL,byte ptr [EAX]
0040318f  8816                 MOV byte ptr [ESI],DL
00403191  46                   INC ESI
00403192  8a10                 MOV DL,byte ptr [EAX]
00403194  40                   INC EAX
00403195  0fb6da               MOVZX EBX,DL
00403198  f683016f410004       TEST byte ptr [EBX + 0x416f01],0x4
0040319f  740c                 JZ 0x004031ad
004031a1  ff01                 INC dword ptr [ECX]
004031a3  85f6                 TEST ESI,ESI
004031a5  7405                 JZ 0x004031ac
004031a7  8a18                 MOV BL,byte ptr [EAX]
004031a9  881e                 MOV byte ptr [ESI],BL
004031ab  46                   INC ESI
004031ac  40                   INC EAX
004031ad  80fa20               CMP DL,0x20
004031b0  7409                 JZ 0x004031bb
004031b2  84d2                 TEST DL,DL
004031b4  7409                 JZ 0x004031bf
004031b6  80fa09               CMP DL,0x9
004031b9  75cc                 JNZ 0x00403187
004031bb  84d2                 TEST DL,DL
004031bd  7503                 JNZ 0x004031c2
004031bf  48                   DEC EAX
004031c0  eb08                 JMP 0x004031ca
004031c2  85f6                 TEST ESI,ESI
004031c4  7404                 JZ 0x004031ca
004031c6  8066ff00             AND byte ptr [ESI + -0x1],0x0
004031ca  83651800             AND dword ptr [EBP + 0x18],0x0
004031ce  803800               CMP byte ptr [EAX],0x0
004031d1  0f84e0000000         JZ 0x004032b7
004031d7  8a10                 MOV DL,byte ptr [EAX]
004031d9  80fa20               CMP DL,0x20
004031dc  7405                 JZ 0x004031e3
004031de  80fa09               CMP DL,0x9
004031e1  7503                 JNZ 0x004031e6
004031e3  40                   INC EAX
004031e4  ebf1                 JMP 0x004031d7
004031e6  803800               CMP byte ptr [EAX],0x0
004031e9  0f84c8000000         JZ 0x004032b7
004031ef  85ff                 TEST EDI,EDI
004031f1  7408                 JZ 0x004031fb
004031f3  8937                 MOV dword ptr [EDI],ESI
004031f5  83c704               ADD EDI,0x4
004031f8  897d0c               MOV dword ptr [EBP + 0xc],EDI
004031fb  8b5514               MOV EDX,dword ptr [EBP + 0x14]
004031fe  ff02                 INC dword ptr [EDX]
00403200  c7450801000000       MOV dword ptr [EBP + 0x8],0x1
00403207  33db                 XOR EBX,EBX
00403209  80385c               CMP byte ptr [EAX],0x5c
0040320c  7504                 JNZ 0x00403212
0040320e  40                   INC EAX
0040320f  43                   INC EBX
00403210  ebf7                 JMP 0x00403209
00403212  803822               CMP byte ptr [EAX],0x22
00403215  752c                 JNZ 0x00403243
00403217  f6c301               TEST BL,0x1
0040321a  7525                 JNZ 0x00403241
0040321c  33ff                 XOR EDI,EDI
0040321e  397d18               CMP dword ptr [EBP + 0x18],EDI
00403221  740d                 JZ 0x00403230
00403223  80780122             CMP byte ptr [EAX + 0x1],0x22
00403227  8d5001               LEA EDX,[EAX + 0x1]
0040322a  7504                 JNZ 0x00403230
0040322c  8bc2                 MOV EAX,EDX
0040322e  eb03                 JMP 0x00403233
00403230  897d08               MOV dword ptr [EBP + 0x8],EDI
00403233  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00403236  33d2                 XOR EDX,EDX
00403238  395518               CMP dword ptr [EBP + 0x18],EDX
0040323b  0f94c2               SETZ DL
0040323e  895518               MOV dword ptr [EBP + 0x18],EDX
00403241  d1eb                 SHR EBX,0x1
00403243  8bd3                 MOV EDX,EBX
00403245  4b                   DEC EBX
00403246  85d2                 TEST EDX,EDX
00403248  740e                 JZ 0x00403258
0040324a  43                   INC EBX
0040324b  85f6                 TEST ESI,ESI
0040324d  7404                 JZ 0x00403253
0040324f  c6065c               MOV byte ptr [ESI],0x5c
00403252  46                   INC ESI
00403253  ff01                 INC dword ptr [ECX]
00403255  4b                   DEC EBX
00403256  75f3                 JNZ 0x0040324b
00403258  8a10                 MOV DL,byte ptr [EAX]
0040325a  84d2                 TEST DL,DL
0040325c  744a                 JZ 0x004032a8
0040325e  837d1800             CMP dword ptr [EBP + 0x18],0x0
00403262  750a                 JNZ 0x0040326e
00403264  80fa20               CMP DL,0x20
00403267  743f                 JZ 0x004032a8
00403269  80fa09               CMP DL,0x9
0040326c  743a                 JZ 0x004032a8
0040326e  837d0800             CMP dword ptr [EBP + 0x8],0x0
00403272  742e                 JZ 0x004032a2
00403274  85f6                 TEST ESI,ESI
00403276  7419                 JZ 0x00403291
00403278  0fb6da               MOVZX EBX,DL
0040327b  f683016f410004       TEST byte ptr [EBX + 0x416f01],0x4
00403282  7406                 JZ 0x0040328a
00403284  8816                 MOV byte ptr [ESI],DL
00403286  46                   INC ESI
00403287  40                   INC EAX
00403288  ff01                 INC dword ptr [ECX]
0040328a  8a10                 MOV DL,byte ptr [EAX]
0040328c  8816                 MOV byte ptr [ESI],DL
0040328e  46                   INC ESI
0040328f  eb0f                 JMP 0x004032a0
00403291  0fb6d2               MOVZX EDX,DL
00403294  f682016f410004       TEST byte ptr [EDX + 0x416f01],0x4
0040329b  7403                 JZ 0x004032a0
0040329d  40                   INC EAX
0040329e  ff01                 INC dword ptr [ECX]
004032a0  ff01                 INC dword ptr [ECX]
004032a2  40                   INC EAX
004032a3  e958ffffff           JMP 0x00403200
004032a8  85f6                 TEST ESI,ESI
004032aa  7404                 JZ 0x004032b0
004032ac  802600               AND byte ptr [ESI],0x0
004032af  46                   INC ESI
004032b0  ff01                 INC dword ptr [ECX]
004032b2  e917ffffff           JMP 0x004031ce
004032b7  85ff                 TEST EDI,EDI
004032b9  7403                 JZ 0x004032be
004032bb  832700               AND dword ptr [EDI],0x0
004032be  8b4514               MOV EAX,dword ptr [EBP + 0x14]
004032c1  5f                   POP EDI
004032c2  5e                   POP ESI
004032c3  5b                   POP EBX
004032c4  ff00                 INC dword ptr [EAX]
004032c6  5d                   POP EBP
004032c7  c3                   RET

; ==== FUNCTION FUN_004032c8 entry=004032c8 sig=LPSTR __stdcall FUN_004032c8(void)
004032c8  51                   PUSH ECX
004032c9  51                   PUSH ECX
004032ca  a1706d4100           MOV EAX,[0x00416d70]
004032cf  53                   PUSH EBX
004032d0  55                   PUSH EBP
004032d1  8b2d24604000         MOV EBP,dword ptr [0x00406024]
004032d7  56                   PUSH ESI
004032d8  57                   PUSH EDI
004032d9  33db                 XOR EBX,EBX
004032db  33f6                 XOR ESI,ESI
004032dd  33ff                 XOR EDI,EDI
004032df  3bc3                 CMP EAX,EBX
004032e1  7533                 JNZ 0x00403316
004032e3  ffd5                 CALL EBP
004032e5  8bf0                 MOV ESI,EAX
004032e7  3bf3                 CMP ESI,EBX
004032e9  740c                 JZ 0x004032f7
004032eb  c705706d410001000000 MOV dword ptr [0x00416d70],0x1
004032f5  eb28                 JMP 0x0040331f
004032f7  ff1520604000         CALL dword ptr [0x00406020]
004032fd  8bf8                 MOV EDI,EAX
004032ff  3bfb                 CMP EDI,EBX
00403301  0f84ea000000         JZ 0x004033f1
00403307  c705706d410002000000 MOV dword ptr [0x00416d70],0x2
00403311  e98f000000           JMP 0x004033a5
00403316  83f801               CMP EAX,0x1
00403319  0f8581000000         JNZ 0x004033a0
0040331f  3bf3                 CMP ESI,EBX
00403321  750c                 JNZ 0x0040332f
00403323  ffd5                 CALL EBP
00403325  8bf0                 MOV ESI,EAX
00403327  3bf3                 CMP ESI,EBX
00403329  0f84c2000000         JZ 0x004033f1
0040332f  66391e               CMP word ptr [ESI],BX
00403332  8bc6                 MOV EAX,ESI
00403334  740e                 JZ 0x00403344
00403336  40                   INC EAX
00403337  40                   INC EAX
00403338  663918               CMP word ptr [EAX],BX
0040333b  75f9                 JNZ 0x00403336
0040333d  40                   INC EAX
0040333e  40                   INC EAX
0040333f  663918               CMP word ptr [EAX],BX
00403342  75f2                 JNZ 0x00403336
00403344  2bc6                 SUB EAX,ESI
00403346  8b3d98604000         MOV EDI,dword ptr [0x00406098]
0040334c  d1f8                 SAR EAX,0x1
0040334e  53                   PUSH EBX
0040334f  53                   PUSH EBX
00403350  40                   INC EAX
00403351  53                   PUSH EBX
00403352  53                   PUSH EBX
00403353  50                   PUSH EAX
00403354  56                   PUSH ESI
00403355  53                   PUSH EBX
00403356  53                   PUSH EBX
00403357  89442434             MOV dword ptr [ESP + 0x34],EAX
0040335b  ffd7                 CALL EDI
0040335d  8be8                 MOV EBP,EAX
0040335f  3beb                 CMP EBP,EBX
00403361  7432                 JZ 0x00403395
00403363  55                   PUSH EBP
00403364  e8a7110000           CALL 0x00404510
00403369  3bc3                 CMP EAX,EBX
0040336b  59                   POP ECX
0040336c  89442410             MOV dword ptr [ESP + 0x10],EAX
00403370  7423                 JZ 0x00403395
00403372  53                   PUSH EBX
00403373  53                   PUSH EBX
00403374  55                   PUSH EBP
00403375  50                   PUSH EAX
00403376  ff742424             PUSH dword ptr [ESP + 0x24]
0040337a  56                   PUSH ESI
0040337b  53                   PUSH EBX
0040337c  53                   PUSH EBX
0040337d  ffd7                 CALL EDI
0040337f  85c0                 TEST EAX,EAX
00403381  750e                 JNZ 0x00403391
00403383  ff742410             PUSH dword ptr [ESP + 0x10]
00403387  e864100000           CALL 0x004043f0
0040338c  59                   POP ECX
0040338d  895c2410             MOV dword ptr [ESP + 0x10],EBX
00403391  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00403395  56                   PUSH ESI
00403396  ff1594604000         CALL dword ptr [0x00406094]
0040339c  8bc3                 MOV EAX,EBX
0040339e  eb53                 JMP 0x004033f3
004033a0  83f802               CMP EAX,0x2
004033a3  754c                 JNZ 0x004033f1
004033a5  3bfb                 CMP EDI,EBX
004033a7  750c                 JNZ 0x004033b5
004033a9  ff1520604000         CALL dword ptr [0x00406020]
004033af  8bf8                 MOV EDI,EAX
004033b1  3bfb                 CMP EDI,EBX
004033b3  743c                 JZ 0x004033f1
004033b5  381f                 CMP byte ptr [EDI],BL
004033b7  8bc7                 MOV EAX,EDI
004033b9  740a                 JZ 0x004033c5
004033bb  40                   INC EAX
004033bc  3818                 CMP byte ptr [EAX],BL
004033be  75fb                 JNZ 0x004033bb
004033c0  40                   INC EAX
004033c1  3818                 CMP byte ptr [EAX],BL
004033c3  75f6                 JNZ 0x004033bb
004033c5  2bc7                 SUB EAX,EDI
004033c7  40                   INC EAX
004033c8  8be8                 MOV EBP,EAX
004033ca  55                   PUSH EBP
004033cb  e840110000           CALL 0x00404510
004033d0  8bf0                 MOV ESI,EAX
004033d2  59                   POP ECX
004033d3  3bf3                 CMP ESI,EBX
004033d5  7504                 JNZ 0x004033db
004033d7  33f6                 XOR ESI,ESI
004033d9  eb0b                 JMP 0x004033e6
004033db  55                   PUSH EBP
004033dc  57                   PUSH EDI
004033dd  56                   PUSH ESI
004033de  e8ad110000           CALL 0x00404590
004033e3  83c40c               ADD ESP,0xc
004033e6  57                   PUSH EDI
004033e7  ff1590604000         CALL dword ptr [0x00406090]
004033ed  8bc6                 MOV EAX,ESI
004033ef  eb02                 JMP 0x004033f3
004033f1  33c0                 XOR EAX,EAX
004033f3  5f                   POP EDI
004033f4  5e                   POP ESI
004033f5  5d                   POP EBP
004033f6  5b                   POP EBX
004033f7  59                   POP ECX
004033f8  59                   POP ECX
004033f9  c3                   RET

; ==== FUNCTION FUN_004033fa entry=004033fa sig=undefined __stdcall FUN_004033fa(void)
004033fa  83ec44               SUB ESP,0x44
004033fd  53                   PUSH EBX
004033fe  55                   PUSH EBP
004033ff  56                   PUSH ESI
00403400  57                   PUSH EDI
00403401  6800010000           PUSH 0x100
00403406  e805110000           CALL 0x00404510
0040340b  8bf0                 MOV ESI,EAX
0040340d  59                   POP ECX
0040340e  85f6                 TEST ESI,ESI
00403410  7508                 JNZ 0x0040341a
00403412  6a1b                 PUSH 0x1b
00403414  e85beeffff           CALL 0x00402274
00403419  59                   POP ECX
0040341a  893540804100         MOV dword ptr [0x00418040],ESI
00403420  c7054081410020000000 MOV dword ptr [0x00418140],0x20
0040342a  8d8600010000         LEA EAX,[ESI + 0x100]
00403430  3bf0                 CMP ESI,EAX
00403432  731a                 JNC 0x0040344e
00403434  80660400             AND byte ptr [ESI + 0x4],0x0
00403438  830eff               OR dword ptr [ESI],0xffffffff
0040343b  c646050a             MOV byte ptr [ESI + 0x5],0xa
0040343f  a140804100           MOV EAX,[0x00418040]
00403444  83c608               ADD ESI,0x8
00403447  0500010000           ADD EAX,0x100
0040344c  ebe2                 JMP 0x00403430
0040344e  8d442410             LEA EAX,[ESP + 0x10]
00403452  50                   PUSH EAX
00403453  ff1570604000         CALL dword ptr [0x00406070]
00403459  66837c244200         CMP word ptr [ESP + 0x42],0x0
0040345f  0f84c5000000         JZ 0x0040352a
00403465  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00403469  85c0                 TEST EAX,EAX
0040346b  0f84b9000000         JZ 0x0040352a
00403471  8b30                 MOV ESI,dword ptr [EAX]
00403473  8d6804               LEA EBP,[EAX + 0x4]
00403476  b800080000           MOV EAX,0x800
0040347b  3bf0                 CMP ESI,EAX
0040347d  8d1c2e               LEA EBX,[ESI + EBP*0x1]
00403480  7c02                 JL 0x00403484
00403482  8bf0                 MOV ESI,EAX
00403484  393540814100         CMP dword ptr [0x00418140],ESI
0040348a  7d52                 JGE 0x004034de
0040348c  bf44804100           MOV EDI,0x418044
00403491  6800010000           PUSH 0x100
00403496  e875100000           CALL 0x00404510
0040349b  85c0                 TEST EAX,EAX
0040349d  59                   POP ECX
0040349e  7438                 JZ 0x004034d8
004034a0  83054081410020       ADD dword ptr [0x00418140],0x20
004034a7  8907                 MOV dword ptr [EDI],EAX
004034a9  8d8800010000         LEA ECX,[EAX + 0x100]
004034af  3bc1                 CMP EAX,ECX
004034b1  7318                 JNC 0x004034cb
004034b3  80600400             AND byte ptr [EAX + 0x4],0x0
004034b7  8308ff               OR dword ptr [EAX],0xffffffff
004034ba  c640050a             MOV byte ptr [EAX + 0x5],0xa
004034be  8b0f                 MOV ECX,dword ptr [EDI]
004034c0  83c008               ADD EAX,0x8
004034c3  81c100010000         ADD ECX,0x100
004034c9  ebe4                 JMP 0x004034af
004034cb  83c704               ADD EDI,0x4
004034ce  393540814100         CMP dword ptr [0x00418140],ESI
004034d4  7cbb                 JL 0x00403491
004034d6  eb06                 JMP 0x004034de
004034d8  8b3540814100         MOV ESI,dword ptr [0x00418140]
004034de  33ff                 XOR EDI,EDI
004034e0  85f6                 TEST ESI,ESI
004034e2  7e46                 JLE 0x0040352a
004034e4  8b03                 MOV EAX,dword ptr [EBX]
004034e6  83f8ff               CMP EAX,-0x1
004034e9  7436                 JZ 0x00403521
004034eb  8a4d00               MOV CL,byte ptr [EBP]
004034ee  f6c101               TEST CL,0x1
004034f1  742e                 JZ 0x00403521
004034f3  f6c108               TEST CL,0x8
004034f6  750b                 JNZ 0x00403503
004034f8  50                   PUSH EAX
004034f9  ff15ac604000         CALL dword ptr [0x004060ac]
004034ff  85c0                 TEST EAX,EAX
00403501  741e                 JZ 0x00403521
00403503  8bc7                 MOV EAX,EDI
00403505  8bcf                 MOV ECX,EDI
00403507  c1f805               SAR EAX,0x5
0040350a  83e11f               AND ECX,0x1f
0040350d  8b048540804100       MOV EAX,dword ptr [EAX*0x4 + 0x418040]
00403514  8d04c8               LEA EAX,[EAX + ECX*0x8]
00403517  8b0b                 MOV ECX,dword ptr [EBX]
00403519  8908                 MOV dword ptr [EAX],ECX
0040351b  8a4d00               MOV CL,byte ptr [EBP]
0040351e  884804               MOV byte ptr [EAX + 0x4],CL
00403521  47                   INC EDI
00403522  45                   INC EBP
00403523  83c304               ADD EBX,0x4
00403526  3bfe                 CMP EDI,ESI
00403528  7cba                 JL 0x004034e4
0040352a  33db                 XOR EBX,EBX
0040352c  a140804100           MOV EAX,[0x00418040]
00403531  833cd8ff             CMP dword ptr [EAX + EBX*0x8],-0x1
00403535  8d34d8               LEA ESI,[EAX + EBX*0x8]
00403538  754d                 JNZ 0x00403587
0040353a  85db                 TEST EBX,EBX
0040353c  c6460481             MOV byte ptr [ESI + 0x4],0x81
00403540  7505                 JNZ 0x00403547
00403542  6af6                 PUSH -0xa
00403544  58                   POP EAX
00403545  eb0a                 JMP 0x00403551
00403547  8bc3                 MOV EAX,EBX
00403549  48                   DEC EAX
0040354a  f7d8                 NEG EAX
0040354c  1bc0                 SBB EAX,EAX
0040354e  83c0f5               ADD EAX,-0xb
00403551  50                   PUSH EAX
00403552  ff15a8604000         CALL dword ptr [0x004060a8]
00403558  8bf8                 MOV EDI,EAX
0040355a  83ffff               CMP EDI,-0x1
0040355d  7417                 JZ 0x00403576
0040355f  57                   PUSH EDI
00403560  ff15ac604000         CALL dword ptr [0x004060ac]
00403566  85c0                 TEST EAX,EAX
00403568  740c                 JZ 0x00403576
0040356a  25ff000000           AND EAX,0xff
0040356f  893e                 MOV dword ptr [ESI],EDI
00403571  83f802               CMP EAX,0x2
00403574  7506                 JNZ 0x0040357c
00403576  804e0440             OR byte ptr [ESI + 0x4],0x40
0040357a  eb0f                 JMP 0x0040358b
0040357c  83f803               CMP EAX,0x3
0040357f  750a                 JNZ 0x0040358b
00403581  804e0408             OR byte ptr [ESI + 0x4],0x8
00403585  eb04                 JMP 0x0040358b
00403587  804e0480             OR byte ptr [ESI + 0x4],0x80
0040358b  43                   INC EBX
0040358c  83fb03               CMP EBX,0x3
0040358f  7c9b                 JL 0x0040352c
00403591  ff3540814100         PUSH dword ptr [0x00418140]
00403597  ff15a4604000         CALL dword ptr [0x004060a4]
0040359d  5f                   POP EDI
0040359e  5e                   POP ESI
0040359f  5d                   POP EBP
004035a0  5b                   POP EBX
004035a1  83c444               ADD ESP,0x44
004035a4  c3                   RET

; ==== FUNCTION FUN_004035a5 entry=004035a5 sig=undefined4 __cdecl FUN_004035a5(int param_1)
004035a5  33c0                 XOR EAX,EAX
004035a7  6a00                 PUSH 0x0
004035a9  39442408             CMP dword ptr [ESP + 0x8],EAX
004035ad  6800100000           PUSH 0x1000
004035b2  0f94c0               SETZ AL
004035b5  50                   PUSH EAX
004035b6  ff15b4604000         CALL dword ptr [0x004060b4]
004035bc  85c0                 TEST EAX,EAX
004035be  a324804100           MOV [0x00418024],EAX
004035c3  7415                 JZ 0x004035da
004035c5  e8fb120000           CALL 0x004048c5
004035ca  85c0                 TEST EAX,EAX
004035cc  750f                 JNZ 0x004035dd
004035ce  ff3524804100         PUSH dword ptr [0x00418024]
004035d4  ff1588604000         CALL dword ptr [0x00406088]
004035da  33c0                 XOR EAX,EAX
004035dc  c3                   RET
004035dd  6a01                 PUSH 0x1
004035df  58                   POP EAX
004035e0  c3                   RET
; undefined 3 bytes at 004035e1

; ==== FUNCTION __global_unwind2 entry=004035e4 sig=undefined __cdecl __global_unwind2(PVOID param_1)
004035e4  55                   PUSH EBP
004035e5  8bec                 MOV EBP,ESP
004035e7  53                   PUSH EBX
004035e8  56                   PUSH ESI
004035e9  57                   PUSH EDI
004035ea  55                   PUSH EBP
004035eb  6a00                 PUSH 0x0
004035ed  6a00                 PUSH 0x0
004035ef  68fc354000           PUSH 0x4035fc
004035f4  ff7508               PUSH dword ptr [EBP + 0x8]
004035f7  e864260000           CALL 0x00405c60
004035fc  5d                   POP EBP
004035fd  5f                   POP EDI
004035fe  5e                   POP ESI
004035ff  5b                   POP EBX
00403600  8be5                 MOV ESP,EBP
00403602  5d                   POP EBP
00403603  c3                   RET

; ==== FUNCTION FUN_00403604 entry=00403604 sig=undefined4 __cdecl FUN_00403604(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00403604  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403608  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
0040360f  b801000000           MOV EAX,0x1
00403614  740f                 JZ 0x00403625
00403616  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040361a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040361e  8902                 MOV dword ptr [EDX],EAX
00403620  b803000000           MOV EAX,0x3
00403625  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00403626 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00403626  53                   PUSH EBX
00403627  56                   PUSH ESI
00403628  57                   PUSH EDI
00403629  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040362d  50                   PUSH EAX
0040362e  6afe                 PUSH -0x2
00403630  6804364000           PUSH 0x403604
00403635  64ff3500000000       PUSH dword ptr FS:[0x0]
0040363c  64892500000000       MOV dword ptr FS:[0x0],ESP
00403643  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00403647  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040364a  8b700c               MOV ESI,dword ptr [EAX + 0xc]
0040364d  83feff               CMP ESI,-0x1
00403650  742e                 JZ 0x00403680
00403652  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00403656  7428                 JZ 0x00403680
00403658  8d3476               LEA ESI,[ESI + ESI*0x2]
0040365b  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
0040365e  894c2408             MOV dword ptr [ESP + 0x8],ECX
00403662  89480c               MOV dword ptr [EAX + 0xc],ECX
00403665  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
0040366a  7512                 JNZ 0x0040367e
0040366c  6801010000           PUSH 0x101
00403671  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00403675  e840000000           CALL 0x004036ba
0040367a  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
0040367e  ebc3                 JMP 0x00403643
00403680  648f0500000000       POP dword ptr FS:[0x0]
00403687  83c40c               ADD ESP,0xc
0040368a  5f                   POP EDI
0040368b  5e                   POP ESI
0040368c  5b                   POP EBX
0040368d  c3                   RET

; ==== FUNCTION FUN_0040368e entry=0040368e sig=undefined4 __stdcall FUN_0040368e(void)
0040368e  33c0                 XOR EAX,EAX
00403690  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
00403697  81790404364000       CMP dword ptr [ECX + 0x4],0x403604
0040369e  7510                 JNZ 0x004036b0
004036a0  8b510c               MOV EDX,dword ptr [ECX + 0xc]
004036a3  8b520c               MOV EDX,dword ptr [EDX + 0xc]
004036a6  395108               CMP dword ptr [ECX + 0x8],EDX
004036a9  7505                 JNZ 0x004036b0
004036ab  b801000000           MOV EAX,0x1
004036b0  c3                   RET

; ==== FUNCTION FUN_004036b1 entry=004036b1 sig=undefined FUN_004036b1(void)
004036b1  53                   PUSH EBX
004036b2  51                   PUSH ECX
004036b3  bb64744000           MOV EBX,0x407464
004036b8  eb0a                 JMP 0x004036c4

; ==== FUNCTION FUN_004036ba entry=004036ba sig=undefined __stdcall FUN_004036ba(void)
004036ba  53                   PUSH EBX
004036bb  51                   PUSH ECX
004036bc  bb64744000           MOV EBX,0x407464
004036c1  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004036c4  894b08               MOV dword ptr [EBX + 0x8],ECX
004036c7  894304               MOV dword ptr [EBX + 0x4],EAX
004036ca  896b0c               MOV dword ptr [EBX + 0xc],EBP
004036cd  59                   POP ECX
004036ce  5b                   POP EBX
004036cf  c20400               RET 0x4
; undefined 10 bytes at 004036d2

; ==== FUNCTION FUN_004036dc entry=004036dc sig=undefined4 __cdecl FUN_004036dc(int param_1, PVOID param_2, undefined4 param_3)
004036dc  55                   PUSH EBP
004036dd  8bec                 MOV EBP,ESP
004036df  83ec08               SUB ESP,0x8
004036e2  53                   PUSH EBX
004036e3  56                   PUSH ESI
004036e4  57                   PUSH EDI
004036e5  55                   PUSH EBP
004036e6  fc                   CLD
004036e7  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
004036ea  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004036ed  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
004036f4  0f8582000000         JNZ 0x0040377c
004036fa  8945f8               MOV dword ptr [EBP + -0x8],EAX
004036fd  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00403700  8945fc               MOV dword ptr [EBP + -0x4],EAX
00403703  8d45f8               LEA EAX,[EBP + -0x8]
00403706  8943fc               MOV dword ptr [EBX + -0x4],EAX
00403709  8b730c               MOV ESI,dword ptr [EBX + 0xc]
0040370c  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040370f  83feff               CMP ESI,-0x1
00403712  7461                 JZ 0x00403775
00403714  8d0c76               LEA ECX,[ESI + ESI*0x2]
00403717  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
0040371c  7445                 JZ 0x00403763
0040371e  56                   PUSH ESI
0040371f  55                   PUSH EBP
00403720  8d6b10               LEA EBP,[EBX + 0x10]
00403723  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00403727  5d                   POP EBP
00403728  5e                   POP ESI
00403729  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040372c  0bc0                 OR EAX,EAX
0040372e  7433                 JZ 0x00403763
00403730  783c                 JS 0x0040376e
00403732  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00403735  53                   PUSH EBX
00403736  e8a9feffff           CALL 0x004035e4
0040373b  83c404               ADD ESP,0x4
0040373e  8d6b10               LEA EBP,[EBX + 0x10]
00403741  56                   PUSH ESI
00403742  53                   PUSH EBX
00403743  e8defeffff           CALL 0x00403626
00403748  83c408               ADD ESP,0x8
0040374b  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040374e  6a01                 PUSH 0x1
00403750  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
00403754  e861ffffff           CALL 0x004036ba
00403759  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
0040375c  89430c               MOV dword ptr [EBX + 0xc],EAX
0040375f  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
00403763  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00403766  8d0c76               LEA ECX,[ESI + ESI*0x2]
00403769  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
0040376c  eba1                 JMP 0x0040370f
0040376e  b800000000           MOV EAX,0x0
00403773  eb1c                 JMP 0x00403791
00403775  b801000000           MOV EAX,0x1
0040377a  eb15                 JMP 0x00403791
0040377c  55                   PUSH EBP
0040377d  8d6b10               LEA EBP,[EBX + 0x10]
00403780  6aff                 PUSH -0x1
00403782  53                   PUSH EBX
00403783  e89efeffff           CALL 0x00403626
00403788  83c408               ADD ESP,0x8
0040378b  5d                   POP EBP
0040378c  b801000000           MOV EAX,0x1
00403791  5d                   POP EBP
00403792  5f                   POP EDI
00403793  5e                   POP ESI
00403794  5b                   POP EBX
00403795  8be5                 MOV ESP,EBP
00403797  5d                   POP EBP
00403798  c3                   RET

; ==== FUNCTION FUN_00403799 entry=00403799 sig=undefined __stdcall FUN_00403799(int param_1)
00403799  55                   PUSH EBP
0040379a  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040379e  8b29                 MOV EBP,dword ptr [ECX]
004037a0  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
004037a3  50                   PUSH EAX
004037a4  8b4118               MOV EAX,dword ptr [ECX + 0x18]
004037a7  50                   PUSH EAX
004037a8  e879feffff           CALL 0x00403626
004037ad  83c408               ADD ESP,0x8
004037b0  5d                   POP EBP
004037b1  c20400               RET 0x4

; ==== FUNCTION FUN_004037b4 entry=004037b4 sig=undefined __stdcall FUN_004037b4(void)
004037b4  a1186c4100           MOV EAX,[0x00416c18]
004037b9  83f801               CMP EAX,0x1
004037bc  740d                 JZ 0x004037cb
004037be  85c0                 TEST EAX,EAX
004037c0  752a                 JNZ 0x004037ec
004037c2  833da471400001       CMP dword ptr [0x004071a4],0x1
004037c9  7521                 JNZ 0x004037ec
004037cb  68fc000000           PUSH 0xfc
004037d0  e818000000           CALL 0x004037ed
004037d5  a1746d4100           MOV EAX,[0x00416d74]
004037da  59                   POP ECX
004037db  85c0                 TEST EAX,EAX
004037dd  7402                 JZ 0x004037e1
004037df  ffd0                 CALL EAX
004037e1  68ff000000           PUSH 0xff
004037e6  e802000000           CALL 0x004037ed
004037eb  59                   POP ECX
004037ec  c3                   RET

; ==== FUNCTION FUN_004037ed entry=004037ed sig=undefined __cdecl FUN_004037ed(DWORD param_1)
004037ed  55                   PUSH EBP
004037ee  8bec                 MOV EBP,ESP
004037f0  81eca4010000         SUB ESP,0x1a4
004037f6  8b5508               MOV EDX,dword ptr [EBP + 0x8]
004037f9  33c9                 XOR ECX,ECX
004037fb  b878744000           MOV EAX,0x407478
00403800  3b10                 CMP EDX,dword ptr [EAX]
00403802  740b                 JZ 0x0040380f
00403804  83c008               ADD EAX,0x8
00403807  41                   INC ECX
00403808  3d08754000           CMP EAX,0x407508
0040380d  7cf1                 JL 0x00403800
0040380f  56                   PUSH ESI
00403810  8bf1                 MOV ESI,ECX
00403812  c1e603               SHL ESI,0x3
00403815  3b9678744000         CMP EDX,dword ptr [ESI + 0x407478]
0040381b  0f851c010000         JNZ 0x0040393d
00403821  a1186c4100           MOV EAX,[0x00416c18]
00403826  83f801               CMP EAX,0x1
00403829  0f84e8000000         JZ 0x00403917
0040382f  85c0                 TEST EAX,EAX
00403831  750d                 JNZ 0x00403840
00403833  833da471400001       CMP dword ptr [0x004071a4],0x1
0040383a  0f84d7000000         JZ 0x00403917
00403840  81fafc000000         CMP EDX,0xfc
00403846  0f84f1000000         JZ 0x0040393d
0040384c  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
00403852  6804010000           PUSH 0x104
00403857  50                   PUSH EAX
00403858  6a00                 PUSH 0x0
0040385a  ff158c604000         CALL dword ptr [0x0040608c]
00403860  85c0                 TEST EAX,EAX
00403862  7513                 JNZ 0x00403877
00403864  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040386a  6880644000           PUSH 0x406480
0040386f  50                   PUSH EAX
00403870  e8ab0b0000           CALL 0x00404420
00403875  59                   POP ECX
00403876  59                   POP ECX
00403877  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040387d  57                   PUSH EDI
0040387e  50                   PUSH EAX
0040387f  8dbd5cfeffff         LEA EDI,[EBP + 0xfffffe5c]
00403885  e826040000           CALL 0x00403cb0
0040388a  40                   INC EAX
0040388b  59                   POP ECX
0040388c  83f83c               CMP EAX,0x3c
0040388f  7629                 JBE 0x004038ba
00403891  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
00403897  50                   PUSH EAX
00403898  e813040000           CALL 0x00403cb0
0040389d  8bf8                 MOV EDI,EAX
0040389f  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
004038a5  83e83b               SUB EAX,0x3b
004038a8  6a03                 PUSH 0x3
004038aa  03f8                 ADD EDI,EAX
004038ac  687c644000           PUSH 0x40647c
004038b1  57                   PUSH EDI
004038b2  e8c9e7ffff           CALL 0x00402080
004038b7  83c410               ADD ESP,0x10
004038ba  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
004038c0  6860644000           PUSH 0x406460
004038c5  50                   PUSH EAX
004038c6  e8550b0000           CALL 0x00404420
004038cb  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
004038d1  57                   PUSH EDI
004038d2  50                   PUSH EAX
004038d3  e8580b0000           CALL 0x00404430
004038d8  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
004038de  685c644000           PUSH 0x40645c
004038e3  50                   PUSH EAX
004038e4  e8470b0000           CALL 0x00404430
004038e9  ffb67c744000         PUSH dword ptr [ESI + 0x40747c]
004038ef  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
004038f5  50                   PUSH EAX
004038f6  e8350b0000           CALL 0x00404430
004038fb  6810200100           PUSH 0x12010
00403900  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00403906  6834644000           PUSH 0x406434
0040390b  50                   PUSH EAX
0040390c  e8fd170000           CALL 0x0040510e
00403911  83c42c               ADD ESP,0x2c
00403914  5f                   POP EDI
00403915  eb26                 JMP 0x0040393d
00403917  8d4508               LEA EAX,[EBP + 0x8]
0040391a  8db67c744000         LEA ESI,[ESI + 0x40747c]
00403920  6a00                 PUSH 0x0
00403922  50                   PUSH EAX
00403923  ff36                 PUSH dword ptr [ESI]
00403925  e886030000           CALL 0x00403cb0
0040392a  59                   POP ECX
0040392b  50                   PUSH EAX
0040392c  ff36                 PUSH dword ptr [ESI]
0040392e  6af4                 PUSH -0xc
00403930  ff15a8604000         CALL dword ptr [0x004060a8]
00403936  50                   PUSH EAX
00403937  ff15b0604000         CALL dword ptr [0x004060b0]
0040393d  5e                   POP ESI
0040393e  c9                   LEAVE
0040393f  c3                   RET

; ==== FUNCTION FUN_00403940 entry=00403940 sig=DWORD __cdecl FUN_00403940(uint param_1, LONG param_2, DWORD param_3)
00403940  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403944  53                   PUSH EBX
00403945  3b0540814100         CMP EAX,dword ptr [0x00418140]
0040394b  56                   PUSH ESI
0040394c  57                   PUSH EDI
0040394d  7373                 JNC 0x004039c2
0040394f  8bc8                 MOV ECX,EAX
00403951  8bf0                 MOV ESI,EAX
00403953  c1f905               SAR ECX,0x5
00403956  83e61f               AND ESI,0x1f
00403959  8d3c8d40804100       LEA EDI,[ECX*0x4 + 0x418040]
00403960  c1e603               SHL ESI,0x3
00403963  8b0f                 MOV ECX,dword ptr [EDI]
00403965  f644310401           TEST byte ptr [ECX + ESI*0x1 + 0x4],0x1
0040396a  7456                 JZ 0x004039c2
0040396c  50                   PUSH EAX
0040396d  e806190000           CALL 0x00405278
00403972  83f8ff               CMP EAX,-0x1
00403975  59                   POP ECX
00403976  750c                 JNZ 0x00403984
00403978  c7051c6c410009000000 MOV dword ptr [0x00416c1c],0x9
00403982  eb4f                 JMP 0x004039d3
00403984  ff742418             PUSH dword ptr [ESP + 0x18]
00403988  6a00                 PUSH 0x0
0040398a  ff74241c             PUSH dword ptr [ESP + 0x1c]
0040398e  50                   PUSH EAX
0040398f  ff15c0604000         CALL dword ptr [0x004060c0]
00403995  8bd8                 MOV EBX,EAX
00403997  83fbff               CMP EBX,-0x1
0040399a  7508                 JNZ 0x004039a4
0040399c  ff15c4604000         CALL dword ptr [0x004060c4]
004039a2  eb02                 JMP 0x004039a6
004039a4  33c0                 XOR EAX,EAX
004039a6  85c0                 TEST EAX,EAX
004039a8  7409                 JZ 0x004039b3
004039aa  50                   PUSH EAX
004039ab  e8e7170000           CALL 0x00405197
004039b0  59                   POP ECX
004039b1  eb20                 JMP 0x004039d3
004039b3  8b07                 MOV EAX,dword ptr [EDI]
004039b5  80643004fd           AND byte ptr [EAX + ESI*0x1 + 0x4],0xfd
004039ba  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
004039be  8bc3                 MOV EAX,EBX
004039c0  eb14                 JMP 0x004039d6
004039c2  8325206c410000       AND dword ptr [0x00416c20],0x0
004039c9  c7051c6c410009000000 MOV dword ptr [0x00416c1c],0x9
004039d3  83c8ff               OR EAX,0xffffffff
004039d6  5f                   POP EDI
004039d7  5e                   POP ESI
004039d8  5b                   POP EBX
004039d9  c3                   RET

; ==== FUNCTION FUN_004039da entry=004039da sig=int __cdecl FUN_004039da(DWORD param_1, char * param_2, uint param_3)
004039da  55                   PUSH EBP
004039db  8bec                 MOV EBP,ESP
004039dd  81ec14040000         SUB ESP,0x414
004039e3  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004039e6  53                   PUSH EBX
004039e7  3b0d40814100         CMP ECX,dword ptr [0x00418140]
004039ed  56                   PUSH ESI
004039ee  57                   PUSH EDI
004039ef  0f8379010000         JNC 0x00403b6e
004039f5  8bc1                 MOV EAX,ECX
004039f7  8bf1                 MOV ESI,ECX
004039f9  c1f805               SAR EAX,0x5
004039fc  83e61f               AND ESI,0x1f
004039ff  8d1c8540804100       LEA EBX,[EAX*0x4 + 0x418040]
00403a06  c1e603               SHL ESI,0x3
00403a09  8b03                 MOV EAX,dword ptr [EBX]
00403a0b  8a443004             MOV AL,byte ptr [EAX + ESI*0x1 + 0x4]
00403a0f  a801                 TEST AL,0x1
00403a11  0f8457010000         JZ 0x00403b6e
00403a17  33ff                 XOR EDI,EDI
00403a19  397d10               CMP dword ptr [EBP + 0x10],EDI
00403a1c  897df8               MOV dword ptr [EBP + -0x8],EDI
00403a1f  897df0               MOV dword ptr [EBP + -0x10],EDI
00403a22  7507                 JNZ 0x00403a2b
00403a24  33c0                 XOR EAX,EAX
00403a26  e957010000           JMP 0x00403b82
00403a2b  a820                 TEST AL,0x20
00403a2d  740c                 JZ 0x00403a3b
00403a2f  6a02                 PUSH 0x2
00403a31  57                   PUSH EDI
00403a32  51                   PUSH ECX
00403a33  e808ffffff           CALL 0x00403940
00403a38  83c40c               ADD ESP,0xc
00403a3b  8b03                 MOV EAX,dword ptr [EBX]
00403a3d  03c6                 ADD EAX,ESI
00403a3f  f6400480             TEST byte ptr [EAX + 0x4],0x80
00403a43  0f84c1000000         JZ 0x00403b0a
00403a49  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00403a4c  397d10               CMP dword ptr [EBP + 0x10],EDI
00403a4f  8945fc               MOV dword ptr [EBP + -0x4],EAX
00403a52  897d08               MOV dword ptr [EBP + 0x8],EDI
00403a55  0f86e7000000         JBE 0x00403b42
00403a5b  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
00403a61  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403a64  2b4d0c               SUB ECX,dword ptr [EBP + 0xc]
00403a67  3b4d10               CMP ECX,dword ptr [EBP + 0x10]
00403a6a  7329                 JNC 0x00403a95
00403a6c  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00403a6f  ff45fc               INC dword ptr [EBP + -0x4]
00403a72  8a09                 MOV CL,byte ptr [ECX]
00403a74  80f90a               CMP CL,0xa
00403a77  7507                 JNZ 0x00403a80
00403a79  ff45f0               INC dword ptr [EBP + -0x10]
00403a7c  c6000d               MOV byte ptr [EAX],0xd
00403a7f  40                   INC EAX
00403a80  8808                 MOV byte ptr [EAX],CL
00403a82  40                   INC EAX
00403a83  8bc8                 MOV ECX,EAX
00403a85  8d95ecfbffff         LEA EDX,[EBP + 0xfffffbec]
00403a8b  2bca                 SUB ECX,EDX
00403a8d  81f900040000         CMP ECX,0x400
00403a93  7ccc                 JL 0x00403a61
00403a95  8bf8                 MOV EDI,EAX
00403a97  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
00403a9d  2bf8                 SUB EDI,EAX
00403a9f  8d45f4               LEA EAX,[EBP + -0xc]
00403aa2  6a00                 PUSH 0x0
00403aa4  50                   PUSH EAX
00403aa5  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
00403aab  57                   PUSH EDI
00403aac  50                   PUSH EAX
00403aad  8b03                 MOV EAX,dword ptr [EBX]
00403aaf  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00403ab2  ff15b0604000         CALL dword ptr [0x004060b0]
00403ab8  85c0                 TEST EAX,EAX
00403aba  7443                 JZ 0x00403aff
00403abc  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00403abf  0145f8               ADD dword ptr [EBP + -0x8],EAX
00403ac2  3bc7                 CMP EAX,EDI
00403ac4  7c0b                 JL 0x00403ad1
00403ac6  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00403ac9  2b450c               SUB EAX,dword ptr [EBP + 0xc]
00403acc  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00403acf  728a                 JC 0x00403a5b
00403ad1  33ff                 XOR EDI,EDI
00403ad3  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00403ad6  3bc7                 CMP EAX,EDI
00403ad8  0f858b000000         JNZ 0x00403b69
00403ade  397d08               CMP dword ptr [EBP + 0x8],EDI
00403ae1  745f                 JZ 0x00403b42
00403ae3  6a05                 PUSH 0x5
00403ae5  58                   POP EAX
00403ae6  394508               CMP dword ptr [EBP + 0x8],EAX
00403ae9  754c                 JNZ 0x00403b37
00403aeb  c7051c6c410009000000 MOV dword ptr [0x00416c1c],0x9
00403af5  a3206c4100           MOV [0x00416c20],EAX
00403afa  e980000000           JMP 0x00403b7f
00403aff  ff15c4604000         CALL dword ptr [0x004060c4]
00403b05  894508               MOV dword ptr [EBP + 0x8],EAX
00403b08  ebc7                 JMP 0x00403ad1
00403b0a  8d4df4               LEA ECX,[EBP + -0xc]
00403b0d  57                   PUSH EDI
00403b0e  51                   PUSH ECX
00403b0f  ff7510               PUSH dword ptr [EBP + 0x10]
00403b12  ff750c               PUSH dword ptr [EBP + 0xc]
00403b15  ff30                 PUSH dword ptr [EAX]
00403b17  ff15b0604000         CALL dword ptr [0x004060b0]
00403b1d  85c0                 TEST EAX,EAX
00403b1f  740b                 JZ 0x00403b2c
00403b21  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00403b24  897d08               MOV dword ptr [EBP + 0x8],EDI
00403b27  8945f8               MOV dword ptr [EBP + -0x8],EAX
00403b2a  eba7                 JMP 0x00403ad3
00403b2c  ff15c4604000         CALL dword ptr [0x004060c4]
00403b32  894508               MOV dword ptr [EBP + 0x8],EAX
00403b35  eb9c                 JMP 0x00403ad3
00403b37  ff7508               PUSH dword ptr [EBP + 0x8]
00403b3a  e858160000           CALL 0x00405197
00403b3f  59                   POP ECX
00403b40  eb3d                 JMP 0x00403b7f
00403b42  8b03                 MOV EAX,dword ptr [EBX]
00403b44  f644300440           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x40
00403b49  740c                 JZ 0x00403b57
00403b4b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00403b4e  80381a               CMP byte ptr [EAX],0x1a
00403b51  0f84cdfeffff         JZ 0x00403a24
00403b57  c7051c6c41001c000000 MOV dword ptr [0x00416c1c],0x1c
00403b61  893d206c4100         MOV dword ptr [0x00416c20],EDI
00403b67  eb16                 JMP 0x00403b7f
00403b69  2b45f0               SUB EAX,dword ptr [EBP + -0x10]
00403b6c  eb14                 JMP 0x00403b82
00403b6e  8325206c410000       AND dword ptr [0x00416c20],0x0
00403b75  c7051c6c410009000000 MOV dword ptr [0x00416c1c],0x9
00403b7f  83c8ff               OR EAX,0xffffffff
00403b82  5f                   POP EDI
00403b83  5e                   POP ESI
00403b84  5b                   POP EBX
00403b85  c9                   LEAVE
00403b86  c3                   RET

; ==== FUNCTION FUN_00403b87 entry=00403b87 sig=undefined __cdecl FUN_00403b87(undefined4 * param_1)
00403b87  ff05786d4100         INC dword ptr [0x00416d78]
00403b8d  6800100000           PUSH 0x1000
00403b92  e879090000           CALL 0x00404510
00403b97  59                   POP ECX
00403b98  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403b9c  85c0                 TEST EAX,EAX
00403b9e  894108               MOV dword ptr [ECX + 0x8],EAX
00403ba1  740d                 JZ 0x00403bb0
00403ba3  83490c08             OR dword ptr [ECX + 0xc],0x8
00403ba7  c7411800100000       MOV dword ptr [ECX + 0x18],0x1000
00403bae  eb11                 JMP 0x00403bc1
00403bb0  83490c04             OR dword ptr [ECX + 0xc],0x4
00403bb4  8d4114               LEA EAX,[ECX + 0x14]
00403bb7  894108               MOV dword ptr [ECX + 0x8],EAX
00403bba  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
00403bc1  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00403bc4  83610400             AND dword ptr [ECX + 0x4],0x0
00403bc8  8901                 MOV dword ptr [ECX],EAX
00403bca  c3                   RET

; ==== FUNCTION FUN_00403bcb entry=00403bcb sig=byte __cdecl FUN_00403bcb(uint param_1)
00403bcb  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403bcf  3b0540814100         CMP EAX,dword ptr [0x00418140]
00403bd5  7203                 JC 0x00403bda
00403bd7  33c0                 XOR EAX,EAX
00403bd9  c3                   RET
00403bda  8bc8                 MOV ECX,EAX
00403bdc  83e01f               AND EAX,0x1f
00403bdf  c1f905               SAR ECX,0x5
00403be2  8b0c8d40804100       MOV ECX,dword ptr [ECX*0x4 + 0x418040]
00403be9  8a44c104             MOV AL,byte ptr [ECX + EAX*0x8 + 0x4]
00403bed  83e040               AND EAX,0x40
00403bf0  c3                   RET

; ==== FUNCTION FUN_00403bf1 entry=00403bf1 sig=undefined __stdcall FUN_00403bf1(void)
00403bf1  a120804100           MOV EAX,[0x00418020]
00403bf6  56                   PUSH ESI
00403bf7  6a14                 PUSH 0x14
00403bf9  85c0                 TEST EAX,EAX
00403bfb  5e                   POP ESI
00403bfc  7507                 JNZ 0x00403c05
00403bfe  b800020000           MOV EAX,0x200
00403c03  eb06                 JMP 0x00403c0b
00403c05  3bc6                 CMP EAX,ESI
00403c07  7d07                 JGE 0x00403c10
00403c09  8bc6                 MOV EAX,ESI
00403c0b  a320804100           MOV [0x00418020],EAX
00403c10  6a04                 PUSH 0x4
00403c12  50                   PUSH EAX
00403c13  e89d160000           CALL 0x004052b5
00403c18  59                   POP ECX
00403c19  a308704100           MOV [0x00417008],EAX
00403c1e  85c0                 TEST EAX,EAX
00403c20  59                   POP ECX
00403c21  7521                 JNZ 0x00403c44
00403c23  6a04                 PUSH 0x4
00403c25  56                   PUSH ESI
00403c26  893520804100         MOV dword ptr [0x00418020],ESI
00403c2c  e884160000           CALL 0x004052b5
00403c31  59                   POP ECX
00403c32  a308704100           MOV [0x00417008],EAX
00403c37  85c0                 TEST EAX,EAX
00403c39  59                   POP ECX
00403c3a  7508                 JNZ 0x00403c44
00403c3c  6a1a                 PUSH 0x1a
00403c3e  e831e6ffff           CALL 0x00402274
00403c43  59                   POP ECX
00403c44  33c9                 XOR ECX,ECX
00403c46  b808754000           MOV EAX,0x407508
00403c4b  8b1508704100         MOV EDX,dword ptr [0x00417008]
00403c51  890411               MOV dword ptr [ECX + EDX*0x1],EAX
00403c54  83c020               ADD EAX,0x20
00403c57  83c104               ADD ECX,0x4
00403c5a  3d88774000           CMP EAX,0x407788
00403c5f  7cea                 JL 0x00403c4b
00403c61  33d2                 XOR EDX,EDX
00403c63  b918754000           MOV ECX,0x407518
00403c68  8bc2                 MOV EAX,EDX
00403c6a  8bf2                 MOV ESI,EDX
00403c6c  c1f805               SAR EAX,0x5
00403c6f  83e61f               AND ESI,0x1f
00403c72  8b048540804100       MOV EAX,dword ptr [EAX*0x4 + 0x418040]
00403c79  8b04f0               MOV EAX,dword ptr [EAX + ESI*0x8]
00403c7c  83f8ff               CMP EAX,-0x1
00403c7f  7404                 JZ 0x00403c85
00403c81  85c0                 TEST EAX,EAX
00403c83  7503                 JNZ 0x00403c88
00403c85  8309ff               OR dword ptr [ECX],0xffffffff
00403c88  83c120               ADD ECX,0x20
00403c8b  42                   INC EDX
00403c8c  81f978754000         CMP ECX,0x407578
00403c92  7cd4                 JL 0x00403c68
00403c94  5e                   POP ESI
00403c95  c3                   RET

; ==== FUNCTION FUN_00403c96 entry=00403c96 sig=undefined FUN_00403c96(void)
00403c96  e886170000           CALL 0x00405421
00403c9b  803d5c6c410000       CMP byte ptr [0x00416c5c],0x0
00403ca2  7405                 JZ 0x00403ca9
00403ca4  e989160000           JMP 0x00405332
00403ca9  c3                   RET

; ==== FUNCTION FUN_00403caa entry=00403caa sig=undefined FUN_00403caa(void)
00403caa  cc                   INT3

; ==== FUNCTION FUN_00403cab entry=00403cab sig=undefined FUN_00403cab(void)
00403cab  cc                   INT3

; ==== FUNCTION FUN_00403cac entry=00403cac sig=undefined FUN_00403cac(void)
00403cac  cc                   INT3

; ==== FUNCTION FUN_00403cad entry=00403cad sig=undefined FUN_00403cad(void)
00403cad  cc                   INT3

; ==== FUNCTION FUN_00403cae entry=00403cae sig=undefined FUN_00403cae(void)
00403cae  cc                   INT3

; ==== FUNCTION FUN_00403caf entry=00403caf sig=undefined FUN_00403caf(void)
00403caf  cc                   INT3

; ==== FUNCTION _strlen entry=00403cb0 sig=size_t __cdecl _strlen(char * _Str)
00403cb0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403cb4  f7c103000000         TEST ECX,0x3
00403cba  7414                 JZ 0x00403cd0
00403cbc  8a01                 MOV AL,byte ptr [ECX]
00403cbe  41                   INC ECX
00403cbf  84c0                 TEST AL,AL
00403cc1  7440                 JZ 0x00403d03
00403cc3  f7c103000000         TEST ECX,0x3
00403cc9  75f1                 JNZ 0x00403cbc
00403ccb  0500000000           ADD EAX,0x0
00403cd0  8b01                 MOV EAX,dword ptr [ECX]
00403cd2  bafffefe7e           MOV EDX,0x7efefeff
00403cd7  03d0                 ADD EDX,EAX
00403cd9  83f0ff               XOR EAX,0xffffffff
00403cdc  33c2                 XOR EAX,EDX
00403cde  83c104               ADD ECX,0x4
00403ce1  a900010181           TEST EAX,0x81010100
00403ce6  74e8                 JZ 0x00403cd0
00403ce8  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
00403ceb  84c0                 TEST AL,AL
00403ced  7432                 JZ 0x00403d21
00403cef  84e4                 TEST AH,AH
00403cf1  7424                 JZ 0x00403d17
00403cf3  a90000ff00           TEST EAX,0xff0000
00403cf8  7413                 JZ 0x00403d0d
00403cfa  a9000000ff           TEST EAX,0xff000000
00403cff  7402                 JZ 0x00403d03
00403d01  ebcd                 JMP 0x00403cd0
00403d03  8d41ff               LEA EAX,[ECX + -0x1]
00403d06  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403d0a  2bc1                 SUB EAX,ECX
00403d0c  c3                   RET
00403d0d  8d41fe               LEA EAX,[ECX + -0x2]
00403d10  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403d14  2bc1                 SUB EAX,ECX
00403d16  c3                   RET
00403d17  8d41fd               LEA EAX,[ECX + -0x3]
00403d1a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403d1e  2bc1                 SUB EAX,ECX
00403d20  c3                   RET
00403d21  8d41fc               LEA EAX,[ECX + -0x4]
00403d24  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403d28  2bc1                 SUB EAX,ECX
00403d2a  c3                   RET

; ==== FUNCTION FUN_00403d2b entry=00403d2b sig=int __cdecl FUN_00403d2b(LPSTR param_1, WCHAR param_2)
00403d2b  55                   PUSH EBP
00403d2c  8bec                 MOV EBP,ESP
00403d2e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403d31  85c0                 TEST EAX,EAX
00403d33  7502                 JNZ 0x00403d37
00403d35  5d                   POP EBP
00403d36  c3                   RET
00403d37  833d986d410000       CMP dword ptr [0x00416d98],0x0
00403d3e  7512                 JNZ 0x00403d52
00403d40  668b4d0c             MOV CX,word ptr [EBP + 0xc]
00403d44  6681f9ff00           CMP CX,0xff
00403d49  7739                 JA 0x00403d84
00403d4b  6a01                 PUSH 0x1
00403d4d  8808                 MOV byte ptr [EAX],CL
00403d4f  58                   POP EAX
00403d50  5d                   POP EBP
00403d51  c3                   RET
00403d52  8d4d08               LEA ECX,[EBP + 0x8]
00403d55  83650800             AND dword ptr [EBP + 0x8],0x0
00403d59  51                   PUSH ECX
00403d5a  6a00                 PUSH 0x0
00403d5c  ff35bc734000         PUSH dword ptr [0x004073bc]
00403d62  50                   PUSH EAX
00403d63  8d450c               LEA EAX,[EBP + 0xc]
00403d66  6a01                 PUSH 0x1
00403d68  50                   PUSH EAX
00403d69  6820020000           PUSH 0x220
00403d6e  ff35a86d4100         PUSH dword ptr [0x00416da8]
00403d74  ff1598604000         CALL dword ptr [0x00406098]
00403d7a  85c0                 TEST EAX,EAX
00403d7c  7406                 JZ 0x00403d84
00403d7e  837d0800             CMP dword ptr [EBP + 0x8],0x0
00403d82  740d                 JZ 0x00403d91
00403d84  c7051c6c41002a000000 MOV dword ptr [0x00416c1c],0x2a
00403d8e  83c8ff               OR EAX,0xffffffff
00403d91  5d                   POP EBP
00403d92  c3                   RET
; undefined 13 bytes at 00403d93

; ==== FUNCTION __aulldiv entry=00403da0 sig=undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
00403da0  53                   PUSH EBX
00403da1  56                   PUSH ESI
00403da2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403da6  0bc0                 OR EAX,EAX
00403da8  7518                 JNZ 0x00403dc2
00403daa  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403dae  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403db2  33d2                 XOR EDX,EDX
00403db4  f7f1                 DIV ECX
00403db6  8bd8                 MOV EBX,EAX
00403db8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00403dbc  f7f1                 DIV ECX
00403dbe  8bd3                 MOV EDX,EBX
00403dc0  eb41                 JMP 0x00403e03
00403dc2  8bc8                 MOV ECX,EAX
00403dc4  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00403dc8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403dcc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00403dd0  d1e9                 SHR ECX,0x1
00403dd2  d1db                 RCR EBX,0x1
00403dd4  d1ea                 SHR EDX,0x1
00403dd6  d1d8                 RCR EAX,0x1
00403dd8  0bc9                 OR ECX,ECX
00403dda  75f4                 JNZ 0x00403dd0
00403ddc  f7f3                 DIV EBX
00403dde  8bf0                 MOV ESI,EAX
00403de0  f7642418             MUL dword ptr [ESP + 0x18]
00403de4  8bc8                 MOV ECX,EAX
00403de6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403dea  f7e6                 MUL ESI
00403dec  03d1                 ADD EDX,ECX
00403dee  720e                 JC 0x00403dfe
00403df0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
00403df4  7708                 JA 0x00403dfe
00403df6  7207                 JC 0x00403dff
00403df8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
00403dfc  7601                 JBE 0x00403dff
00403dfe  4e                   DEC ESI
00403dff  33d2                 XOR EDX,EDX
00403e01  8bc6                 MOV EAX,ESI
00403e03  5e                   POP ESI
00403e04  5b                   POP EBX
00403e05  c21000               RET 0x10
; undefined 8 bytes at 00403e08

; ==== FUNCTION __aullrem entry=00403e10 sig=undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
00403e10  53                   PUSH EBX
00403e11  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403e15  0bc0                 OR EAX,EAX
00403e17  7518                 JNZ 0x00403e31
00403e19  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403e1d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00403e21  33d2                 XOR EDX,EDX
00403e23  f7f1                 DIV ECX
00403e25  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403e29  f7f1                 DIV ECX
00403e2b  8bc2                 MOV EAX,EDX
00403e2d  33d2                 XOR EDX,EDX
00403e2f  eb50                 JMP 0x00403e81
00403e31  8bc8                 MOV ECX,EAX
00403e33  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00403e37  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403e3b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403e3f  d1e9                 SHR ECX,0x1
00403e41  d1db                 RCR EBX,0x1
00403e43  d1ea                 SHR EDX,0x1
00403e45  d1d8                 RCR EAX,0x1
00403e47  0bc9                 OR ECX,ECX
00403e49  75f4                 JNZ 0x00403e3f
00403e4b  f7f3                 DIV EBX
00403e4d  8bc8                 MOV ECX,EAX
00403e4f  f7642414             MUL dword ptr [ESP + 0x14]
00403e53  91                   XCHG EAX,ECX
00403e54  f7642410             MUL dword ptr [ESP + 0x10]
00403e58  03d1                 ADD EDX,ECX
00403e5a  720e                 JC 0x00403e6a
00403e5c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
00403e60  7708                 JA 0x00403e6a
00403e62  720e                 JC 0x00403e72
00403e64  3b442408             CMP EAX,dword ptr [ESP + 0x8]
00403e68  7608                 JBE 0x00403e72
00403e6a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
00403e6e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
00403e72  2b442408             SUB EAX,dword ptr [ESP + 0x8]
00403e76  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
00403e7a  f7da                 NEG EDX
00403e7c  f7d8                 NEG EAX
00403e7e  83da00               SBB EDX,0x0
00403e81  5b                   POP EBX
00403e82  c21000               RET 0x10

; ==== FUNCTION FUN_00403e85 entry=00403e85 sig=BOOL __cdecl FUN_00403e85(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
00403e85  55                   PUSH EBP
00403e86  8bec                 MOV EBP,ESP
00403e88  6aff                 PUSH -0x1
00403e8a  68a0644000           PUSH 0x4064a0
00403e8f  68dc364000           PUSH 0x4036dc
00403e94  64a100000000         MOV EAX,FS:[0x0]
00403e9a  50                   PUSH EAX
00403e9b  64892500000000       MOV dword ptr FS:[0x0],ESP
00403ea2  83ec18               SUB ESP,0x18
00403ea5  53                   PUSH EBX
00403ea6  56                   PUSH ESI
00403ea7  57                   PUSH EDI
00403ea8  8965e8               MOV dword ptr [EBP + -0x18],ESP
00403eab  a17c6d4100           MOV EAX,[0x00416d7c]
00403eb0  33db                 XOR EBX,EBX
00403eb2  3bc3                 CMP EAX,EBX
00403eb4  753e                 JNZ 0x00403ef4
00403eb6  8d45e4               LEA EAX,[EBP + -0x1c]
00403eb9  50                   PUSH EAX
00403eba  6a01                 PUSH 0x1
00403ebc  5e                   POP ESI
00403ebd  56                   PUSH ESI
00403ebe  689c644000           PUSH 0x40649c
00403ec3  56                   PUSH ESI
00403ec4  ff1564604000         CALL dword ptr [0x00406064]
00403eca  85c0                 TEST EAX,EAX
00403ecc  7404                 JZ 0x00403ed2
00403ece  8bc6                 MOV EAX,ESI
00403ed0  eb1d                 JMP 0x00403eef
00403ed2  8d45e4               LEA EAX,[EBP + -0x1c]
00403ed5  50                   PUSH EAX
00403ed6  56                   PUSH ESI
00403ed7  6898644000           PUSH 0x406498
00403edc  56                   PUSH ESI
00403edd  53                   PUSH EBX
00403ede  ff15c8604000         CALL dword ptr [0x004060c8]
00403ee4  85c0                 TEST EAX,EAX
00403ee6  0f84ce000000         JZ 0x00403fba
00403eec  6a02                 PUSH 0x2
00403eee  58                   POP EAX
00403eef  a37c6d4100           MOV [0x00416d7c],EAX
00403ef4  83f802               CMP EAX,0x2
00403ef7  7524                 JNZ 0x00403f1d
00403ef9  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
00403efc  3bc3                 CMP EAX,EBX
00403efe  7505                 JNZ 0x00403f05
00403f00  a1986d4100           MOV EAX,[0x00416d98]
00403f05  ff7514               PUSH dword ptr [EBP + 0x14]
00403f08  ff7510               PUSH dword ptr [EBP + 0x10]
00403f0b  ff750c               PUSH dword ptr [EBP + 0xc]
00403f0e  ff7508               PUSH dword ptr [EBP + 0x8]
00403f11  50                   PUSH EAX
00403f12  ff15c8604000         CALL dword ptr [0x004060c8]
00403f18  e99f000000           JMP 0x00403fbc
00403f1d  83f801               CMP EAX,0x1
00403f20  0f8594000000         JNZ 0x00403fba
00403f26  395d18               CMP dword ptr [EBP + 0x18],EBX
00403f29  7508                 JNZ 0x00403f33
00403f2b  a1a86d4100           MOV EAX,[0x00416da8]
00403f30  894518               MOV dword ptr [EBP + 0x18],EAX
00403f33  53                   PUSH EBX
00403f34  53                   PUSH EBX
00403f35  ff7510               PUSH dword ptr [EBP + 0x10]
00403f38  ff750c               PUSH dword ptr [EBP + 0xc]
00403f3b  8b4520               MOV EAX,dword ptr [EBP + 0x20]
00403f3e  f7d8                 NEG EAX
00403f40  1bc0                 SBB EAX,EAX
00403f42  83e008               AND EAX,0x8
00403f45  40                   INC EAX
00403f46  50                   PUSH EAX
00403f47  ff7518               PUSH dword ptr [EBP + 0x18]
00403f4a  ff15b8604000         CALL dword ptr [0x004060b8]
00403f50  8945e0               MOV dword ptr [EBP + -0x20],EAX
00403f53  3bc3                 CMP EAX,EBX
00403f55  7463                 JZ 0x00403fba
00403f57  895dfc               MOV dword ptr [EBP + -0x4],EBX
00403f5a  8d3c00               LEA EDI,[EAX + EAX*0x1]
00403f5d  8bc7                 MOV EAX,EDI
00403f5f  83c003               ADD EAX,0x3
00403f62  24fc                 AND AL,0xfc
00403f64  e897150000           CALL 0x00405500
00403f69  8965e8               MOV dword ptr [EBP + -0x18],ESP
00403f6c  8bf4                 MOV ESI,ESP
00403f6e  8975dc               MOV dword ptr [EBP + -0x24],ESI
00403f71  57                   PUSH EDI
00403f72  53                   PUSH EBX
00403f73  56                   PUSH ESI
00403f74  e827150000           CALL 0x004054a0
00403f79  83c40c               ADD ESP,0xc
00403f7c  eb0b                 JMP 0x00403f89

; ==== FUNCTION FUN_00403f7e entry=00403f7e sig=undefined4 __stdcall FUN_00403f7e(void)
00403f7e  6a01                 PUSH 0x1
00403f80  58                   POP EAX
00403f81  c3                   RET

; ==== FUNCTION FUN_00403f82 entry=00403f82 sig=undefined FUN_00403f82(void)
00403f82  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00403f85  33db                 XOR EBX,EBX
00403f87  33f6                 XOR ESI,ESI
00403f89  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00403f8d  3bf3                 CMP ESI,EBX
00403f8f  7429                 JZ 0x00403fba
00403f91  ff75e0               PUSH dword ptr [EBP + -0x20]
00403f94  56                   PUSH ESI
00403f95  ff7510               PUSH dword ptr [EBP + 0x10]
00403f98  ff750c               PUSH dword ptr [EBP + 0xc]
00403f9b  6a01                 PUSH 0x1
00403f9d  ff7518               PUSH dword ptr [EBP + 0x18]
00403fa0  ff15b8604000         CALL dword ptr [0x004060b8]
00403fa6  3bc3                 CMP EAX,EBX
00403fa8  7410                 JZ 0x00403fba
00403faa  ff7514               PUSH dword ptr [EBP + 0x14]
00403fad  50                   PUSH EAX
00403fae  56                   PUSH ESI
00403faf  ff7508               PUSH dword ptr [EBP + 0x8]
00403fb2  ff1564604000         CALL dword ptr [0x00406064]
00403fb8  eb02                 JMP 0x00403fbc
00403fba  33c0                 XOR EAX,EAX
00403fbc  8d65cc               LEA ESP,[EBP + -0x34]
00403fbf  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00403fc2  64890d00000000       MOV dword ptr FS:[0x0],ECX
00403fc9  5f                   POP EDI
00403fca  5e                   POP ESI
00403fcb  5b                   POP EBX
00403fcc  c9                   LEAVE
00403fcd  c3                   RET

; ==== FUNCTION FUN_00403fce entry=00403fce sig=undefined __cdecl FUN_00403fce(byte param_1)
00403fce  6a04                 PUSH 0x4
00403fd0  6a00                 PUSH 0x0
00403fd2  ff74240c             PUSH dword ptr [ESP + 0xc]
00403fd6  e804000000           CALL 0x00403fdf
00403fdb  83c40c               ADD ESP,0xc
00403fde  c3                   RET

; ==== FUNCTION FUN_00403fdf entry=00403fdf sig=undefined4 __cdecl FUN_00403fdf(byte param_1, uint param_2, byte param_3)
00403fdf  0fb6442404           MOVZX EAX,byte ptr [ESP + 0x4]
00403fe4  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
00403fe8  8488016f4100         TEST byte ptr [EAX + 0x416f01],CL
00403fee  751c                 JNZ 0x0040400c
00403ff0  837c240800           CMP dword ptr [ESP + 0x8],0x0
00403ff5  740e                 JZ 0x00404005
00403ff7  0fb70445ba714000     MOVZX EAX,word ptr [EAX*0x2 + 0x4071ba]
00403fff  23442408             AND EAX,dword ptr [ESP + 0x8]
00404003  eb02                 JMP 0x00404007
00404005  33c0                 XOR EAX,EAX
00404007  85c0                 TEST EAX,EAX
00404009  7501                 JNZ 0x0040400c
0040400b  c3                   RET
0040400c  6a01                 PUSH 0x1
0040400e  58                   POP EAX
0040400f  c3                   RET

; ==== FUNCTION FUN_00404010 entry=00404010 sig=undefined4 __cdecl FUN_00404010(int param_1)
00404010  55                   PUSH EBP
00404011  8bec                 MOV EBP,ESP
00404013  83ec18               SUB ESP,0x18
00404016  53                   PUSH EBX
00404017  56                   PUSH ESI
00404018  57                   PUSH EDI
00404019  ff7508               PUSH dword ptr [EBP + 0x8]
0040401c  e888010000           CALL 0x004041a9
00404021  8bf0                 MOV ESI,EAX
00404023  59                   POP ECX
00404024  3b35d46d4100         CMP ESI,dword ptr [0x00416dd4]
0040402a  897508               MOV dword ptr [EBP + 0x8],ESI
0040402d  0f846a010000         JZ 0x0040419d
00404033  33db                 XOR EBX,EBX
00404035  3bf3                 CMP ESI,EBX
00404037  0f8456010000         JZ 0x00404193
0040403d  33d2                 XOR EDX,EDX
0040403f  b8b8774000           MOV EAX,0x4077b8
00404044  3930                 CMP dword ptr [EAX],ESI
00404046  7472                 JZ 0x004040ba
00404048  83c030               ADD EAX,0x30
0040404b  42                   INC EDX
0040404c  3da8784000           CMP EAX,0x4078a8
00404051  7cf1                 JL 0x00404044
00404053  8d45e8               LEA EAX,[EBP + -0x18]
00404056  50                   PUSH EAX
00404057  56                   PUSH ESI
00404058  ff1560604000         CALL dword ptr [0x00406060]
0040405e  83f801               CMP EAX,0x1
00404061  0f8524010000         JNZ 0x0040418b
00404067  6a40                 PUSH 0x40
00404069  33c0                 XOR EAX,EAX
0040406b  59                   POP ECX
0040406c  bf006f4100           MOV EDI,0x416f00
00404071  837de801             CMP dword ptr [EBP + -0x18],0x1
00404075  8935d46d4100         MOV dword ptr [0x00416dd4],ESI
0040407b  f3ab                 STOSD.REP ES:EDI
0040407d  aa                   STOSB ES:EDI
0040407e  891d04704100         MOV dword ptr [0x00417004],EBX
00404084  0f86ef000000         JBE 0x00404179
0040408a  807dee00             CMP byte ptr [EBP + -0x12],0x0
0040408e  0f84bb000000         JZ 0x0040414f
00404094  8d4def               LEA ECX,[EBP + -0x11]
00404097  8a11                 MOV DL,byte ptr [ECX]
00404099  84d2                 TEST DL,DL
0040409b  0f84ae000000         JZ 0x0040414f
004040a1  0fb641ff             MOVZX EAX,byte ptr [ECX + -0x1]
004040a5  0fb6d2               MOVZX EDX,DL
004040a8  3bc2                 CMP EAX,EDX
004040aa  0f8793000000         JA 0x00404143
004040b0  8088016f410004       OR byte ptr [EAX + 0x416f01],0x4
004040b7  40                   INC EAX
004040b8  ebee                 JMP 0x004040a8
004040ba  6a40                 PUSH 0x40
004040bc  33c0                 XOR EAX,EAX
004040be  59                   POP ECX
004040bf  bf006f4100           MOV EDI,0x416f00
004040c4  f3ab                 STOSD.REP ES:EDI
004040c6  8d3452               LEA ESI,[EDX + EDX*0x2]
004040c9  895dfc               MOV dword ptr [EBP + -0x4],EBX
004040cc  c1e604               SHL ESI,0x4
004040cf  aa                   STOSB ES:EDI
004040d0  8d9ec8774000         LEA EBX,[ESI + 0x4077c8]
004040d6  803b00               CMP byte ptr [EBX],0x0
004040d9  8bcb                 MOV ECX,EBX
004040db  742c                 JZ 0x00404109
004040dd  8a5101               MOV DL,byte ptr [ECX + 0x1]
004040e0  84d2                 TEST DL,DL
004040e2  7425                 JZ 0x00404109
004040e4  0fb601               MOVZX EAX,byte ptr [ECX]
004040e7  0fb6fa               MOVZX EDI,DL
004040ea  3bc7                 CMP EAX,EDI
004040ec  7714                 JA 0x00404102
004040ee  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004040f1  8a92b0774000         MOV DL,byte ptr [EDX + 0x4077b0]
004040f7  0890016f4100         OR byte ptr [EAX + 0x416f01],DL
004040fd  40                   INC EAX
004040fe  3bc7                 CMP EAX,EDI
00404100  76f5                 JBE 0x004040f7
00404102  41                   INC ECX
00404103  41                   INC ECX
00404104  803900               CMP byte ptr [ECX],0x0
00404107  75d4                 JNZ 0x004040dd
00404109  ff45fc               INC dword ptr [EBP + -0x4]
0040410c  83c308               ADD EBX,0x8
0040410f  837dfc04             CMP dword ptr [EBP + -0x4],0x4
00404113  72c1                 JC 0x004040d6
00404115  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404118  c705ec6d410001000000 MOV dword ptr [0x00416dec],0x1
00404122  50                   PUSH EAX
00404123  a3d46d4100           MOV [0x00416dd4],EAX
00404128  e8c6000000           CALL 0x004041f3
0040412d  8db6bc774000         LEA ESI,[ESI + 0x4077bc]
00404133  bfe06d4100           MOV EDI,0x416de0
00404138  a5                   MOVSD ES:EDI,ESI
00404139  a5                   MOVSD ES:EDI,ESI
0040413a  59                   POP ECX
0040413b  a304704100           MOV [0x00417004],EAX
00404140  a5                   MOVSD ES:EDI,ESI
00404141  eb55                 JMP 0x00404198
00404143  41                   INC ECX
00404144  41                   INC ECX
00404145  8079ff00             CMP byte ptr [ECX + -0x1],0x0
00404149  0f8548ffffff         JNZ 0x00404097
0040414f  6a01                 PUSH 0x1
00404151  58                   POP EAX
00404152  8088016f410008       OR byte ptr [EAX + 0x416f01],0x8
00404159  40                   INC EAX
0040415a  3dff000000           CMP EAX,0xff
0040415f  72f1                 JC 0x00404152
00404161  56                   PUSH ESI
00404162  e88c000000           CALL 0x004041f3
00404167  59                   POP ECX
00404168  a304704100           MOV [0x00417004],EAX
0040416d  c705ec6d410001000000 MOV dword ptr [0x00416dec],0x1
00404177  eb06                 JMP 0x0040417f
00404179  891dec6d4100         MOV dword ptr [0x00416dec],EBX
0040417f  33c0                 XOR EAX,EAX
00404181  bfe06d4100           MOV EDI,0x416de0
00404186  ab                   STOSD ES:EDI
00404187  ab                   STOSD ES:EDI
00404188  ab                   STOSD ES:EDI
00404189  eb0d                 JMP 0x00404198
0040418b  391d806d4100         CMP dword ptr [0x00416d80],EBX
00404191  740e                 JZ 0x004041a1
00404193  e88e000000           CALL 0x00404226
00404198  e8b2000000           CALL 0x0040424f
0040419d  33c0                 XOR EAX,EAX
0040419f  eb03                 JMP 0x004041a4
004041a1  83c8ff               OR EAX,0xffffffff
004041a4  5f                   POP EDI
004041a5  5e                   POP ESI
004041a6  5b                   POP EBX
004041a7  c9                   LEAVE
004041a8  c3                   RET

; ==== FUNCTION FUN_004041a9 entry=004041a9 sig=int __cdecl FUN_004041a9(int param_1)
004041a9  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004041ad  8325806d410000       AND dword ptr [0x00416d80],0x0
004041b4  83f8fe               CMP EAX,-0x2
004041b7  7510                 JNZ 0x004041c9
004041b9  c705806d410001000000 MOV dword ptr [0x00416d80],0x1
004041c3  ff2558604000         JMP dword ptr [0x00406058]
004041c9  83f8fd               CMP EAX,-0x3
004041cc  7510                 JNZ 0x004041de
004041ce  c705806d410001000000 MOV dword ptr [0x00416d80],0x1
004041d8  ff2568604000         JMP dword ptr [0x00406068]
004041de  83f8fc               CMP EAX,-0x4
004041e1  750f                 JNZ 0x004041f2
004041e3  a1a86d4100           MOV EAX,[0x00416da8]
004041e8  c705806d410001000000 MOV dword ptr [0x00416d80],0x1
004041f2  c3                   RET

; ==== FUNCTION FUN_004041f3 entry=004041f3 sig=undefined4 __cdecl FUN_004041f3(int param_1)
004041f3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004041f7  2da4030000           SUB EAX,0x3a4
004041fc  7422                 JZ 0x00404220
004041fe  83e804               SUB EAX,0x4
00404201  7417                 JZ 0x0040421a
00404203  83e80d               SUB EAX,0xd
00404206  740c                 JZ 0x00404214
00404208  48                   DEC EAX
00404209  7403                 JZ 0x0040420e
0040420b  33c0                 XOR EAX,EAX
0040420d  c3                   RET
0040420e  b804040000           MOV EAX,0x404
00404213  c3                   RET
00404214  b812040000           MOV EAX,0x412
00404219  c3                   RET
0040421a  b804080000           MOV EAX,0x804
0040421f  c3                   RET
00404220  b811040000           MOV EAX,0x411
00404225  c3                   RET

; ==== FUNCTION FUN_00404226 entry=00404226 sig=undefined __stdcall FUN_00404226(void)
00404226  57                   PUSH EDI
00404227  6a40                 PUSH 0x40
00404229  59                   POP ECX
0040422a  33c0                 XOR EAX,EAX
0040422c  bf006f4100           MOV EDI,0x416f00
00404231  f3ab                 STOSD.REP ES:EDI
00404233  aa                   STOSB ES:EDI
00404234  33c0                 XOR EAX,EAX
00404236  bfe06d4100           MOV EDI,0x416de0
0040423b  a3d46d4100           MOV [0x00416dd4],EAX
00404240  a3ec6d4100           MOV [0x00416dec],EAX
00404245  a304704100           MOV [0x00417004],EAX
0040424a  ab                   STOSD ES:EDI
0040424b  ab                   STOSD ES:EDI
0040424c  ab                   STOSD ES:EDI
0040424d  5f                   POP EDI
0040424e  c3                   RET

; ==== FUNCTION FUN_0040424f entry=0040424f sig=undefined __stdcall FUN_0040424f(void)
0040424f  55                   PUSH EBP
00404250  8bec                 MOV EBP,ESP
00404252  81ec14050000         SUB ESP,0x514
00404258  8d45ec               LEA EAX,[EBP + -0x14]
0040425b  56                   PUSH ESI
0040425c  50                   PUSH EAX
0040425d  ff35d46d4100         PUSH dword ptr [0x00416dd4]
00404263  ff1560604000         CALL dword ptr [0x00406060]
00404269  83f801               CMP EAX,0x1
0040426c  0f8516010000         JNZ 0x00404388
00404272  33c0                 XOR EAX,EAX
00404274  be00010000           MOV ESI,0x100
00404279  888405ecfeffff       MOV byte ptr [EBP + EAX*0x1 + 0xfffffeec],AL
00404280  40                   INC EAX
00404281  3bc6                 CMP EAX,ESI
00404283  72f4                 JC 0x00404279
00404285  8a45f2               MOV AL,byte ptr [EBP + -0xe]
00404288  c685ecfeffff20       MOV byte ptr [EBP + 0xfffffeec],0x20
0040428f  84c0                 TEST AL,AL
00404291  7437                 JZ 0x004042ca
00404293  53                   PUSH EBX
00404294  57                   PUSH EDI
00404295  8d55f3               LEA EDX,[EBP + -0xd]
00404298  0fb60a               MOVZX ECX,byte ptr [EDX]
0040429b  0fb6c0               MOVZX EAX,AL
0040429e  3bc1                 CMP EAX,ECX
004042a0  771d                 JA 0x004042bf
004042a2  2bc8                 SUB ECX,EAX
004042a4  8dbc05ecfeffff       LEA EDI,[EBP + EAX*0x1 + 0xfffffeec]
004042ab  41                   INC ECX
004042ac  b820202020           MOV EAX,0x20202020
004042b1  8bd9                 MOV EBX,ECX
004042b3  c1e902               SHR ECX,0x2
004042b6  f3ab                 STOSD.REP ES:EDI
004042b8  8bcb                 MOV ECX,EBX
004042ba  83e103               AND ECX,0x3
004042bd  f3aa                 STOSB.REP ES:EDI
004042bf  42                   INC EDX
004042c0  42                   INC EDX
004042c1  8a42ff               MOV AL,byte ptr [EDX + -0x1]
004042c4  84c0                 TEST AL,AL
004042c6  75d0                 JNZ 0x00404298
004042c8  5f                   POP EDI
004042c9  5b                   POP EBX
004042ca  6a00                 PUSH 0x0
004042cc  8d85ecfaffff         LEA EAX,[EBP + 0xfffffaec]
004042d2  ff3504704100         PUSH dword ptr [0x00417004]
004042d8  ff35d46d4100         PUSH dword ptr [0x00416dd4]
004042de  50                   PUSH EAX
004042df  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
004042e5  56                   PUSH ESI
004042e6  50                   PUSH EAX
004042e7  6a01                 PUSH 0x1
004042e9  e897fbffff           CALL 0x00403e85
004042ee  6a00                 PUSH 0x0
004042f0  8d85ecfdffff         LEA EAX,[EBP + 0xfffffdec]
004042f6  ff35d46d4100         PUSH dword ptr [0x00416dd4]
004042fc  56                   PUSH ESI
004042fd  50                   PUSH EAX
004042fe  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00404304  56                   PUSH ESI
00404305  50                   PUSH EAX
00404306  56                   PUSH ESI
00404307  ff3504704100         PUSH dword ptr [0x00417004]
0040430d  e81d120000           CALL 0x0040552f
00404312  6a00                 PUSH 0x0
00404314  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
0040431a  ff35d46d4100         PUSH dword ptr [0x00416dd4]
00404320  56                   PUSH ESI
00404321  50                   PUSH EAX
00404322  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00404328  56                   PUSH ESI
00404329  50                   PUSH EAX
0040432a  6800020000           PUSH 0x200
0040432f  ff3504704100         PUSH dword ptr [0x00417004]
00404335  e8f5110000           CALL 0x0040552f
0040433a  83c45c               ADD ESP,0x5c
0040433d  33c0                 XOR EAX,EAX
0040433f  8d8decfaffff         LEA ECX,[EBP + 0xfffffaec]
00404345  668b11               MOV DX,word ptr [ECX]
00404348  f6c201               TEST DL,0x1
0040434b  7416                 JZ 0x00404363
0040434d  8088016f410010       OR byte ptr [EAX + 0x416f01],0x10
00404354  8a9405ecfdffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffdec]
0040435b  8890006e4100         MOV byte ptr [EAX + 0x416e00],DL
00404361  eb1c                 JMP 0x0040437f
00404363  f6c202               TEST DL,0x2
00404366  7410                 JZ 0x00404378
00404368  8088016f410020       OR byte ptr [EAX + 0x416f01],0x20
0040436f  8a9405ecfcffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffcec]
00404376  ebe3                 JMP 0x0040435b
00404378  80a0006e410000       AND byte ptr [EAX + 0x416e00],0x0
0040437f  40                   INC EAX
00404380  41                   INC ECX
00404381  41                   INC ECX
00404382  3bc6                 CMP EAX,ESI
00404384  72bf                 JC 0x00404345
00404386  eb49                 JMP 0x004043d1
00404388  33c0                 XOR EAX,EAX
0040438a  be00010000           MOV ESI,0x100
0040438f  83f841               CMP EAX,0x41
00404392  7219                 JC 0x004043ad
00404394  83f85a               CMP EAX,0x5a
00404397  7714                 JA 0x004043ad
00404399  8088016f410010       OR byte ptr [EAX + 0x416f01],0x10
004043a0  8ac8                 MOV CL,AL
004043a2  80c120               ADD CL,0x20
004043a5  8888006e4100         MOV byte ptr [EAX + 0x416e00],CL
004043ab  eb1f                 JMP 0x004043cc
004043ad  83f861               CMP EAX,0x61
004043b0  7213                 JC 0x004043c5
004043b2  83f87a               CMP EAX,0x7a
004043b5  770e                 JA 0x004043c5
004043b7  8088016f410020       OR byte ptr [EAX + 0x416f01],0x20
004043be  8ac8                 MOV CL,AL
004043c0  80e920               SUB CL,0x20
004043c3  ebe0                 JMP 0x004043a5
004043c5  80a0006e410000       AND byte ptr [EAX + 0x416e00],0x0
004043cc  40                   INC EAX
004043cd  3bc6                 CMP EAX,ESI
004043cf  72be                 JC 0x0040438f
004043d1  5e                   POP ESI
004043d2  c9                   LEAVE
004043d3  c3                   RET

; ==== FUNCTION FUN_004043d4 entry=004043d4 sig=undefined __stdcall FUN_004043d4(void)
004043d4  833d4881410000       CMP dword ptr [0x00418148],0x0
004043db  7512                 JNZ 0x004043ef
004043dd  6afd                 PUSH -0x3
004043df  e82cfcffff           CALL 0x00404010
004043e4  59                   POP ECX
004043e5  c7054881410001000000 MOV dword ptr [0x00418148],0x1
004043ef  c3                   RET

; ==== FUNCTION FUN_004043f0 entry=004043f0 sig=undefined __cdecl FUN_004043f0(LPVOID param_1)
004043f0  56                   PUSH ESI
004043f1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004043f5  85f6                 TEST ESI,ESI
004043f7  7424                 JZ 0x0040441d
004043f9  56                   PUSH ESI
004043fa  e804050000           CALL 0x00404903
004043ff  59                   POP ECX
00404400  85c0                 TEST EAX,EAX
00404402  56                   PUSH ESI
00404403  740a                 JZ 0x0040440f
00404405  50                   PUSH EAX
00404406  e823050000           CALL 0x0040492e
0040440b  59                   POP ECX
0040440c  59                   POP ECX
0040440d  5e                   POP ESI
0040440e  c3                   RET
0040440f  6a00                 PUSH 0x0
00404411  ff3524804100         PUSH dword ptr [0x00418024]
00404417  ff15a0604000         CALL dword ptr [0x004060a0]
0040441d  5e                   POP ESI
0040441e  c3                   RET
; undefined 1 bytes at 0040441f

; ==== FUNCTION FUN_00404420 entry=00404420 sig=uint * __cdecl FUN_00404420(uint * param_1, uint * param_2)
00404420  57                   PUSH EDI
00404421  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00404425  eb6a                 JMP 0x00404491

; ==== FUNCTION FUN_00404427 entry=00404427 sig=uint * __stdcall FUN_00404427(uint * param_1, uint * param_2)
00404427  8da42400000000       LEA ESP,[ESP]
0040442e  8bff                 MOV EDI,EDI

; ==== FUNCTION FUN_00404430 entry=00404430 sig=uint * __cdecl FUN_00404430(uint * param_1, uint * param_2)
00404430  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404434  57                   PUSH EDI
00404435  f7c103000000         TEST ECX,0x3
0040443b  740f                 JZ 0x0040444c
0040443d  8a01                 MOV AL,byte ptr [ECX]
0040443f  41                   INC ECX
00404440  84c0                 TEST AL,AL
00404442  743b                 JZ 0x0040447f
00404444  f7c103000000         TEST ECX,0x3
0040444a  75f1                 JNZ 0x0040443d
0040444c  8b01                 MOV EAX,dword ptr [ECX]
0040444e  bafffefe7e           MOV EDX,0x7efefeff
00404453  03d0                 ADD EDX,EAX
00404455  83f0ff               XOR EAX,0xffffffff
00404458  33c2                 XOR EAX,EDX
0040445a  83c104               ADD ECX,0x4
0040445d  a900010181           TEST EAX,0x81010100
00404462  74e8                 JZ 0x0040444c
00404464  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
00404467  84c0                 TEST AL,AL
00404469  7423                 JZ 0x0040448e
0040446b  84e4                 TEST AH,AH
0040446d  741a                 JZ 0x00404489
0040446f  a90000ff00           TEST EAX,0xff0000
00404474  740e                 JZ 0x00404484
00404476  a9000000ff           TEST EAX,0xff000000
0040447b  7402                 JZ 0x0040447f
0040447d  ebcd                 JMP 0x0040444c
0040447f  8d79ff               LEA EDI,[ECX + -0x1]
00404482  eb0d                 JMP 0x00404491
00404484  8d79fe               LEA EDI,[ECX + -0x2]
00404487  eb08                 JMP 0x00404491
00404489  8d79fd               LEA EDI,[ECX + -0x3]
0040448c  eb03                 JMP 0x00404491
0040448e  8d79fc               LEA EDI,[ECX + -0x4]
00404491  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00404495  f7c103000000         TEST ECX,0x3
0040449b  7419                 JZ 0x004044b6
0040449d  8a11                 MOV DL,byte ptr [ECX]
0040449f  41                   INC ECX
004044a0  84d2                 TEST DL,DL
004044a2  7464                 JZ 0x00404508
004044a4  8817                 MOV byte ptr [EDI],DL
004044a6  47                   INC EDI
004044a7  f7c103000000         TEST ECX,0x3
004044ad  75ee                 JNZ 0x0040449d
004044af  eb05                 JMP 0x004044b6
004044b1  8917                 MOV dword ptr [EDI],EDX
004044b3  83c704               ADD EDI,0x4
004044b6  bafffefe7e           MOV EDX,0x7efefeff
004044bb  8b01                 MOV EAX,dword ptr [ECX]
004044bd  03d0                 ADD EDX,EAX
004044bf  83f0ff               XOR EAX,0xffffffff
004044c2  33c2                 XOR EAX,EDX
004044c4  8b11                 MOV EDX,dword ptr [ECX]
004044c6  83c104               ADD ECX,0x4
004044c9  a900010181           TEST EAX,0x81010100
004044ce  74e1                 JZ 0x004044b1
004044d0  84d2                 TEST DL,DL
004044d2  7434                 JZ 0x00404508
004044d4  84f6                 TEST DH,DH
004044d6  7427                 JZ 0x004044ff
004044d8  f7c20000ff00         TEST EDX,0xff0000
004044de  7412                 JZ 0x004044f2
004044e0  f7c2000000ff         TEST EDX,0xff000000
004044e6  7402                 JZ 0x004044ea
004044e8  ebc7                 JMP 0x004044b1
004044ea  8917                 MOV dword ptr [EDI],EDX
004044ec  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004044f0  5f                   POP EDI
004044f1  c3                   RET
004044f2  668917               MOV word ptr [EDI],DX
004044f5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004044f9  c6470200             MOV byte ptr [EDI + 0x2],0x0
004044fd  5f                   POP EDI
004044fe  c3                   RET
004044ff  668917               MOV word ptr [EDI],DX
00404502  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404506  5f                   POP EDI
00404507  c3                   RET
00404508  8817                 MOV byte ptr [EDI],DL
0040450a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040450e  5f                   POP EDI
0040450f  c3                   RET

; ==== FUNCTION _malloc entry=00404510 sig=void * __cdecl _malloc(size_t _Size)
00404510  ff35b46d4100         PUSH dword ptr [0x00416db4]
00404516  ff742408             PUSH dword ptr [ESP + 0x8]
0040451a  e803000000           CALL 0x00404522
0040451f  59                   POP ECX
00404520  59                   POP ECX
00404521  c3                   RET

; ==== FUNCTION __nh_malloc entry=00404522 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
00404522  837c2404e0           CMP dword ptr [ESP + 0x4],-0x20
00404527  7722                 JA 0x0040454b
00404529  ff742404             PUSH dword ptr [ESP + 0x4]
0040452d  e81c000000           CALL 0x0040454e
00404532  85c0                 TEST EAX,EAX
00404534  59                   POP ECX
00404535  7516                 JNZ 0x0040454d
00404537  39442408             CMP dword ptr [ESP + 0x8],EAX
0040453b  7410                 JZ 0x0040454d
0040453d  ff742404             PUSH dword ptr [ESP + 0x4]
00404541  e838120000           CALL 0x0040577e
00404546  85c0                 TEST EAX,EAX
00404548  59                   POP ECX
00404549  75de                 JNZ 0x00404529
0040454b  33c0                 XOR EAX,EAX
0040454d  c3                   RET

; ==== FUNCTION FUN_0040454e entry=0040454e sig=undefined __cdecl FUN_0040454e(uint * param_1)
0040454e  56                   PUSH ESI
0040454f  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00404553  3b35b0784000         CMP ESI,dword ptr [0x004078b0]
00404559  770b                 JA 0x00404566
0040455b  56                   PUSH ESI
0040455c  e8f8060000           CALL 0x00404c59
00404561  85c0                 TEST EAX,EAX
00404563  59                   POP ECX
00404564  751c                 JNZ 0x00404582
00404566  85f6                 TEST ESI,ESI
00404568  7503                 JNZ 0x0040456d
0040456a  6a01                 PUSH 0x1
0040456c  5e                   POP ESI
0040456d  83c60f               ADD ESI,0xf
00404570  83e6f0               AND ESI,0xfffffff0
00404573  56                   PUSH ESI
00404574  6a00                 PUSH 0x0
00404576  ff3524804100         PUSH dword ptr [0x00418024]
0040457c  ff1554604000         CALL dword ptr [0x00406054]
00404582  5e                   POP ESI
00404583  c3                   RET
; undefined 12 bytes at 00404584

; ==== FUNCTION FUN_00404590 entry=00404590 sig=undefined4 * __cdecl FUN_00404590(undefined4 * param_1, undefined4 * param_2, uint param_3)
00404590  55                   PUSH EBP
00404591  8bec                 MOV EBP,ESP
00404593  57                   PUSH EDI
00404594  56                   PUSH ESI
00404595  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00404598  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040459b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040459e  8bc1                 MOV EAX,ECX
004045a0  8bd1                 MOV EDX,ECX
004045a2  03c6                 ADD EAX,ESI
004045a4  3bfe                 CMP EDI,ESI
004045a6  7608                 JBE 0x004045b0
004045a8  3bf8                 CMP EDI,EAX
004045aa  0f8278010000         JC 0x00404728
004045b0  f7c703000000         TEST EDI,0x3
004045b6  7514                 JNZ 0x004045cc
004045b8  c1e902               SHR ECX,0x2
004045bb  83e203               AND EDX,0x3
004045be  83f908               CMP ECX,0x8
004045c1  7229                 JC 0x004045ec
004045c3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004045c5::switchD:
004045c5  ff2495d8464000       JMP dword ptr [EDX*0x4 + 0x4046d8]
004045cc  8bc7                 MOV EAX,EDI
004045ce  ba03000000           MOV EDX,0x3
004045d3  83e904               SUB ECX,0x4
004045d6  720c                 JC 0x004045e4
switchD_004045e4::default:
004045d8  83e003               AND EAX,0x3
004045db  03c8                 ADD ECX,EAX
switchD_004045dd::switchD:
004045dd  ff2485f0454000       JMP dword ptr [EAX*0x4 + 0x4045f0]
switchD_004045e4::switchD:
004045e4  ff248de8464000       JMP dword ptr [ECX*0x4 + 0x4046e8]
; undefined 1 bytes at 004045eb
switchD_004045ec::switchD:
004045ec  ff248d6c464000       JMP dword ptr [ECX*0x4 + 0x40466c]
; undefined 1 bytes at 004045f3
switchD_004045dd::switchdataD_004045f4:
004045f4  addr 00404600
004045f8  addr 0040462c
004045fc  addr 00404650
switchD_004045dd::caseD_1:
00404600  23d1                 AND EDX,ECX
00404602  8a06                 MOV AL,byte ptr [ESI]
00404604  8807                 MOV byte ptr [EDI],AL
00404606  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404609  884701               MOV byte ptr [EDI + 0x1],AL
0040460c  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040460f  c1e902               SHR ECX,0x2
00404612  884702               MOV byte ptr [EDI + 0x2],AL
00404615  83c603               ADD ESI,0x3
00404618  83c703               ADD EDI,0x3
0040461b  83f908               CMP ECX,0x8
0040461e  72cc                 JC 0x004045ec
00404620  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404622::switchD:
00404622  ff2495d8464000       JMP dword ptr [EDX*0x4 + 0x4046d8]

; ==== FUNCTION FUN_00404629 entry=00404629 sig=undefined __fastcall FUN_00404629(uint param_1, uint param_2)
00404629  8d4900               LEA ECX,[ECX]
switchD_004045dd::caseD_2:
0040462c  23d1                 AND EDX,ECX
0040462e  8a06                 MOV AL,byte ptr [ESI]
00404630  8807                 MOV byte ptr [EDI],AL
00404632  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404635  c1e902               SHR ECX,0x2
00404638  884701               MOV byte ptr [EDI + 0x1],AL
0040463b  83c602               ADD ESI,0x2
0040463e  83c702               ADD EDI,0x2
00404641  83f908               CMP ECX,0x8
00404644  72a6                 JC 0x004045ec
00404646  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404648::switchD:
00404648  ff2495d8464000       JMP dword ptr [EDX*0x4 + 0x4046d8]
; undefined 1 bytes at 0040464f

; ==== FUNCTION switchD_004045dd::caseD_3 entry=00404650 sig=undefined caseD_3(void)
00404650  23d1                 AND EDX,ECX
00404652  8a06                 MOV AL,byte ptr [ESI]
00404654  8807                 MOV byte ptr [EDI],AL
00404656  46                   INC ESI
00404657  c1e902               SHR ECX,0x2
0040465a  47                   INC EDI
0040465b  83f908               CMP ECX,0x8
0040465e  728c                 JC 0x004045ec
00404660  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00404662::switchD:
00404662  ff2495d8464000       JMP dword ptr [EDX*0x4 + 0x4046d8]

; ==== FUNCTION FUN_00404669 entry=00404669 sig=undefined __stdcall FUN_00404669(void)
00404669  8d4900               LEA ECX,[ECX]
switchD_004045ec::switchdataD_0040466c:
0040466c  addr 004046cf
00404670  addr 004046bc
00404674  addr 004046b4
00404678  addr 004046ac
0040467c  addr 004046a4
00404680  addr 0040469c
00404684  addr 00404694
00404688  addr 0040468c
switchD_004045ec::caseD_7:
0040468c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00404690  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_004045ec::caseD_6:
00404694  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00404698  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_004045ec::caseD_5:
0040469c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
004046a0  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_004045ec::caseD_4:
004046a4  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
004046a8  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_004045ec::caseD_3:
004046ac  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
004046b0  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_004045ec::caseD_2:
004046b4  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
004046b8  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_004045ec::caseD_1:
004046bc  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004046c0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004046c4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004046cb  03f0                 ADD ESI,EAX
004046cd  03f8                 ADD EDI,EAX
switchD_004045ec::caseD_0:
004046cf  ff2495d8464000       JMP dword ptr [EDX*0x4 + 0x4046d8]

; ==== FUNCTION FUN_004046d6 entry=004046d6 sig=int __stdcall FUN_004046d6(void)
004046d6  8bff                 MOV EDI,EDI
switchD_004045c5::switchdataD_004046d8:
004046d8  addr 004046e8
004046dc  addr 004046f0
004046e0  addr 004046fc
004046e4  addr 00404710

; ==== FUNCTION switchD_004045c5::caseD_0 entry=004046e8 sig=undefined4 __stdcall caseD_0(void)
004046e8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004046eb  5e                   POP ESI
004046ec  5f                   POP EDI
004046ed  c9                   LEAVE
004046ee  c3                   RET
; undefined 1 bytes at 004046ef
switchD_004045c5::caseD_1:
004046f0  8a06                 MOV AL,byte ptr [ESI]
004046f2  8807                 MOV byte ptr [EDI],AL
004046f4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004046f7  5e                   POP ESI
004046f8  5f                   POP EDI
004046f9  c9                   LEAVE
004046fa  c3                   RET
; undefined 1 bytes at 004046fb
switchD_004045c5::caseD_2:
004046fc  8a06                 MOV AL,byte ptr [ESI]
004046fe  8807                 MOV byte ptr [EDI],AL
00404700  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404703  884701               MOV byte ptr [EDI + 0x1],AL
00404706  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404709  5e                   POP ESI
0040470a  5f                   POP EDI
0040470b  c9                   LEAVE
0040470c  c3                   RET

; ==== FUNCTION FUN_0040470d entry=0040470d sig=undefined4 __stdcall FUN_0040470d(void)
0040470d  8d4900               LEA ECX,[ECX]
switchD_004045c5::caseD_3:
00404710  8a06                 MOV AL,byte ptr [ESI]
00404712  8807                 MOV byte ptr [EDI],AL
00404714  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404717  884701               MOV byte ptr [EDI + 0x1],AL
0040471a  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040471d  884702               MOV byte ptr [EDI + 0x2],AL
00404720  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404723  5e                   POP ESI
00404724  5f                   POP EDI
00404725  c9                   LEAVE
00404726  c3                   RET
; undefined 1 bytes at 00404727
00404728  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040472c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00404730  f7c703000000         TEST EDI,0x3
00404736  7524                 JNZ 0x0040475c
00404738  c1e902               SHR ECX,0x2
0040473b  83e203               AND EDX,0x3
0040473e  83f908               CMP ECX,0x8
00404741  720d                 JC 0x00404750
00404743  fd                   STD
00404744  f3a5                 MOVSD.REP ES:EDI,ESI
00404746  fc                   CLD
switchD_00404747::switchD:
00404747  ff249570484000       JMP dword ptr [EDX*0x4 + 0x404870]

; ==== FUNCTION FUN_0040474e entry=0040474e sig=undefined __fastcall FUN_0040474e(int param_1)
0040474e  8bff                 MOV EDI,EDI
00404750  f7d9                 NEG ECX
switchD_00404752::switchD:
00404752  ff248d20484000       JMP dword ptr [ECX*0x4 + 0x404820]

; ==== FUNCTION FUN_00404759 entry=00404759 sig=undefined4 __fastcall FUN_00404759(int param_1)
00404759  8d4900               LEA ECX,[ECX]
0040475c  8bc7                 MOV EAX,EDI
0040475e  ba03000000           MOV EDX,0x3
00404763  83f904               CMP ECX,0x4
00404766  720c                 JC 0x00404774
switchD_00404774::default:
00404768  83e003               AND EAX,0x3
0040476b  2bc8                 SUB ECX,EAX
switchD_0040476d::switchD:
0040476d  ff248578474000       JMP dword ptr [EAX*0x4 + 0x404778]
switchD_00404774::switchD:
00404774  ff248d70484000       JMP dword ptr [ECX*0x4 + 0x404870]
; undefined 1 bytes at 0040477b
switchD_0040476d::switchdataD_0040477c:
0040477c  addr 00404788
00404780  addr 004047a8
00404784  addr 004047d0
switchD_0040476d::caseD_1:
00404788  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040478b  23d1                 AND EDX,ECX
0040478d  884703               MOV byte ptr [EDI + 0x3],AL
00404790  4e                   DEC ESI
00404791  c1e902               SHR ECX,0x2
00404794  4f                   DEC EDI
00404795  83f908               CMP ECX,0x8
00404798  72b6                 JC 0x00404750
0040479a  fd                   STD
0040479b  f3a5                 MOVSD.REP ES:EDI,ESI
0040479d  fc                   CLD
switchD_0040479e::switchD:
0040479e  ff249570484000       JMP dword ptr [EDX*0x4 + 0x404870]

; ==== FUNCTION FUN_004047a5 entry=004047a5 sig=undefined __fastcall FUN_004047a5(uint param_1, uint param_2)
004047a5  8d4900               LEA ECX,[ECX]
switchD_0040476d::caseD_2:
004047a8  8a4603               MOV AL,byte ptr [ESI + 0x3]
004047ab  23d1                 AND EDX,ECX
004047ad  884703               MOV byte ptr [EDI + 0x3],AL
004047b0  8a4602               MOV AL,byte ptr [ESI + 0x2]
004047b3  c1e902               SHR ECX,0x2
004047b6  884702               MOV byte ptr [EDI + 0x2],AL
004047b9  83ee02               SUB ESI,0x2
004047bc  83ef02               SUB EDI,0x2
004047bf  83f908               CMP ECX,0x8
004047c2  728c                 JC 0x00404750
004047c4  fd                   STD
004047c5  f3a5                 MOVSD.REP ES:EDI,ESI
004047c7  fc                   CLD
switchD_004047c8::switchD:
004047c8  ff249570484000       JMP dword ptr [EDX*0x4 + 0x404870]
; undefined 1 bytes at 004047cf

; ==== FUNCTION switchD_0040476d::caseD_3 entry=004047d0 sig=undefined caseD_3(void)
004047d0  8a4603               MOV AL,byte ptr [ESI + 0x3]
004047d3  23d1                 AND EDX,ECX
004047d5  884703               MOV byte ptr [EDI + 0x3],AL
004047d8  8a4602               MOV AL,byte ptr [ESI + 0x2]
004047db  884702               MOV byte ptr [EDI + 0x2],AL
004047de  8a4601               MOV AL,byte ptr [ESI + 0x1]
004047e1  c1e902               SHR ECX,0x2
004047e4  884701               MOV byte ptr [EDI + 0x1],AL
004047e7  83ee03               SUB ESI,0x3
004047ea  83ef03               SUB EDI,0x3
004047ed  83f908               CMP ECX,0x8
004047f0  0f825affffff         JC 0x00404750
004047f6  fd                   STD
004047f7  f3a5                 MOVSD.REP ES:EDI,ESI
004047f9  fc                   CLD
switchD_004047fa::switchD:
004047fa  ff249570484000       JMP dword ptr [EDX*0x4 + 0x404870]

; ==== FUNCTION FUN_00404801 entry=00404801 sig=undefined __fastcall FUN_00404801(int param_1, undefined4 param_2)
00404801  8d4900               LEA ECX,[ECX]
switchD_00404752::switchdataD_00404804:
00404804  addr 00404824
00404808  addr 0040482c
0040480c  addr 00404834
00404810  addr 0040483c
00404814  addr 00404844
00404818  addr 0040484c
0040481c  addr 00404854
00404820  addr 00404867
switchD_00404752::caseD_7:
00404824  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00404828  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00404752::caseD_6:
0040482c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00404830  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00404752::caseD_5:
00404834  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00404838  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00404752::caseD_4:
0040483c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00404840  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00404752::caseD_3:
00404844  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00404848  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00404752::caseD_2:
0040484c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00404850  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00404752::caseD_1:
00404854  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00404858  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040485c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00404863  03f0                 ADD ESI,EAX
00404865  03f8                 ADD EDI,EAX
switchD_00404752::caseD_0:
00404867  ff249570484000       JMP dword ptr [EDX*0x4 + 0x404870]

; ==== FUNCTION FUN_0040486e entry=0040486e sig=int __fastcall FUN_0040486e(char param_1)
0040486e  8bff                 MOV EDI,EDI
switchD_00404747::switchdataD_00404870:
00404870  addr 00404880
00404874  addr 00404888
00404878  addr 00404898
0040487c  addr 004048ac

; ==== FUNCTION switchD_00404747::caseD_0 entry=00404880 sig=undefined4 __stdcall caseD_0(void)
00404880  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404883  5e                   POP ESI
00404884  5f                   POP EDI
00404885  c9                   LEAVE
00404886  c3                   RET
; undefined 1 bytes at 00404887
switchD_00404747::caseD_1:
00404888  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040488b  884703               MOV byte ptr [EDI + 0x3],AL
0040488e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404891  5e                   POP ESI
00404892  5f                   POP EDI
00404893  c9                   LEAVE
00404894  c3                   RET

; ==== FUNCTION FUN_00404895 entry=00404895 sig=undefined4 __stdcall FUN_00404895(void)
00404895  8d4900               LEA ECX,[ECX]
switchD_00404747::caseD_2:
00404898  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040489b  884703               MOV byte ptr [EDI + 0x3],AL
0040489e  8a4602               MOV AL,byte ptr [ESI + 0x2]
004048a1  884702               MOV byte ptr [EDI + 0x2],AL
004048a4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004048a7  5e                   POP ESI
004048a8  5f                   POP EDI
004048a9  c9                   LEAVE
004048aa  c3                   RET
; undefined 1 bytes at 004048ab
switchD_00404747::caseD_3:
004048ac  8a4603               MOV AL,byte ptr [ESI + 0x3]
004048af  884703               MOV byte ptr [EDI + 0x3],AL
004048b2  8a4602               MOV AL,byte ptr [ESI + 0x2]
004048b5  884702               MOV byte ptr [EDI + 0x2],AL
004048b8  8a4601               MOV AL,byte ptr [ESI + 0x1]
004048bb  884701               MOV byte ptr [EDI + 0x1],AL
004048be  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004048c1  5e                   POP ESI
004048c2  5f                   POP EDI
004048c3  c9                   LEAVE
004048c4  c3                   RET

; ==== FUNCTION FUN_004048c5 entry=004048c5 sig=undefined4 __stdcall FUN_004048c5(void)
004048c5  6840010000           PUSH 0x140
004048ca  6a00                 PUSH 0x0
004048cc  ff3524804100         PUSH dword ptr [0x00418024]
004048d2  ff1554604000         CALL dword ptr [0x00406054]
004048d8  85c0                 TEST EAX,EAX
004048da  a3d06d4100           MOV [0x00416dd0],EAX
004048df  7501                 JNZ 0x004048e2
004048e1  c3                   RET
004048e2  8325c86d410000       AND dword ptr [0x00416dc8],0x0
004048e9  8325cc6d410000       AND dword ptr [0x00416dcc],0x0
004048f0  6a01                 PUSH 0x1
004048f2  a3c46d4100           MOV [0x00416dc4],EAX
004048f7  c705bc6d410010000000 MOV dword ptr [0x00416dbc],0x10
00404901  58                   POP EAX
00404902  c3                   RET

; ==== FUNCTION FUN_00404903 entry=00404903 sig=uint __cdecl FUN_00404903(int param_1)
00404903  a1cc6d4100           MOV EAX,[0x00416dcc]
00404908  8d0c80               LEA ECX,[EAX + EAX*0x4]
0040490b  a1d06d4100           MOV EAX,[0x00416dd0]
00404910  8d0c88               LEA ECX,[EAX + ECX*0x4]
00404913  3bc1                 CMP EAX,ECX
00404915  7314                 JNC 0x0040492b
00404917  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040491b  2b500c               SUB EDX,dword ptr [EAX + 0xc]
0040491e  81fa00001000         CMP EDX,0x100000
00404924  7207                 JC 0x0040492d
00404926  83c014               ADD EAX,0x14
00404929  ebe8                 JMP 0x00404913
0040492b  33c0                 XOR EAX,EAX
0040492d  c3                   RET

; ==== FUNCTION FUN_0040492e entry=0040492e sig=undefined __cdecl FUN_0040492e(uint * param_1, uint param_2)
0040492e  55                   PUSH EBP
0040492f  8bec                 MOV EBP,ESP
00404931  83ec14               SUB ESP,0x14
00404934  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00404937  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040493a  53                   PUSH EBX
0040493b  56                   PUSH ESI
0040493c  8b4110               MOV EAX,dword ptr [ECX + 0x10]
0040493f  8bf2                 MOV ESI,EDX
00404941  2b710c               SUB ESI,dword ptr [ECX + 0xc]
00404944  8b5afc               MOV EBX,dword ptr [EDX + -0x4]
00404947  83c2fc               ADD EDX,-0x4
0040494a  57                   PUSH EDI
0040494b  c1ee0f               SHR ESI,0xf
0040494e  8bce                 MOV ECX,ESI
00404950  8b7afc               MOV EDI,dword ptr [EDX + -0x4]
00404953  69c904020000         IMUL ECX,ECX,0x204
00404959  4b                   DEC EBX
0040495a  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040495d  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
00404964  895df4               MOV dword ptr [EBP + -0xc],EBX
00404967  894df0               MOV dword ptr [EBP + -0x10],ECX
0040496a  8b0c13               MOV ECX,dword ptr [EBX + EDX*0x1]
0040496d  f6c101               TEST CL,0x1
00404970  894df8               MOV dword ptr [EBP + -0x8],ECX
00404973  757f                 JNZ 0x004049f4
00404975  c1f904               SAR ECX,0x4
00404978  6a3f                 PUSH 0x3f
0040497a  49                   DEC ECX
0040497b  5f                   POP EDI
0040497c  894d0c               MOV dword ptr [EBP + 0xc],ECX
0040497f  3bcf                 CMP ECX,EDI
00404981  7603                 JBE 0x00404986
00404983  897d0c               MOV dword ptr [EBP + 0xc],EDI
00404986  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
0040498a  3b4c1308             CMP ECX,dword ptr [EBX + EDX*0x1 + 0x8]
0040498e  7548                 JNZ 0x004049d8
00404990  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00404993  83f920               CMP ECX,0x20
00404996  731c                 JNC 0x004049b4
00404998  bf00000080           MOV EDI,0x80000000
0040499d  d3ef                 SHR EDI,CL
0040499f  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
004049a3  f7d7                 NOT EDI
004049a5  217cb044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDI
004049a9  fe09                 DEC byte ptr [ECX]
004049ab  752b                 JNZ 0x004049d8
004049ad  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004049b0  2139                 AND dword ptr [ECX],EDI
004049b2  eb24                 JMP 0x004049d8
004049b4  83c1e0               ADD ECX,-0x20
004049b7  bf00000080           MOV EDI,0x80000000
004049bc  d3ef                 SHR EDI,CL
004049be  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
004049c1  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
004049c5  f7d7                 NOT EDI
004049c7  21bcb0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDI
004049ce  fe09                 DEC byte ptr [ECX]
004049d0  7506                 JNZ 0x004049d8
004049d2  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004049d5  217904               AND dword ptr [ECX + 0x4],EDI
004049d8  8b4c1308             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x8]
004049dc  8b7c1304             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x4]
004049e0  897904               MOV dword ptr [ECX + 0x4],EDI
004049e3  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
004049e7  8b7c1308             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x8]
004049eb  035df8               ADD EBX,dword ptr [EBP + -0x8]
004049ee  897908               MOV dword ptr [ECX + 0x8],EDI
004049f1  895df4               MOV dword ptr [EBP + -0xc],EBX
004049f4  8bfb                 MOV EDI,EBX
004049f6  c1ff04               SAR EDI,0x4
004049f9  4f                   DEC EDI
004049fa  83ff3f               CMP EDI,0x3f
004049fd  7603                 JBE 0x00404a02
004049ff  6a3f                 PUSH 0x3f
00404a01  5f                   POP EDI
00404a02  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00404a05  83e101               AND ECX,0x1
00404a08  894dec               MOV dword ptr [EBP + -0x14],ECX
00404a0b  0f85a0000000         JNZ 0x00404ab1
00404a11  2b55fc               SUB EDX,dword ptr [EBP + -0x4]
00404a14  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00404a17  c1f904               SAR ECX,0x4
00404a1a  6a3f                 PUSH 0x3f
00404a1c  8955f8               MOV dword ptr [EBP + -0x8],EDX
00404a1f  49                   DEC ECX
00404a20  5a                   POP EDX
00404a21  3bca                 CMP ECX,EDX
00404a23  894d0c               MOV dword ptr [EBP + 0xc],ECX
00404a26  7605                 JBE 0x00404a2d
00404a28  89550c               MOV dword ptr [EBP + 0xc],EDX
00404a2b  8bca                 MOV ECX,EDX
00404a2d  035dfc               ADD EBX,dword ptr [EBP + -0x4]
00404a30  8bfb                 MOV EDI,EBX
00404a32  895df4               MOV dword ptr [EBP + -0xc],EBX
00404a35  c1ff04               SAR EDI,0x4
00404a38  4f                   DEC EDI
00404a39  3bfa                 CMP EDI,EDX
00404a3b  7602                 JBE 0x00404a3f
00404a3d  8bfa                 MOV EDI,EDX
00404a3f  3bcf                 CMP ECX,EDI
00404a41  746b                 JZ 0x00404aae
00404a43  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00404a46  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00404a49  3b5108               CMP EDX,dword ptr [ECX + 0x8]
00404a4c  7548                 JNZ 0x00404a96
00404a4e  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00404a51  83f920               CMP ECX,0x20
00404a54  731c                 JNC 0x00404a72
00404a56  ba00000080           MOV EDX,0x80000000
00404a5b  d3ea                 SHR EDX,CL
00404a5d  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00404a61  f7d2                 NOT EDX
00404a63  2154b044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDX
00404a67  fe09                 DEC byte ptr [ECX]
00404a69  752b                 JNZ 0x00404a96
00404a6b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00404a6e  2111                 AND dword ptr [ECX],EDX
00404a70  eb24                 JMP 0x00404a96
00404a72  83c1e0               ADD ECX,-0x20
00404a75  ba00000080           MOV EDX,0x80000000
00404a7a  d3ea                 SHR EDX,CL
00404a7c  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00404a7f  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00404a83  f7d2                 NOT EDX
00404a85  2194b0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDX
00404a8c  fe09                 DEC byte ptr [ECX]
00404a8e  7506                 JNZ 0x00404a96
00404a90  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00404a93  215104               AND dword ptr [ECX + 0x4],EDX
00404a96  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00404a99  8b5108               MOV EDX,dword ptr [ECX + 0x8]
00404a9c  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00404a9f  894a04               MOV dword ptr [EDX + 0x4],ECX
00404aa2  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00404aa5  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00404aa8  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00404aab  894a08               MOV dword ptr [EDX + 0x8],ECX
00404aae  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
00404ab1  837dec00             CMP dword ptr [EBP + -0x14],0x0
00404ab5  7509                 JNZ 0x00404ac0
00404ab7  397d0c               CMP dword ptr [EBP + 0xc],EDI
00404aba  0f8489000000         JZ 0x00404b49
00404ac0  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00404ac3  8d0cf9               LEA ECX,[ECX + EDI*0x8]
00404ac6  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00404ac9  894a04               MOV dword ptr [EDX + 0x4],ECX
00404acc  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00404acf  8d0cf9               LEA ECX,[ECX + EDI*0x8]
00404ad2  894a08               MOV dword ptr [EDX + 0x8],ECX
00404ad5  895104               MOV dword ptr [ECX + 0x4],EDX
00404ad8  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00404adb  895108               MOV dword ptr [ECX + 0x8],EDX
00404ade  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00404ae1  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00404ae4  7563                 JNZ 0x00404b49
00404ae6  8a4c0704             MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
00404aea  83ff20               CMP EDI,0x20
00404aed  884d0f               MOV byte ptr [EBP + 0xf],CL
00404af0  fec1                 INC CL
00404af2  884c0704             MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
00404af6  7325                 JNC 0x00404b1d
00404af8  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00404afc  750e                 JNZ 0x00404b0c
00404afe  bb00000080           MOV EBX,0x80000000
00404b03  8bcf                 MOV ECX,EDI
00404b05  d3eb                 SHR EBX,CL
00404b07  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00404b0a  0919                 OR dword ptr [ECX],EBX
00404b0c  bb00000080           MOV EBX,0x80000000
00404b11  8bcf                 MOV ECX,EDI
00404b13  d3eb                 SHR EBX,CL
00404b15  8d44b044             LEA EAX,[EAX + ESI*0x4 + 0x44]
00404b19  0918                 OR dword ptr [EAX],EBX
00404b1b  eb29                 JMP 0x00404b46
00404b1d  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00404b21  7510                 JNZ 0x00404b33
00404b23  8d4fe0               LEA ECX,[EDI + -0x20]
00404b26  bb00000080           MOV EBX,0x80000000
00404b2b  d3eb                 SHR EBX,CL
00404b2d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00404b30  095904               OR dword ptr [ECX + 0x4],EBX
00404b33  8d4fe0               LEA ECX,[EDI + -0x20]
00404b36  bf00000080           MOV EDI,0x80000000
00404b3b  d3ef                 SHR EDI,CL
00404b3d  8d84b0c4000000       LEA EAX,[EAX + ESI*0x4 + 0xc4]
00404b44  0938                 OR dword ptr [EAX],EDI
00404b46  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
00404b49  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00404b4c  891a                 MOV dword ptr [EDX],EBX
00404b4e  895c13fc             MOV dword ptr [EBX + EDX*0x1 + -0x4],EBX
00404b52  ff08                 DEC dword ptr [EAX]
00404b54  0f85fa000000         JNZ 0x00404c54
00404b5a  a1c86d4100           MOV EAX,[0x00416dc8]
00404b5f  85c0                 TEST EAX,EAX
00404b61  0f84df000000         JZ 0x00404c46
00404b67  8b0dc06d4100         MOV ECX,dword ptr [0x00416dc0]
00404b6d  8b3d9c604000         MOV EDI,dword ptr [0x0040609c]
00404b73  c1e10f               SHL ECX,0xf
00404b76  03480c               ADD ECX,dword ptr [EAX + 0xc]
00404b79  bb00800000           MOV EBX,0x8000
00404b7e  6800400000           PUSH 0x4000
00404b83  53                   PUSH EBX
00404b84  51                   PUSH ECX
00404b85  ffd7                 CALL EDI
00404b87  8b0dc06d4100         MOV ECX,dword ptr [0x00416dc0]
00404b8d  a1c86d4100           MOV EAX,[0x00416dc8]
00404b92  ba00000080           MOV EDX,0x80000000
00404b97  d3ea                 SHR EDX,CL
00404b99  095008               OR dword ptr [EAX + 0x8],EDX
00404b9c  a1c86d4100           MOV EAX,[0x00416dc8]
00404ba1  8b0dc06d4100         MOV ECX,dword ptr [0x00416dc0]
00404ba7  8b4010               MOV EAX,dword ptr [EAX + 0x10]
00404baa  83a488c400000000     AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0
00404bb2  a1c86d4100           MOV EAX,[0x00416dc8]
00404bb7  8b4010               MOV EAX,dword ptr [EAX + 0x10]
00404bba  fe4843               DEC byte ptr [EAX + 0x43]
00404bbd  a1c86d4100           MOV EAX,[0x00416dc8]
00404bc2  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00404bc5  80794300             CMP byte ptr [ECX + 0x43],0x0
00404bc9  7509                 JNZ 0x00404bd4
00404bcb  836004fe             AND dword ptr [EAX + 0x4],0xfffffffe
00404bcf  a1c86d4100           MOV EAX,[0x00416dc8]
00404bd4  837808ff             CMP dword ptr [EAX + 0x8],-0x1
00404bd8  756c                 JNZ 0x00404c46
00404bda  53                   PUSH EBX
00404bdb  6a00                 PUSH 0x0
00404bdd  ff700c               PUSH dword ptr [EAX + 0xc]
00404be0  ffd7                 CALL EDI
00404be2  a1c86d4100           MOV EAX,[0x00416dc8]
00404be7  ff7010               PUSH dword ptr [EAX + 0x10]
00404bea  6a00                 PUSH 0x0
00404bec  ff3524804100         PUSH dword ptr [0x00418024]
00404bf2  ff15a0604000         CALL dword ptr [0x004060a0]
00404bf8  a1cc6d4100           MOV EAX,[0x00416dcc]
00404bfd  8b15d06d4100         MOV EDX,dword ptr [0x00416dd0]
00404c03  8d0480               LEA EAX,[EAX + EAX*0x4]
00404c06  c1e002               SHL EAX,0x2
00404c09  8bc8                 MOV ECX,EAX
00404c0b  a1c86d4100           MOV EAX,[0x00416dc8]
00404c10  2bc8                 SUB ECX,EAX
00404c12  8d4c11ec             LEA ECX,[ECX + EDX*0x1 + -0x14]
00404c16  51                   PUSH ECX
00404c17  8d4814               LEA ECX,[EAX + 0x14]
00404c1a  51                   PUSH ECX
00404c1b  50                   PUSH EAX
00404c1c  e87f0b0000           CALL 0x004057a0
00404c21  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404c24  83c40c               ADD ESP,0xc
00404c27  ff0dcc6d4100         DEC dword ptr [0x00416dcc]
00404c2d  3b05c86d4100         CMP EAX,dword ptr [0x00416dc8]
00404c33  7603                 JBE 0x00404c38
00404c35  83e814               SUB EAX,0x14
00404c38  8b0dd06d4100         MOV ECX,dword ptr [0x00416dd0]
00404c3e  890dc46d4100         MOV dword ptr [0x00416dc4],ECX
00404c44  eb03                 JMP 0x00404c49
00404c46  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404c49  a3c86d4100           MOV [0x00416dc8],EAX
00404c4e  8935c06d4100         MOV dword ptr [0x00416dc0],ESI
00404c54  5f                   POP EDI
00404c55  5e                   POP ESI
00404c56  5b                   POP EBX
00404c57  c9                   LEAVE
00404c58  c3                   RET

; ==== FUNCTION FUN_00404c59 entry=00404c59 sig=int * __cdecl FUN_00404c59(uint * param_1)
00404c59  55                   PUSH EBP
00404c5a  8bec                 MOV EBP,ESP
00404c5c  83ec14               SUB ESP,0x14
00404c5f  a1cc6d4100           MOV EAX,[0x00416dcc]
00404c64  8b15d06d4100         MOV EDX,dword ptr [0x00416dd0]
00404c6a  53                   PUSH EBX
00404c6b  56                   PUSH ESI
00404c6c  8d0480               LEA EAX,[EAX + EAX*0x4]
00404c6f  57                   PUSH EDI
00404c70  8d3c82               LEA EDI,[EDX + EAX*0x4]
00404c73  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404c76  897dfc               MOV dword ptr [EBP + -0x4],EDI
00404c79  8d4817               LEA ECX,[EAX + 0x17]
00404c7c  83e1f0               AND ECX,0xfffffff0
00404c7f  894df0               MOV dword ptr [EBP + -0x10],ECX
00404c82  c1f904               SAR ECX,0x4
00404c85  49                   DEC ECX
00404c86  83f920               CMP ECX,0x20
00404c89  7d0e                 JGE 0x00404c99
00404c8b  83ceff               OR ESI,0xffffffff
00404c8e  d3ee                 SHR ESI,CL
00404c90  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
00404c94  8975f4               MOV dword ptr [EBP + -0xc],ESI
00404c97  eb10                 JMP 0x00404ca9
00404c99  83c1e0               ADD ECX,-0x20
00404c9c  83c8ff               OR EAX,0xffffffff
00404c9f  33f6                 XOR ESI,ESI
00404ca1  d3e8                 SHR EAX,CL
00404ca3  8975f4               MOV dword ptr [EBP + -0xc],ESI
00404ca6  8945f8               MOV dword ptr [EBP + -0x8],EAX
00404ca9  a1c46d4100           MOV EAX,[0x00416dc4]
00404cae  8bd8                 MOV EBX,EAX
00404cb0  3bdf                 CMP EBX,EDI
00404cb2  895d08               MOV dword ptr [EBP + 0x8],EBX
00404cb5  7319                 JNC 0x00404cd0
00404cb7  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00404cba  8b3b                 MOV EDI,dword ptr [EBX]
00404cbc  234df8               AND ECX,dword ptr [EBP + -0x8]
00404cbf  23fe                 AND EDI,ESI
00404cc1  0bcf                 OR ECX,EDI
00404cc3  750b                 JNZ 0x00404cd0
00404cc5  83c314               ADD EBX,0x14
00404cc8  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00404ccb  895d08               MOV dword ptr [EBP + 0x8],EBX
00404cce  72e7                 JC 0x00404cb7
00404cd0  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00404cd3  7579                 JNZ 0x00404d4e
00404cd5  8bda                 MOV EBX,EDX
00404cd7  3bd8                 CMP EBX,EAX
00404cd9  895d08               MOV dword ptr [EBP + 0x8],EBX
00404cdc  7315                 JNC 0x00404cf3
00404cde  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00404ce1  8b3b                 MOV EDI,dword ptr [EBX]
00404ce3  234df8               AND ECX,dword ptr [EBP + -0x8]
00404ce6  23fe                 AND EDI,ESI
00404ce8  0bcf                 OR ECX,EDI
00404cea  7505                 JNZ 0x00404cf1
00404cec  83c314               ADD EBX,0x14
00404cef  ebe6                 JMP 0x00404cd7
00404cf1  3bd8                 CMP EBX,EAX
00404cf3  7559                 JNZ 0x00404d4e
00404cf5  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00404cf8  7311                 JNC 0x00404d0b
00404cfa  837b0800             CMP dword ptr [EBX + 0x8],0x0
00404cfe  7508                 JNZ 0x00404d08
00404d00  83c314               ADD EBX,0x14
00404d03  895d08               MOV dword ptr [EBP + 0x8],EBX
00404d06  ebed                 JMP 0x00404cf5
00404d08  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00404d0b  7526                 JNZ 0x00404d33
00404d0d  8bda                 MOV EBX,EDX
00404d0f  3bd8                 CMP EBX,EAX
00404d11  895d08               MOV dword ptr [EBP + 0x8],EBX
00404d14  730d                 JNC 0x00404d23
00404d16  837b0800             CMP dword ptr [EBX + 0x8],0x0
00404d1a  7505                 JNZ 0x00404d21
00404d1c  83c314               ADD EBX,0x14
00404d1f  ebee                 JMP 0x00404d0f
00404d21  3bd8                 CMP EBX,EAX
00404d23  750e                 JNZ 0x00404d33
00404d25  e838020000           CALL 0x00404f62
00404d2a  8bd8                 MOV EBX,EAX
00404d2c  85db                 TEST EBX,EBX
00404d2e  895d08               MOV dword ptr [EBP + 0x8],EBX
00404d31  7414                 JZ 0x00404d47
00404d33  53                   PUSH EBX
00404d34  e8da020000           CALL 0x00405013
00404d39  59                   POP ECX
00404d3a  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
00404d3d  8901                 MOV dword ptr [ECX],EAX
00404d3f  8b4310               MOV EAX,dword ptr [EBX + 0x10]
00404d42  8338ff               CMP dword ptr [EAX],-0x1
00404d45  7507                 JNZ 0x00404d4e
00404d47  33c0                 XOR EAX,EAX
00404d49  e90f020000           JMP 0x00404f5d
00404d4e  891dc46d4100         MOV dword ptr [0x00416dc4],EBX
00404d54  8b4310               MOV EAX,dword ptr [EBX + 0x10]
00404d57  8b10                 MOV EDX,dword ptr [EAX]
00404d59  83faff               CMP EDX,-0x1
00404d5c  8955fc               MOV dword ptr [EBP + -0x4],EDX
00404d5f  7414                 JZ 0x00404d75
00404d61  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
00404d68  8b7c9044             MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44]
00404d6c  234df8               AND ECX,dword ptr [EBP + -0x8]
00404d6f  23fe                 AND EDI,ESI
00404d71  0bcf                 OR ECX,EDI
00404d73  7537                 JNZ 0x00404dac
00404d75  8b90c4000000         MOV EDX,dword ptr [EAX + 0xc4]
00404d7b  8b7044               MOV ESI,dword ptr [EAX + 0x44]
00404d7e  2355f8               AND EDX,dword ptr [EBP + -0x8]
00404d81  2375f4               AND ESI,dword ptr [EBP + -0xc]
00404d84  8365fc00             AND dword ptr [EBP + -0x4],0x0
00404d88  8d4844               LEA ECX,[EAX + 0x44]
00404d8b  0bd6                 OR EDX,ESI
00404d8d  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
00404d90  7517                 JNZ 0x00404da9
00404d92  8b9184000000         MOV EDX,dword ptr [ECX + 0x84]
00404d98  ff45fc               INC dword ptr [EBP + -0x4]
00404d9b  2355f8               AND EDX,dword ptr [EBP + -0x8]
00404d9e  83c104               ADD ECX,0x4
00404da1  8bfe                 MOV EDI,ESI
00404da3  2339                 AND EDI,dword ptr [ECX]
00404da5  0bd7                 OR EDX,EDI
00404da7  74e9                 JZ 0x00404d92
00404da9  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00404dac  8bca                 MOV ECX,EDX
00404dae  33ff                 XOR EDI,EDI
00404db0  69c904020000         IMUL ECX,ECX,0x204
00404db6  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
00404dbd  894df4               MOV dword ptr [EBP + -0xc],ECX
00404dc0  8b4c9044             MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44]
00404dc4  23ce                 AND ECX,ESI
00404dc6  750d                 JNZ 0x00404dd5
00404dc8  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
00404dcf  6a20                 PUSH 0x20
00404dd1  234df8               AND ECX,dword ptr [EBP + -0x8]
00404dd4  5f                   POP EDI
00404dd5  85c9                 TEST ECX,ECX
00404dd7  7c05                 JL 0x00404dde
00404dd9  d1e1                 SHL ECX,0x1
00404ddb  47                   INC EDI
00404ddc  ebf7                 JMP 0x00404dd5
00404dde  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00404de1  8b54f904             MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4]
00404de5  8b0a                 MOV ECX,dword ptr [EDX]
00404de7  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
00404dea  8bf1                 MOV ESI,ECX
00404dec  894df8               MOV dword ptr [EBP + -0x8],ECX
00404def  c1fe04               SAR ESI,0x4
00404df2  4e                   DEC ESI
00404df3  83fe3f               CMP ESI,0x3f
00404df6  7e03                 JLE 0x00404dfb
00404df8  6a3f                 PUSH 0x3f
00404dfa  5e                   POP ESI
00404dfb  3bf7                 CMP ESI,EDI
00404dfd  0f840d010000         JZ 0x00404f10
00404e03  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00404e06  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00404e09  7561                 JNZ 0x00404e6c
00404e0b  83ff20               CMP EDI,0x20
00404e0e  7d2b                 JGE 0x00404e3b
00404e10  bb00000080           MOV EBX,0x80000000
00404e15  8bcf                 MOV ECX,EDI
00404e17  d3eb                 SHR EBX,CL
00404e19  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00404e1c  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
00404e20  f7d3                 NOT EBX
00404e22  895dec               MOV dword ptr [EBP + -0x14],EBX
00404e25  235c8844             AND EBX,dword ptr [EAX + ECX*0x4 + 0x44]
00404e29  895c8844             MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX
00404e2d  fe0f                 DEC byte ptr [EDI]
00404e2f  7538                 JNZ 0x00404e69
00404e31  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00404e34  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00404e37  210b                 AND dword ptr [EBX],ECX
00404e39  eb31                 JMP 0x00404e6c
00404e3b  8d4fe0               LEA ECX,[EDI + -0x20]
00404e3e  bb00000080           MOV EBX,0x80000000
00404e43  d3eb                 SHR EBX,CL
00404e45  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00404e48  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
00404e4c  8d8c88c4000000       LEA ECX,[EAX + ECX*0x4 + 0xc4]
00404e53  f7d3                 NOT EBX
00404e55  2119                 AND dword ptr [ECX],EBX
00404e57  fe0f                 DEC byte ptr [EDI]
00404e59  895dec               MOV dword ptr [EBP + -0x14],EBX
00404e5c  750b                 JNZ 0x00404e69
00404e5e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00404e61  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00404e64  214b04               AND dword ptr [EBX + 0x4],ECX
00404e67  eb03                 JMP 0x00404e6c
00404e69  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00404e6c  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
00404e6f  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
00404e72  837df800             CMP dword ptr [EBP + -0x8],0x0
00404e76  897904               MOV dword ptr [ECX + 0x4],EDI
00404e79  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00404e7c  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
00404e7f  897908               MOV dword ptr [ECX + 0x8],EDI
00404e82  0f8494000000         JZ 0x00404f1c
00404e88  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00404e8b  8b7cf104             MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4]
00404e8f  8d0cf1               LEA ECX,[ECX + ESI*0x8]
00404e92  897a04               MOV dword ptr [EDX + 0x4],EDI
00404e95  894a08               MOV dword ptr [EDX + 0x8],ECX
00404e98  895104               MOV dword ptr [ECX + 0x4],EDX
00404e9b  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00404e9e  895108               MOV dword ptr [ECX + 0x8],EDX
00404ea1  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00404ea4  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00404ea7  7564                 JNZ 0x00404f0d
00404ea9  8a4c0604             MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
00404ead  83fe20               CMP ESI,0x20
00404eb0  884d0b               MOV byte ptr [EBP + 0xb],CL
00404eb3  7d29                 JGE 0x00404ede
00404eb5  fec1                 INC CL
00404eb7  807d0b00             CMP byte ptr [EBP + 0xb],0x0
00404ebb  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
00404ebf  750b                 JNZ 0x00404ecc
00404ec1  bf00000080           MOV EDI,0x80000000
00404ec6  8bce                 MOV ECX,ESI
00404ec8  d3ef                 SHR EDI,CL
00404eca  093b                 OR dword ptr [EBX],EDI
00404ecc  bf00000080           MOV EDI,0x80000000
00404ed1  8bce                 MOV ECX,ESI
00404ed3  d3ef                 SHR EDI,CL
00404ed5  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00404ed8  097c8844             OR dword ptr [EAX + ECX*0x4 + 0x44],EDI
00404edc  eb2f                 JMP 0x00404f0d
00404ede  fec1                 INC CL
00404ee0  807d0b00             CMP byte ptr [EBP + 0xb],0x0
00404ee4  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
00404ee8  750d                 JNZ 0x00404ef7
00404eea  8d4ee0               LEA ECX,[ESI + -0x20]
00404eed  bf00000080           MOV EDI,0x80000000
00404ef2  d3ef                 SHR EDI,CL
00404ef4  097b04               OR dword ptr [EBX + 0x4],EDI
00404ef7  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00404efa  8dbc88c4000000       LEA EDI,[EAX + ECX*0x4 + 0xc4]
00404f01  8d4ee0               LEA ECX,[ESI + -0x20]
00404f04  be00000080           MOV ESI,0x80000000
00404f09  d3ee                 SHR ESI,CL
00404f0b  0937                 OR dword ptr [EDI],ESI
00404f0d  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00404f10  85c9                 TEST ECX,ECX
00404f12  740b                 JZ 0x00404f1f
00404f14  890a                 MOV dword ptr [EDX],ECX
00404f16  894c11fc             MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX
00404f1a  eb03                 JMP 0x00404f1f
00404f1c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00404f1f  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
00404f22  03d1                 ADD EDX,ECX
00404f24  8d4e01               LEA ECX,[ESI + 0x1]
00404f27  890a                 MOV dword ptr [EDX],ECX
00404f29  894c32fc             MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX
00404f2d  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
00404f30  8b0e                 MOV ECX,dword ptr [ESI]
00404f32  85c9                 TEST ECX,ECX
00404f34  8d7901               LEA EDI,[ECX + 0x1]
00404f37  893e                 MOV dword ptr [ESI],EDI
00404f39  751a                 JNZ 0x00404f55
00404f3b  3b1dc86d4100         CMP EBX,dword ptr [0x00416dc8]
00404f41  7512                 JNZ 0x00404f55
00404f43  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00404f46  3b0dc06d4100         CMP ECX,dword ptr [0x00416dc0]
00404f4c  7507                 JNZ 0x00404f55
00404f4e  8325c86d410000       AND dword ptr [0x00416dc8],0x0
00404f55  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00404f58  8908                 MOV dword ptr [EAX],ECX
00404f5a  8d4204               LEA EAX,[EDX + 0x4]
00404f5d  5f                   POP EDI
00404f5e  5e                   POP ESI
00404f5f  5b                   POP EBX
00404f60  c9                   LEAVE
00404f61  c3                   RET

; ==== FUNCTION FUN_00404f62 entry=00404f62 sig=undefined4 * __stdcall FUN_00404f62(void)
00404f62  a1cc6d4100           MOV EAX,[0x00416dcc]
00404f67  8b0dbc6d4100         MOV ECX,dword ptr [0x00416dbc]
00404f6d  56                   PUSH ESI
00404f6e  57                   PUSH EDI
00404f6f  33ff                 XOR EDI,EDI
00404f71  3bc1                 CMP EAX,ECX
00404f73  7530                 JNZ 0x00404fa5
00404f75  8d448950             LEA EAX,[ECX + ECX*0x4 + 0x50]
00404f79  c1e002               SHL EAX,0x2
00404f7c  50                   PUSH EAX
00404f7d  ff35d06d4100         PUSH dword ptr [0x00416dd0]
00404f83  57                   PUSH EDI
00404f84  ff3524804100         PUSH dword ptr [0x00418024]
00404f8a  ff154c604000         CALL dword ptr [0x0040604c]
00404f90  3bc7                 CMP EAX,EDI
00404f92  7461                 JZ 0x00404ff5
00404f94  8305bc6d410010       ADD dword ptr [0x00416dbc],0x10
00404f9b  a3d06d4100           MOV [0x00416dd0],EAX
00404fa0  a1cc6d4100           MOV EAX,[0x00416dcc]
00404fa5  8b0dd06d4100         MOV ECX,dword ptr [0x00416dd0]
00404fab  68c4410000           PUSH 0x41c4
00404fb0  6a08                 PUSH 0x8
00404fb2  8d0480               LEA EAX,[EAX + EAX*0x4]
00404fb5  ff3524804100         PUSH dword ptr [0x00418024]
00404fbb  8d3481               LEA ESI,[ECX + EAX*0x4]
00404fbe  ff1554604000         CALL dword ptr [0x00406054]
00404fc4  3bc7                 CMP EAX,EDI
00404fc6  894610               MOV dword ptr [ESI + 0x10],EAX
00404fc9  742a                 JZ 0x00404ff5
00404fcb  6a04                 PUSH 0x4
00404fcd  6800200000           PUSH 0x2000
00404fd2  6800001000           PUSH 0x100000
00404fd7  57                   PUSH EDI
00404fd8  ff155c604000         CALL dword ptr [0x0040605c]
00404fde  3bc7                 CMP EAX,EDI
00404fe0  89460c               MOV dword ptr [ESI + 0xc],EAX
00404fe3  7514                 JNZ 0x00404ff9
00404fe5  ff7610               PUSH dword ptr [ESI + 0x10]
00404fe8  57                   PUSH EDI
00404fe9  ff3524804100         PUSH dword ptr [0x00418024]
00404fef  ff15a0604000         CALL dword ptr [0x004060a0]
00404ff5  33c0                 XOR EAX,EAX
00404ff7  eb17                 JMP 0x00405010
00404ff9  834e08ff             OR dword ptr [ESI + 0x8],0xffffffff
00404ffd  893e                 MOV dword ptr [ESI],EDI
00404fff  897e04               MOV dword ptr [ESI + 0x4],EDI
00405002  ff05cc6d4100         INC dword ptr [0x00416dcc]
00405008  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0040500b  8308ff               OR dword ptr [EAX],0xffffffff
0040500e  8bc6                 MOV EAX,ESI
00405010  5f                   POP EDI
00405011  5e                   POP ESI
00405012  c3                   RET

; ==== FUNCTION FUN_00405013 entry=00405013 sig=int __cdecl FUN_00405013(int param_1)
00405013  55                   PUSH EBP
00405014  8bec                 MOV EBP,ESP
00405016  51                   PUSH ECX
00405017  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040501a  53                   PUSH EBX
0040501b  56                   PUSH ESI
0040501c  57                   PUSH EDI
0040501d  8b7110               MOV ESI,dword ptr [ECX + 0x10]
00405020  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00405023  33db                 XOR EBX,EBX
00405025  85c0                 TEST EAX,EAX
00405027  7c05                 JL 0x0040502e
00405029  d1e0                 SHL EAX,0x1
0040502b  43                   INC EBX
0040502c  ebf7                 JMP 0x00405025
0040502e  8bc3                 MOV EAX,EBX
00405030  6a3f                 PUSH 0x3f
00405032  69c004020000         IMUL EAX,EAX,0x204
00405038  5a                   POP EDX
00405039  8d843044010000       LEA EAX,[EAX + ESI*0x1 + 0x144]
00405040  8945fc               MOV dword ptr [EBP + -0x4],EAX
00405043  894008               MOV dword ptr [EAX + 0x8],EAX
00405046  894004               MOV dword ptr [EAX + 0x4],EAX
00405049  83c008               ADD EAX,0x8
0040504c  4a                   DEC EDX
0040504d  75f4                 JNZ 0x00405043
0040504f  8bfb                 MOV EDI,EBX
00405051  6a04                 PUSH 0x4
00405053  c1e70f               SHL EDI,0xf
00405056  03790c               ADD EDI,dword ptr [ECX + 0xc]
00405059  6800100000           PUSH 0x1000
0040505e  6800800000           PUSH 0x8000
00405063  57                   PUSH EDI
00405064  ff155c604000         CALL dword ptr [0x0040605c]
0040506a  85c0                 TEST EAX,EAX
0040506c  7508                 JNZ 0x00405076
0040506e  83c8ff               OR EAX,0xffffffff
00405071  e993000000           JMP 0x00405109
00405076  8d9700700000         LEA EDX,[EDI + 0x7000]
0040507c  3bfa                 CMP EDI,EDX
0040507e  773c                 JA 0x004050bc
00405080  8d4710               LEA EAX,[EDI + 0x10]
00405083  8348f8ff             OR dword ptr [EAX + -0x8],0xffffffff
00405087  8388ec0f0000ff       OR dword ptr [EAX + 0xfec],0xffffffff
0040508e  8d88fc0f0000         LEA ECX,[EAX + 0xffc]
00405094  c740fcf00f0000       MOV dword ptr [EAX + -0x4],0xff0
0040509b  8908                 MOV dword ptr [EAX],ECX
0040509d  8d88fcefffff         LEA ECX,[EAX + 0xffffeffc]
004050a3  894804               MOV dword ptr [EAX + 0x4],ECX
004050a6  c780e80f0000f00f0000 MOV dword ptr [EAX + 0xfe8],0xff0
004050b0  0500100000           ADD EAX,0x1000
004050b5  8d48f0               LEA ECX,[EAX + -0x10]
004050b8  3bca                 CMP ECX,EDX
004050ba  76c7                 JBE 0x00405083
004050bc  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004050bf  8d4f0c               LEA ECX,[EDI + 0xc]
004050c2  05f8010000           ADD EAX,0x1f8
004050c7  6a01                 PUSH 0x1
004050c9  5f                   POP EDI
004050ca  894804               MOV dword ptr [EAX + 0x4],ECX
004050cd  894108               MOV dword ptr [ECX + 0x8],EAX
004050d0  8d4a0c               LEA ECX,[EDX + 0xc]
004050d3  894808               MOV dword ptr [EAX + 0x8],ECX
004050d6  894104               MOV dword ptr [ECX + 0x4],EAX
004050d9  83649e4400           AND dword ptr [ESI + EBX*0x4 + 0x44],0x0
004050de  89bc9ec4000000       MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI
004050e5  8a4643               MOV AL,byte ptr [ESI + 0x43]
004050e8  8ac8                 MOV CL,AL
004050ea  fec1                 INC CL
004050ec  84c0                 TEST AL,AL
004050ee  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004050f1  884e43               MOV byte ptr [ESI + 0x43],CL
004050f4  7503                 JNZ 0x004050f9
004050f6  097804               OR dword ptr [EAX + 0x4],EDI
004050f9  ba00000080           MOV EDX,0x80000000
004050fe  8bcb                 MOV ECX,EBX
00405100  d3ea                 SHR EDX,CL
00405102  f7d2                 NOT EDX
00405104  215008               AND dword ptr [EAX + 0x8],EDX
00405107  8bc3                 MOV EAX,EBX
00405109  5f                   POP EDI
0040510a  5e                   POP ESI
0040510b  5b                   POP EBX
0040510c  c9                   LEAVE
0040510d  c3                   RET

; ==== FUNCTION FUN_0040510e entry=0040510e sig=int __cdecl FUN_0040510e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
0040510e  53                   PUSH EBX
0040510f  33db                 XOR EBX,EBX
00405111  391d846d4100         CMP dword ptr [0x00416d84],EBX
00405117  56                   PUSH ESI
00405118  57                   PUSH EDI
00405119  7542                 JNZ 0x0040515d
0040511b  68dc644000           PUSH 0x4064dc
00405120  ff1544604000         CALL dword ptr [0x00406044]
00405126  8bf8                 MOV EDI,EAX
00405128  3bfb                 CMP EDI,EBX
0040512a  7467                 JZ 0x00405193
0040512c  8b3550604000         MOV ESI,dword ptr [0x00406050]
00405132  68d0644000           PUSH 0x4064d0
00405137  57                   PUSH EDI
00405138  ffd6                 CALL ESI
0040513a  85c0                 TEST EAX,EAX
0040513c  a3846d4100           MOV [0x00416d84],EAX
00405141  7450                 JZ 0x00405193
00405143  68c0644000           PUSH 0x4064c0
00405148  57                   PUSH EDI
00405149  ffd6                 CALL ESI
0040514b  68ac644000           PUSH 0x4064ac
00405150  57                   PUSH EDI
00405151  a3886d4100           MOV [0x00416d88],EAX
00405156  ffd6                 CALL ESI
00405158  a38c6d4100           MOV [0x00416d8c],EAX
0040515d  a1886d4100           MOV EAX,[0x00416d88]
00405162  85c0                 TEST EAX,EAX
00405164  7416                 JZ 0x0040517c
00405166  ffd0                 CALL EAX
00405168  8bd8                 MOV EBX,EAX
0040516a  85db                 TEST EBX,EBX
0040516c  740e                 JZ 0x0040517c
0040516e  a18c6d4100           MOV EAX,[0x00416d8c]
00405173  85c0                 TEST EAX,EAX
00405175  7405                 JZ 0x0040517c
00405177  53                   PUSH EBX
00405178  ffd0                 CALL EAX
0040517a  8bd8                 MOV EBX,EAX
0040517c  ff742418             PUSH dword ptr [ESP + 0x18]
00405180  ff742418             PUSH dword ptr [ESP + 0x18]
00405184  ff742418             PUSH dword ptr [ESP + 0x18]
00405188  53                   PUSH EBX
00405189  ff15846d4100         CALL dword ptr [0x00416d84]
0040518f  5f                   POP EDI
00405190  5e                   POP ESI
00405191  5b                   POP EBX
00405192  c3                   RET
00405193  33c0                 XOR EAX,EAX
00405195  ebf8                 JMP 0x0040518f

; ==== FUNCTION FUN_00405197 entry=00405197 sig=undefined __cdecl FUN_00405197(uint param_1)
00405197  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040519b  33d2                 XOR EDX,EDX
0040519d  890d206c4100         MOV dword ptr [0x00416c20],ECX
004051a3  b8b8784000           MOV EAX,0x4078b8
004051a8  3b08                 CMP ECX,dword ptr [EAX]
004051aa  7420                 JZ 0x004051cc
004051ac  83c008               ADD EAX,0x8
004051af  42                   INC EDX
004051b0  3d207a4000           CMP EAX,0x407a20
004051b5  7cf1                 JL 0x004051a8
004051b7  83f913               CMP ECX,0x13
004051ba  721d                 JC 0x004051d9
004051bc  83f924               CMP ECX,0x24
004051bf  7718                 JA 0x004051d9
004051c1  c7051c6c41000d000000 MOV dword ptr [0x00416c1c],0xd
004051cb  c3                   RET
004051cc  8b04d5bc784000       MOV EAX,dword ptr [EDX*0x8 + 0x4078bc]
004051d3  a31c6c4100           MOV [0x00416c1c],EAX
004051d8  c3                   RET
004051d9  81f9bc000000         CMP ECX,0xbc
004051df  7212                 JC 0x004051f3
004051e1  81f9ca000000         CMP ECX,0xca
004051e7  c7051c6c410008000000 MOV dword ptr [0x00416c1c],0x8
004051f1  760a                 JBE 0x004051fd
004051f3  c7051c6c410016000000 MOV dword ptr [0x00416c1c],0x16
004051fd  c3                   RET

; ==== FUNCTION FUN_004051fe entry=004051fe sig=undefined4 __cdecl FUN_004051fe(uint param_1)
004051fe  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405202  56                   PUSH ESI
00405203  3b0d40814100         CMP ECX,dword ptr [0x00418140]
00405209  57                   PUSH EDI
0040520a  7355                 JNC 0x00405261
0040520c  8bc1                 MOV EAX,ECX
0040520e  8bf1                 MOV ESI,ECX
00405210  c1f805               SAR EAX,0x5
00405213  83e61f               AND ESI,0x1f
00405216  8d3c8540804100       LEA EDI,[EAX*0x4 + 0x418040]
0040521d  c1e603               SHL ESI,0x3
00405220  8b07                 MOV EAX,dword ptr [EDI]
00405222  03c6                 ADD EAX,ESI
00405224  f6400401             TEST byte ptr [EAX + 0x4],0x1
00405228  7437                 JZ 0x00405261
0040522a  8338ff               CMP dword ptr [EAX],-0x1
0040522d  7432                 JZ 0x00405261
0040522f  833da471400001       CMP dword ptr [0x004071a4],0x1
00405236  751f                 JNZ 0x00405257
00405238  33c0                 XOR EAX,EAX
0040523a  2bc8                 SUB ECX,EAX
0040523c  7410                 JZ 0x0040524e
0040523e  49                   DEC ECX
0040523f  7408                 JZ 0x00405249
00405241  49                   DEC ECX
00405242  7513                 JNZ 0x00405257
00405244  50                   PUSH EAX
00405245  6af4                 PUSH -0xc
00405247  eb08                 JMP 0x00405251
00405249  50                   PUSH EAX
0040524a  6af5                 PUSH -0xb
0040524c  eb03                 JMP 0x00405251
0040524e  50                   PUSH EAX
0040524f  6af6                 PUSH -0xa
00405251  ff1540604000         CALL dword ptr [0x00406040]
00405257  8b07                 MOV EAX,dword ptr [EDI]
00405259  830c30ff             OR dword ptr [EAX + ESI*0x1],0xffffffff
0040525d  33c0                 XOR EAX,EAX
0040525f  eb14                 JMP 0x00405275
00405261  8325206c410000       AND dword ptr [0x00416c20],0x0
00405268  c7051c6c410009000000 MOV dword ptr [0x00416c1c],0x9
00405272  83c8ff               OR EAX,0xffffffff
00405275  5f                   POP EDI
00405276  5e                   POP ESI
00405277  c3                   RET

; ==== FUNCTION FUN_00405278 entry=00405278 sig=undefined4 __cdecl FUN_00405278(uint param_1)
00405278  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040527c  3b0540814100         CMP EAX,dword ptr [0x00418140]
00405282  731c                 JNC 0x004052a0
00405284  8bc8                 MOV ECX,EAX
00405286  83e01f               AND EAX,0x1f
00405289  c1f905               SAR ECX,0x5
0040528c  8b0c8d40804100       MOV ECX,dword ptr [ECX*0x4 + 0x418040]
00405293  f644c10401           TEST byte ptr [ECX + EAX*0x8 + 0x4],0x1
00405298  8d04c1               LEA EAX,[ECX + EAX*0x8]
0040529b  7403                 JZ 0x004052a0
0040529d  8b00                 MOV EAX,dword ptr [EAX]
0040529f  c3                   RET
004052a0  8325206c410000       AND dword ptr [0x00416c20],0x0
004052a7  c7051c6c410009000000 MOV dword ptr [0x00416c1c],0x9
004052b1  83c8ff               OR EAX,0xffffffff
004052b4  c3                   RET

; ==== FUNCTION FUN_004052b5 entry=004052b5 sig=int * __cdecl FUN_004052b5(int param_1, int param_2)
004052b5  53                   PUSH EBX
004052b6  56                   PUSH ESI
004052b7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004052bb  57                   PUSH EDI
004052bc  0faf742414           IMUL ESI,dword ptr [ESP + 0x14]
004052c1  83fee0               CMP ESI,-0x20
004052c4  8bde                 MOV EBX,ESI
004052c6  770d                 JA 0x004052d5
004052c8  85f6                 TEST ESI,ESI
004052ca  7503                 JNZ 0x004052cf
004052cc  6a01                 PUSH 0x1
004052ce  5e                   POP ESI
004052cf  83c60f               ADD ESI,0xf
004052d2  83e6f0               AND ESI,0xfffffff0
004052d5  33ff                 XOR EDI,EDI
004052d7  83fee0               CMP ESI,-0x20
004052da  772a                 JA 0x00405306
004052dc  3b1db0784000         CMP EBX,dword ptr [0x004078b0]
004052e2  770d                 JA 0x004052f1
004052e4  53                   PUSH EBX
004052e5  e86ff9ffff           CALL 0x00404c59
004052ea  8bf8                 MOV EDI,EAX
004052ec  59                   POP ECX
004052ed  85ff                 TEST EDI,EDI
004052ef  752b                 JNZ 0x0040531c
004052f1  56                   PUSH ESI
004052f2  6a08                 PUSH 0x8
004052f4  ff3524804100         PUSH dword ptr [0x00418024]
004052fa  ff1554604000         CALL dword ptr [0x00406054]
00405300  8bf8                 MOV EDI,EAX
00405302  85ff                 TEST EDI,EDI
00405304  7522                 JNZ 0x00405328
00405306  833db46d410000       CMP dword ptr [0x00416db4],0x0
0040530d  7419                 JZ 0x00405328
0040530f  56                   PUSH ESI
00405310  e869040000           CALL 0x0040577e
00405315  85c0                 TEST EAX,EAX
00405317  59                   POP ECX
00405318  7414                 JZ 0x0040532e
0040531a  ebb9                 JMP 0x004052d5
0040531c  53                   PUSH EBX
0040531d  6a00                 PUSH 0x0
0040531f  57                   PUSH EDI
00405320  e87b010000           CALL 0x004054a0
00405325  83c40c               ADD ESP,0xc
00405328  8bc7                 MOV EAX,EDI
0040532a  5f                   POP EDI
0040532b  5e                   POP ESI
0040532c  5b                   POP EBX
0040532d  c3                   RET
0040532e  33c0                 XOR EAX,EAX
00405330  ebf8                 JMP 0x0040532a

; ==== FUNCTION FUN_00405332 entry=00405332 sig=undefined FUN_00405332(void)
00405332  56                   PUSH ESI
00405333  57                   PUSH EDI
00405334  6a03                 PUSH 0x3
00405336  33ff                 XOR EDI,EDI
00405338  5e                   POP ESI
00405339  393520804100         CMP dword ptr [0x00418020],ESI
0040533f  7e44                 JLE 0x00405385
00405341  a108704100           MOV EAX,[0x00417008]
00405346  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00405349  85c0                 TEST EAX,EAX
0040534b  742f                 JZ 0x0040537c
0040534d  f6400c83             TEST byte ptr [EAX + 0xc],0x83
00405351  740d                 JZ 0x00405360
00405353  50                   PUSH EAX
00405354  e87c070000           CALL 0x00405ad5
00405359  83f8ff               CMP EAX,-0x1
0040535c  59                   POP ECX
0040535d  7401                 JZ 0x00405360
0040535f  47                   INC EDI
00405360  83fe14               CMP ESI,0x14
00405363  7c17                 JL 0x0040537c
00405365  a108704100           MOV EAX,[0x00417008]
0040536a  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
0040536d  e87ef0ffff           CALL 0x004043f0
00405372  a108704100           MOV EAX,[0x00417008]
00405377  59                   POP ECX
00405378  8324b000             AND dword ptr [EAX + ESI*0x4],0x0
0040537c  46                   INC ESI
0040537d  3b3520804100         CMP ESI,dword ptr [0x00418020]
00405383  7cbc                 JL 0x00405341
00405385  8bc7                 MOV EAX,EDI
00405387  5f                   POP EDI
00405388  5e                   POP ESI
00405389  c3                   RET

; ==== FUNCTION FUN_0040538a entry=0040538a sig=int __cdecl FUN_0040538a(int * param_1)
0040538a  56                   PUSH ESI
0040538b  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040538f  85f6                 TEST ESI,ESI
00405391  7509                 JNZ 0x0040539c
00405393  56                   PUSH ESI
00405394  e891000000           CALL 0x0040542a
00405399  59                   POP ECX
0040539a  5e                   POP ESI
0040539b  c3                   RET
0040539c  56                   PUSH ESI
0040539d  e823000000           CALL 0x004053c5
004053a2  85c0                 TEST EAX,EAX
004053a4  59                   POP ECX
004053a5  7405                 JZ 0x004053ac
004053a7  83c8ff               OR EAX,0xffffffff
004053aa  5e                   POP ESI
004053ab  c3                   RET
004053ac  f6460d40             TEST byte ptr [ESI + 0xd],0x40
004053b0  740f                 JZ 0x004053c1
004053b2  ff7610               PUSH dword ptr [ESI + 0x10]
004053b5  e871070000           CALL 0x00405b2b
004053ba  f7d8                 NEG EAX
004053bc  59                   POP ECX
004053bd  5e                   POP ESI
004053be  1bc0                 SBB EAX,EAX
004053c0  c3                   RET
004053c1  33c0                 XOR EAX,EAX
004053c3  5e                   POP ESI
004053c4  c3                   RET

; ==== FUNCTION FUN_004053c5 entry=004053c5 sig=undefined4 __cdecl FUN_004053c5(int * param_1)
004053c5  53                   PUSH EBX
004053c6  56                   PUSH ESI
004053c7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004053cb  33db                 XOR EBX,EBX
004053cd  57                   PUSH EDI
004053ce  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004053d1  8bc8                 MOV ECX,EAX
004053d3  83e103               AND ECX,0x3
004053d6  80f902               CMP CL,0x2
004053d9  7537                 JNZ 0x00405412
004053db  66a90801             TEST AX,0x108
004053df  7431                 JZ 0x00405412
004053e1  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004053e4  8b3e                 MOV EDI,dword ptr [ESI]
004053e6  2bf8                 SUB EDI,EAX
004053e8  85ff                 TEST EDI,EDI
004053ea  7e26                 JLE 0x00405412
004053ec  57                   PUSH EDI
004053ed  50                   PUSH EAX
004053ee  ff7610               PUSH dword ptr [ESI + 0x10]
004053f1  e8e4e5ffff           CALL 0x004039da
004053f6  83c40c               ADD ESP,0xc
004053f9  3bc7                 CMP EAX,EDI
004053fb  750e                 JNZ 0x0040540b
004053fd  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405400  a880                 TEST AL,0x80
00405402  740e                 JZ 0x00405412
00405404  24fd                 AND AL,0xfd
00405406  89460c               MOV dword ptr [ESI + 0xc],EAX
00405409  eb07                 JMP 0x00405412
0040540b  834e0c20             OR dword ptr [ESI + 0xc],0x20
0040540f  83cbff               OR EBX,0xffffffff
00405412  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00405415  83660400             AND dword ptr [ESI + 0x4],0x0
00405419  8906                 MOV dword ptr [ESI],EAX
0040541b  5f                   POP EDI
0040541c  8bc3                 MOV EAX,EBX
0040541e  5e                   POP ESI
0040541f  5b                   POP EBX
00405420  c3                   RET

; ==== FUNCTION FUN_00405421 entry=00405421 sig=undefined __stdcall FUN_00405421(void)
00405421  6a01                 PUSH 0x1

; ==== FUNCTION FUN_00405423 entry=00405423 sig=undefined FUN_00405423(void)
00405423  e802000000           CALL 0x0040542a
00405428  59                   POP ECX
00405429  c3                   RET

; ==== FUNCTION flsall entry=0040542a sig=int __cdecl flsall(int param_1)
0040542a  53                   PUSH EBX
0040542b  56                   PUSH ESI
0040542c  57                   PUSH EDI
0040542d  33f6                 XOR ESI,ESI
0040542f  33db                 XOR EBX,EBX
00405431  33ff                 XOR EDI,EDI
00405433  393520804100         CMP dword ptr [0x00418020],ESI
00405439  7e4d                 JLE 0x00405488
0040543b  a108704100           MOV EAX,[0x00417008]
00405440  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00405443  85c0                 TEST EAX,EAX
00405445  7438                 JZ 0x0040547f
00405447  8b480c               MOV ECX,dword ptr [EAX + 0xc]
0040544a  f6c183               TEST CL,0x83
0040544d  7430                 JZ 0x0040547f
0040544f  837c241001           CMP dword ptr [ESP + 0x10],0x1
00405454  750f                 JNZ 0x00405465
00405456  50                   PUSH EAX
00405457  e82effffff           CALL 0x0040538a
0040545c  83f8ff               CMP EAX,-0x1
0040545f  59                   POP ECX
00405460  741d                 JZ 0x0040547f
00405462  43                   INC EBX
00405463  eb1a                 JMP 0x0040547f
00405465  837c241000           CMP dword ptr [ESP + 0x10],0x0
0040546a  7513                 JNZ 0x0040547f
0040546c  f6c102               TEST CL,0x2
0040546f  740e                 JZ 0x0040547f
00405471  50                   PUSH EAX
00405472  e813ffffff           CALL 0x0040538a
00405477  83f8ff               CMP EAX,-0x1
0040547a  59                   POP ECX
0040547b  7502                 JNZ 0x0040547f
0040547d  0bf8                 OR EDI,EAX
0040547f  46                   INC ESI
00405480  3b3520804100         CMP ESI,dword ptr [0x00418020]
00405486  7cb3                 JL 0x0040543b
00405488  837c241001           CMP dword ptr [ESP + 0x10],0x1
0040548d  8bc3                 MOV EAX,EBX
0040548f  7402                 JZ 0x00405493
00405491  8bc7                 MOV EAX,EDI
00405493  5f                   POP EDI
00405494  5e                   POP ESI
00405495  5b                   POP EBX
00405496  c3                   RET

; ==== FUNCTION FUN_00405497 entry=00405497 sig=undefined __stdcall FUN_00405497(void)
00405497  6a02                 PUSH 0x2
00405499  e8d6cdffff           CALL 0x00402274
0040549e  59                   POP ECX
0040549f  c3                   RET

; ==== FUNCTION _memset entry=004054a0 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
004054a0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004054a4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004054a8  85d2                 TEST EDX,EDX
004054aa  7447                 JZ 0x004054f3
004054ac  33c0                 XOR EAX,EAX
004054ae  8a442408             MOV AL,byte ptr [ESP + 0x8]
004054b2  57                   PUSH EDI
004054b3  8bf9                 MOV EDI,ECX
004054b5  83fa04               CMP EDX,0x4
004054b8  722d                 JC 0x004054e7
004054ba  f7d9                 NEG ECX
004054bc  83e103               AND ECX,0x3
004054bf  7408                 JZ 0x004054c9
004054c1  2bd1                 SUB EDX,ECX
004054c3  8807                 MOV byte ptr [EDI],AL
004054c5  47                   INC EDI
004054c6  49                   DEC ECX
004054c7  75fa                 JNZ 0x004054c3
004054c9  8bc8                 MOV ECX,EAX
004054cb  c1e008               SHL EAX,0x8
004054ce  03c1                 ADD EAX,ECX
004054d0  8bc8                 MOV ECX,EAX
004054d2  c1e010               SHL EAX,0x10
004054d5  03c1                 ADD EAX,ECX
004054d7  8bca                 MOV ECX,EDX
004054d9  83e203               AND EDX,0x3
004054dc  c1e902               SHR ECX,0x2
004054df  7406                 JZ 0x004054e7
004054e1  f3ab                 STOSD.REP ES:EDI
004054e3  85d2                 TEST EDX,EDX
004054e5  7406                 JZ 0x004054ed
004054e7  8807                 MOV byte ptr [EDI],AL
004054e9  47                   INC EDI
004054ea  4a                   DEC EDX
004054eb  75fa                 JNZ 0x004054e7
004054ed  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004054f1  5f                   POP EDI
004054f2  c3                   RET
004054f3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004054f7  c3                   RET
; undefined 8 bytes at 004054f8

; ==== FUNCTION FUN_00405500 entry=00405500 sig=undefined __stdcall FUN_00405500(void)
00405500  51                   PUSH ECX
00405501  3d00100000           CMP EAX,0x1000
00405506  8d4c2408             LEA ECX,[ESP + 0x8]
0040550a  7214                 JC 0x00405520
0040550c  81e900100000         SUB ECX,0x1000
00405512  2d00100000           SUB EAX,0x1000
00405517  8501                 TEST dword ptr [ECX],EAX
00405519  3d00100000           CMP EAX,0x1000
0040551e  73ec                 JNC 0x0040550c
00405520  2bc8                 SUB ECX,EAX
00405522  8bc4                 MOV EAX,ESP
00405524  8501                 TEST dword ptr [ECX],EAX
00405526  8be1                 MOV ESP,ECX
00405528  8b08                 MOV ECX,dword ptr [EAX]
0040552a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040552d  50                   PUSH EAX
0040552e  c3                   RET

; ==== FUNCTION FUN_0040552f entry=0040552f sig=int __cdecl FUN_0040552f(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
0040552f  55                   PUSH EBP
00405530  8bec                 MOV EBP,ESP
00405532  6aff                 PUSH -0x1
00405534  68e8644000           PUSH 0x4064e8
00405539  68dc364000           PUSH 0x4036dc
0040553e  64a100000000         MOV EAX,FS:[0x0]
00405544  50                   PUSH EAX
00405545  64892500000000       MOV dword ptr FS:[0x0],ESP
0040554c  83ec1c               SUB ESP,0x1c
0040554f  53                   PUSH EBX
00405550  56                   PUSH ESI
00405551  57                   PUSH EDI
00405552  8965e8               MOV dword ptr [EBP + -0x18],ESP
00405555  33ff                 XOR EDI,EDI
00405557  393db06d4100         CMP dword ptr [0x00416db0],EDI
0040555d  7546                 JNZ 0x004055a5
0040555f  57                   PUSH EDI
00405560  57                   PUSH EDI
00405561  6a01                 PUSH 0x1
00405563  5b                   POP EBX
00405564  53                   PUSH EBX
00405565  689c644000           PUSH 0x40649c
0040556a  be00010000           MOV ESI,0x100
0040556f  56                   PUSH ESI
00405570  57                   PUSH EDI
00405571  ff1538604000         CALL dword ptr [0x00406038]
00405577  85c0                 TEST EAX,EAX
00405579  7408                 JZ 0x00405583
0040557b  891db06d4100         MOV dword ptr [0x00416db0],EBX
00405581  eb22                 JMP 0x004055a5
00405583  57                   PUSH EDI
00405584  57                   PUSH EDI
00405585  53                   PUSH EBX
00405586  6898644000           PUSH 0x406498
0040558b  56                   PUSH ESI
0040558c  57                   PUSH EDI
0040558d  ff1548604000         CALL dword ptr [0x00406048]
00405593  85c0                 TEST EAX,EAX
00405595  0f8422010000         JZ 0x004056bd
0040559b  c705b06d410002000000 MOV dword ptr [0x00416db0],0x2
004055a5  397d14               CMP dword ptr [EBP + 0x14],EDI
004055a8  7e10                 JLE 0x004055ba
004055aa  ff7514               PUSH dword ptr [EBP + 0x14]
004055ad  ff7510               PUSH dword ptr [EBP + 0x10]
004055b0  e89e010000           CALL 0x00405753
004055b5  59                   POP ECX
004055b6  59                   POP ECX
004055b7  894514               MOV dword ptr [EBP + 0x14],EAX
004055ba  a1b06d4100           MOV EAX,[0x00416db0]
004055bf  83f802               CMP EAX,0x2
004055c2  751d                 JNZ 0x004055e1
004055c4  ff751c               PUSH dword ptr [EBP + 0x1c]
004055c7  ff7518               PUSH dword ptr [EBP + 0x18]
004055ca  ff7514               PUSH dword ptr [EBP + 0x14]
004055cd  ff7510               PUSH dword ptr [EBP + 0x10]
004055d0  ff750c               PUSH dword ptr [EBP + 0xc]
004055d3  ff7508               PUSH dword ptr [EBP + 0x8]
004055d6  ff1548604000         CALL dword ptr [0x00406048]
004055dc  e9de000000           JMP 0x004056bf
004055e1  83f801               CMP EAX,0x1
004055e4  0f85d3000000         JNZ 0x004056bd
004055ea  397d20               CMP dword ptr [EBP + 0x20],EDI
004055ed  7508                 JNZ 0x004055f7
004055ef  a1a86d4100           MOV EAX,[0x00416da8]
004055f4  894520               MOV dword ptr [EBP + 0x20],EAX
004055f7  57                   PUSH EDI
004055f8  57                   PUSH EDI
004055f9  ff7514               PUSH dword ptr [EBP + 0x14]
004055fc  ff7510               PUSH dword ptr [EBP + 0x10]
004055ff  8b4524               MOV EAX,dword ptr [EBP + 0x24]
00405602  f7d8                 NEG EAX
00405604  1bc0                 SBB EAX,EAX
00405606  83e008               AND EAX,0x8
00405609  40                   INC EAX
0040560a  50                   PUSH EAX
0040560b  ff7520               PUSH dword ptr [EBP + 0x20]
0040560e  ff15b8604000         CALL dword ptr [0x004060b8]
00405614  8bd8                 MOV EBX,EAX
00405616  895de4               MOV dword ptr [EBP + -0x1c],EBX
00405619  3bdf                 CMP EBX,EDI
0040561b  0f849c000000         JZ 0x004056bd
00405621  897dfc               MOV dword ptr [EBP + -0x4],EDI
00405624  8d041b               LEA EAX,[EBX + EBX*0x1]
00405627  83c003               ADD EAX,0x3
0040562a  24fc                 AND AL,0xfc
0040562c  e8cffeffff           CALL 0x00405500
00405631  8965e8               MOV dword ptr [EBP + -0x18],ESP
00405634  8bc4                 MOV EAX,ESP
00405636  8945dc               MOV dword ptr [EBP + -0x24],EAX
00405639  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040563d  eb13                 JMP 0x00405652

; ==== FUNCTION FUN_0040563f entry=0040563f sig=undefined4 __stdcall FUN_0040563f(void)
0040563f  6a01                 PUSH 0x1
00405641  58                   POP EAX
00405642  c3                   RET

; ==== FUNCTION FUN_00405643 entry=00405643 sig=undefined FUN_00405643(void)
00405643  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00405646  33ff                 XOR EDI,EDI
00405648  897ddc               MOV dword ptr [EBP + -0x24],EDI
0040564b  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040564f  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]
00405652  397ddc               CMP dword ptr [EBP + -0x24],EDI
00405655  7466                 JZ 0x004056bd
00405657  53                   PUSH EBX
00405658  ff75dc               PUSH dword ptr [EBP + -0x24]
0040565b  ff7514               PUSH dword ptr [EBP + 0x14]
0040565e  ff7510               PUSH dword ptr [EBP + 0x10]
00405661  6a01                 PUSH 0x1
00405663  ff7520               PUSH dword ptr [EBP + 0x20]
00405666  ff15b8604000         CALL dword ptr [0x004060b8]
0040566c  85c0                 TEST EAX,EAX
0040566e  744d                 JZ 0x004056bd
00405670  57                   PUSH EDI
00405671  57                   PUSH EDI
00405672  53                   PUSH EBX
00405673  ff75dc               PUSH dword ptr [EBP + -0x24]
00405676  ff750c               PUSH dword ptr [EBP + 0xc]
00405679  ff7508               PUSH dword ptr [EBP + 0x8]
0040567c  ff1538604000         CALL dword ptr [0x00406038]
00405682  8bf0                 MOV ESI,EAX
00405684  8975d8               MOV dword ptr [EBP + -0x28],ESI
00405687  3bf7                 CMP ESI,EDI
00405689  7432                 JZ 0x004056bd
0040568b  f6450d04             TEST byte ptr [EBP + 0xd],0x4
0040568f  7440                 JZ 0x004056d1
00405691  397d1c               CMP dword ptr [EBP + 0x1c],EDI
00405694  0f84b2000000         JZ 0x0040574c
0040569a  3b751c               CMP ESI,dword ptr [EBP + 0x1c]
0040569d  7f1e                 JG 0x004056bd
0040569f  ff751c               PUSH dword ptr [EBP + 0x1c]
004056a2  ff7518               PUSH dword ptr [EBP + 0x18]
004056a5  53                   PUSH EBX
004056a6  ff75dc               PUSH dword ptr [EBP + -0x24]
004056a9  ff750c               PUSH dword ptr [EBP + 0xc]
004056ac  ff7508               PUSH dword ptr [EBP + 0x8]
004056af  ff1538604000         CALL dword ptr [0x00406038]
004056b5  85c0                 TEST EAX,EAX
004056b7  0f858f000000         JNZ 0x0040574c
004056bd  33c0                 XOR EAX,EAX
004056bf  8d65c8               LEA ESP,[EBP + -0x38]
004056c2  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004056c5  64890d00000000       MOV dword ptr FS:[0x0],ECX
004056cc  5f                   POP EDI
004056cd  5e                   POP ESI
004056ce  5b                   POP EBX
004056cf  c9                   LEAVE
004056d0  c3                   RET
004056d1  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
004056d8  8d0436               LEA EAX,[ESI + ESI*0x1]
004056db  83c003               ADD EAX,0x3
004056de  24fc                 AND AL,0xfc
004056e0  e81bfeffff           CALL 0x00405500
004056e5  8965e8               MOV dword ptr [EBP + -0x18],ESP
004056e8  8bdc                 MOV EBX,ESP
004056ea  895de0               MOV dword ptr [EBP + -0x20],EBX
004056ed  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004056f1  eb12                 JMP 0x00405705

; ==== FUNCTION FUN_004056f3 entry=004056f3 sig=undefined FUN_004056f3(void)
004056f3  6a01                 PUSH 0x1
004056f5  58                   POP EAX
004056f6  c3                   RET

; ==== FUNCTION FUN_004056f7 entry=004056f7 sig=undefined FUN_004056f7(void)
004056f7  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004056fa  33ff                 XOR EDI,EDI
004056fc  33db                 XOR EBX,EBX
004056fe  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00405702  8b75d8               MOV ESI,dword ptr [EBP + -0x28]
00405705  3bdf                 CMP EBX,EDI
00405707  74b4                 JZ 0x004056bd
00405709  56                   PUSH ESI
0040570a  53                   PUSH EBX
0040570b  ff75e4               PUSH dword ptr [EBP + -0x1c]
0040570e  ff75dc               PUSH dword ptr [EBP + -0x24]
00405711  ff750c               PUSH dword ptr [EBP + 0xc]
00405714  ff7508               PUSH dword ptr [EBP + 0x8]
00405717  ff1538604000         CALL dword ptr [0x00406038]
0040571d  85c0                 TEST EAX,EAX
0040571f  749c                 JZ 0x004056bd
00405721  397d1c               CMP dword ptr [EBP + 0x1c],EDI
00405724  57                   PUSH EDI
00405725  57                   PUSH EDI
00405726  7504                 JNZ 0x0040572c
00405728  57                   PUSH EDI
00405729  57                   PUSH EDI
0040572a  eb06                 JMP 0x00405732
0040572c  ff751c               PUSH dword ptr [EBP + 0x1c]
0040572f  ff7518               PUSH dword ptr [EBP + 0x18]
00405732  56                   PUSH ESI
00405733  53                   PUSH EBX
00405734  6820020000           PUSH 0x220
00405739  ff7520               PUSH dword ptr [EBP + 0x20]
0040573c  ff1598604000         CALL dword ptr [0x00406098]
00405742  8bf0                 MOV ESI,EAX
00405744  3bf7                 CMP ESI,EDI
00405746  0f8471ffffff         JZ 0x004056bd
0040574c  8bc6                 MOV EAX,ESI
0040574e  e96cffffff           JMP 0x004056bf

; ==== FUNCTION FUN_00405753 entry=00405753 sig=int __cdecl FUN_00405753(char * param_1, int param_2)
00405753  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00405757  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040575b  85d2                 TEST EDX,EDX
0040575d  56                   PUSH ESI
0040575e  8d4aff               LEA ECX,[EDX + -0x1]
00405761  740d                 JZ 0x00405770
00405763  803800               CMP byte ptr [EAX],0x0
00405766  7408                 JZ 0x00405770
00405768  40                   INC EAX
00405769  8bf1                 MOV ESI,ECX
0040576b  49                   DEC ECX
0040576c  85f6                 TEST ESI,ESI
0040576e  75f3                 JNZ 0x00405763
00405770  803800               CMP byte ptr [EAX],0x0
00405773  5e                   POP ESI
00405774  7505                 JNZ 0x0040577b
00405776  2b442404             SUB EAX,dword ptr [ESP + 0x4]
0040577a  c3                   RET
0040577b  8bc2                 MOV EAX,EDX
0040577d  c3                   RET

; ==== FUNCTION FUN_0040577e entry=0040577e sig=undefined4 __cdecl FUN_0040577e(undefined4 param_1)
0040577e  a1b86d4100           MOV EAX,[0x00416db8]
00405783  85c0                 TEST EAX,EAX
00405785  740f                 JZ 0x00405796
00405787  ff742404             PUSH dword ptr [ESP + 0x4]
0040578b  ffd0                 CALL EAX
0040578d  85c0                 TEST EAX,EAX
0040578f  59                   POP ECX
00405790  7404                 JZ 0x00405796
00405792  6a01                 PUSH 0x1
00405794  58                   POP EAX
00405795  c3                   RET
00405796  33c0                 XOR EAX,EAX
00405798  c3                   RET
; undefined 7 bytes at 00405799

; ==== FUNCTION FUN_004057a0 entry=004057a0 sig=undefined4 * __cdecl FUN_004057a0(undefined4 * param_1, undefined4 * param_2, uint param_3)
004057a0  55                   PUSH EBP
004057a1  8bec                 MOV EBP,ESP
004057a3  57                   PUSH EDI
004057a4  56                   PUSH ESI
004057a5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004057a8  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
004057ab  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
004057ae  8bc1                 MOV EAX,ECX
004057b0  8bd1                 MOV EDX,ECX
004057b2  03c6                 ADD EAX,ESI
004057b4  3bfe                 CMP EDI,ESI
004057b6  7608                 JBE 0x004057c0
004057b8  3bf8                 CMP EDI,EAX
004057ba  0f8278010000         JC 0x00405938
004057c0  f7c703000000         TEST EDI,0x3
004057c6  7514                 JNZ 0x004057dc
004057c8  c1e902               SHR ECX,0x2
004057cb  83e203               AND EDX,0x3
004057ce  83f908               CMP ECX,0x8
004057d1  7229                 JC 0x004057fc
004057d3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004057d5::switchD:
004057d5  ff2495e8584000       JMP dword ptr [EDX*0x4 + 0x4058e8]
004057dc  8bc7                 MOV EAX,EDI
004057de  ba03000000           MOV EDX,0x3
004057e3  83e904               SUB ECX,0x4
004057e6  720c                 JC 0x004057f4
switchD_004057f4::default:
004057e8  83e003               AND EAX,0x3
004057eb  03c8                 ADD ECX,EAX
switchD_004057ed::switchD:
004057ed  ff248500584000       JMP dword ptr [EAX*0x4 + 0x405800]
switchD_004057f4::switchD:
004057f4  ff248df8584000       JMP dword ptr [ECX*0x4 + 0x4058f8]
; undefined 1 bytes at 004057fb
switchD_004057fc::switchD:
004057fc  ff248d7c584000       JMP dword ptr [ECX*0x4 + 0x40587c]
; undefined 1 bytes at 00405803
switchD_004057ed::switchdataD_00405804:
00405804  addr 00405810
00405808  addr 0040583c
0040580c  addr 00405860
switchD_004057ed::caseD_1:
00405810  23d1                 AND EDX,ECX
00405812  8a06                 MOV AL,byte ptr [ESI]
00405814  8807                 MOV byte ptr [EDI],AL
00405816  8a4601               MOV AL,byte ptr [ESI + 0x1]
00405819  884701               MOV byte ptr [EDI + 0x1],AL
0040581c  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040581f  c1e902               SHR ECX,0x2
00405822  884702               MOV byte ptr [EDI + 0x2],AL
00405825  83c603               ADD ESI,0x3
00405828  83c703               ADD EDI,0x3
0040582b  83f908               CMP ECX,0x8
0040582e  72cc                 JC 0x004057fc
00405830  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405832::switchD:
00405832  ff2495e8584000       JMP dword ptr [EDX*0x4 + 0x4058e8]

; ==== FUNCTION FUN_00405839 entry=00405839 sig=undefined FUN_00405839(void)
00405839  8d4900               LEA ECX,[ECX]
switchD_004057ed::caseD_2:
0040583c  23d1                 AND EDX,ECX
0040583e  8a06                 MOV AL,byte ptr [ESI]
00405840  8807                 MOV byte ptr [EDI],AL
00405842  8a4601               MOV AL,byte ptr [ESI + 0x1]
00405845  c1e902               SHR ECX,0x2
00405848  884701               MOV byte ptr [EDI + 0x1],AL
0040584b  83c602               ADD ESI,0x2
0040584e  83c702               ADD EDI,0x2
00405851  83f908               CMP ECX,0x8
00405854  72a6                 JC 0x004057fc
00405856  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405858::switchD:
00405858  ff2495e8584000       JMP dword ptr [EDX*0x4 + 0x4058e8]
; undefined 1 bytes at 0040585f

; ==== FUNCTION switchD_004057ed::caseD_3 entry=00405860 sig=undefined caseD_3(void)
00405860  23d1                 AND EDX,ECX
00405862  8a06                 MOV AL,byte ptr [ESI]
00405864  8807                 MOV byte ptr [EDI],AL
00405866  46                   INC ESI
00405867  c1e902               SHR ECX,0x2
0040586a  47                   INC EDI
0040586b  83f908               CMP ECX,0x8
0040586e  728c                 JC 0x004057fc
00405870  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405872::switchD:
00405872  ff2495e8584000       JMP dword ptr [EDX*0x4 + 0x4058e8]

; ==== FUNCTION FUN_00405879 entry=00405879 sig=undefined FUN_00405879(void)
00405879  8d4900               LEA ECX,[ECX]
switchD_004057fc::switchdataD_0040587c:
0040587c  addr 004058df
00405880  addr 004058cc
00405884  addr 004058c4
00405888  addr 004058bc
0040588c  addr 004058b4
00405890  addr 004058ac
00405894  addr 004058a4
00405898  addr 0040589c
switchD_004057fc::caseD_7:
0040589c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
004058a0  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_004057fc::caseD_6:
004058a4  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
004058a8  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_004057fc::caseD_5:
004058ac  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
004058b0  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_004057fc::caseD_4:
004058b4  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
004058b8  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_004057fc::caseD_3:
004058bc  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
004058c0  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_004057fc::caseD_2:
004058c4  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
004058c8  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_004057fc::caseD_1:
004058cc  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004058d0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004058d4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004058db  03f0                 ADD ESI,EAX
004058dd  03f8                 ADD EDI,EAX
switchD_004057fc::caseD_0:
004058df  ff2495e8584000       JMP dword ptr [EDX*0x4 + 0x4058e8]

; ==== FUNCTION FUN_004058e6 entry=004058e6 sig=undefined FUN_004058e6(void)
004058e6  8bff                 MOV EDI,EDI
switchD_004057d5::switchdataD_004058e8:
004058e8  addr 004058f8
004058ec  addr 00405900
004058f0  addr 0040590c
004058f4  addr 00405920
switchD_004057d5::caseD_0:
004058f8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004058fb  5e                   POP ESI
004058fc  5f                   POP EDI
004058fd  c9                   LEAVE
004058fe  c3                   RET
; undefined 1 bytes at 004058ff
switchD_004057d5::caseD_1:
00405900  8a06                 MOV AL,byte ptr [ESI]
00405902  8807                 MOV byte ptr [EDI],AL
00405904  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405907  5e                   POP ESI
00405908  5f                   POP EDI
00405909  c9                   LEAVE
0040590a  c3                   RET
; undefined 1 bytes at 0040590b
switchD_004057d5::caseD_2:
0040590c  8a06                 MOV AL,byte ptr [ESI]
0040590e  8807                 MOV byte ptr [EDI],AL
00405910  8a4601               MOV AL,byte ptr [ESI + 0x1]
00405913  884701               MOV byte ptr [EDI + 0x1],AL
00405916  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405919  5e                   POP ESI
0040591a  5f                   POP EDI
0040591b  c9                   LEAVE
0040591c  c3                   RET

; ==== FUNCTION FUN_0040591d entry=0040591d sig=undefined FUN_0040591d(void)
0040591d  8d4900               LEA ECX,[ECX]
switchD_004057d5::caseD_3:
00405920  8a06                 MOV AL,byte ptr [ESI]
00405922  8807                 MOV byte ptr [EDI],AL
00405924  8a4601               MOV AL,byte ptr [ESI + 0x1]
00405927  884701               MOV byte ptr [EDI + 0x1],AL
0040592a  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040592d  884702               MOV byte ptr [EDI + 0x2],AL
00405930  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405933  5e                   POP ESI
00405934  5f                   POP EDI
00405935  c9                   LEAVE
00405936  c3                   RET
; undefined 1 bytes at 00405937
00405938  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040593c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00405940  f7c703000000         TEST EDI,0x3
00405946  7524                 JNZ 0x0040596c
00405948  c1e902               SHR ECX,0x2
0040594b  83e203               AND EDX,0x3
0040594e  83f908               CMP ECX,0x8
00405951  720d                 JC 0x00405960
00405953  fd                   STD
00405954  f3a5                 MOVSD.REP ES:EDI,ESI
00405956  fc                   CLD
switchD_00405957::switchD:
00405957  ff2495805a4000       JMP dword ptr [EDX*0x4 + 0x405a80]

; ==== FUNCTION FUN_0040595e entry=0040595e sig=undefined FUN_0040595e(void)
0040595e  8bff                 MOV EDI,EDI
00405960  f7d9                 NEG ECX
switchD_00405962::switchD:
00405962  ff248d305a4000       JMP dword ptr [ECX*0x4 + 0x405a30]

; ==== FUNCTION FUN_00405969 entry=00405969 sig=undefined FUN_00405969(void)
00405969  8d4900               LEA ECX,[ECX]
0040596c  8bc7                 MOV EAX,EDI
0040596e  ba03000000           MOV EDX,0x3
00405973  83f904               CMP ECX,0x4
00405976  720c                 JC 0x00405984
switchD_00405984::default:
00405978  83e003               AND EAX,0x3
0040597b  2bc8                 SUB ECX,EAX
switchD_0040597d::switchD:
0040597d  ff248588594000       JMP dword ptr [EAX*0x4 + 0x405988]
switchD_00405984::switchD:
00405984  ff248d805a4000       JMP dword ptr [ECX*0x4 + 0x405a80]
; undefined 1 bytes at 0040598b
switchD_0040597d::switchdataD_0040598c:
0040598c  addr 00405998
00405990  addr 004059b8
00405994  addr 004059e0
switchD_0040597d::caseD_1:
00405998  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040599b  23d1                 AND EDX,ECX
0040599d  884703               MOV byte ptr [EDI + 0x3],AL
004059a0  4e                   DEC ESI
004059a1  c1e902               SHR ECX,0x2
004059a4  4f                   DEC EDI
004059a5  83f908               CMP ECX,0x8
004059a8  72b6                 JC 0x00405960
004059aa  fd                   STD
004059ab  f3a5                 MOVSD.REP ES:EDI,ESI
004059ad  fc                   CLD
switchD_004059ae::switchD:
004059ae  ff2495805a4000       JMP dword ptr [EDX*0x4 + 0x405a80]

; ==== FUNCTION FUN_004059b5 entry=004059b5 sig=undefined FUN_004059b5(void)
004059b5  8d4900               LEA ECX,[ECX]
switchD_0040597d::caseD_2:
004059b8  8a4603               MOV AL,byte ptr [ESI + 0x3]
004059bb  23d1                 AND EDX,ECX
004059bd  884703               MOV byte ptr [EDI + 0x3],AL
004059c0  8a4602               MOV AL,byte ptr [ESI + 0x2]
004059c3  c1e902               SHR ECX,0x2
004059c6  884702               MOV byte ptr [EDI + 0x2],AL
004059c9  83ee02               SUB ESI,0x2
004059cc  83ef02               SUB EDI,0x2
004059cf  83f908               CMP ECX,0x8
004059d2  728c                 JC 0x00405960
004059d4  fd                   STD
004059d5  f3a5                 MOVSD.REP ES:EDI,ESI
004059d7  fc                   CLD
switchD_004059d8::switchD:
004059d8  ff2495805a4000       JMP dword ptr [EDX*0x4 + 0x405a80]
; undefined 1 bytes at 004059df

; ==== FUNCTION switchD_0040597d::caseD_3 entry=004059e0 sig=undefined caseD_3(void)
004059e0  8a4603               MOV AL,byte ptr [ESI + 0x3]
004059e3  23d1                 AND EDX,ECX
004059e5  884703               MOV byte ptr [EDI + 0x3],AL
004059e8  8a4602               MOV AL,byte ptr [ESI + 0x2]
004059eb  884702               MOV byte ptr [EDI + 0x2],AL
004059ee  8a4601               MOV AL,byte ptr [ESI + 0x1]
004059f1  c1e902               SHR ECX,0x2
004059f4  884701               MOV byte ptr [EDI + 0x1],AL
004059f7  83ee03               SUB ESI,0x3
004059fa  83ef03               SUB EDI,0x3
004059fd  83f908               CMP ECX,0x8
00405a00  0f825affffff         JC 0x00405960
00405a06  fd                   STD
00405a07  f3a5                 MOVSD.REP ES:EDI,ESI
00405a09  fc                   CLD
switchD_00405a0a::switchD:
00405a0a  ff2495805a4000       JMP dword ptr [EDX*0x4 + 0x405a80]

; ==== FUNCTION FUN_00405a11 entry=00405a11 sig=undefined FUN_00405a11(void)
00405a11  8d4900               LEA ECX,[ECX]
switchD_00405962::switchdataD_00405a14:
00405a14  addr 00405a34
00405a18  addr 00405a3c
00405a1c  addr 00405a44
00405a20  addr 00405a4c
00405a24  addr 00405a54
00405a28  addr 00405a5c
00405a2c  addr 00405a64
00405a30  addr 00405a77
switchD_00405962::caseD_7:
00405a34  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00405a38  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00405962::caseD_6:
00405a3c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00405a40  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00405962::caseD_5:
00405a44  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00405a48  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00405962::caseD_4:
00405a4c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00405a50  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00405962::caseD_3:
00405a54  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00405a58  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00405962::caseD_2:
00405a5c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00405a60  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00405962::caseD_1:
00405a64  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00405a68  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
00405a6c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00405a73  03f0                 ADD ESI,EAX
00405a75  03f8                 ADD EDI,EAX
switchD_00405962::caseD_0:
00405a77  ff2495805a4000       JMP dword ptr [EDX*0x4 + 0x405a80]

; ==== FUNCTION FUN_00405a7e entry=00405a7e sig=undefined FUN_00405a7e(void)
00405a7e  8bff                 MOV EDI,EDI
switchD_00405957::switchdataD_00405a80:
00405a80  addr 00405a90
00405a84  addr 00405a98
00405a88  addr 00405aa8
00405a8c  addr 00405abc
switchD_00405957::caseD_0:
00405a90  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405a93  5e                   POP ESI
00405a94  5f                   POP EDI
00405a95  c9                   LEAVE
00405a96  c3                   RET
; undefined 1 bytes at 00405a97
switchD_00405957::caseD_1:
00405a98  8a4603               MOV AL,byte ptr [ESI + 0x3]
00405a9b  884703               MOV byte ptr [EDI + 0x3],AL
00405a9e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405aa1  5e                   POP ESI
00405aa2  5f                   POP EDI
00405aa3  c9                   LEAVE
00405aa4  c3                   RET

; ==== FUNCTION FUN_00405aa5 entry=00405aa5 sig=undefined FUN_00405aa5(void)
00405aa5  8d4900               LEA ECX,[ECX]
switchD_00405957::caseD_2:
00405aa8  8a4603               MOV AL,byte ptr [ESI + 0x3]
00405aab  884703               MOV byte ptr [EDI + 0x3],AL
00405aae  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405ab1  884702               MOV byte ptr [EDI + 0x2],AL
00405ab4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405ab7  5e                   POP ESI
00405ab8  5f                   POP EDI
00405ab9  c9                   LEAVE
00405aba  c3                   RET
; undefined 1 bytes at 00405abb
switchD_00405957::caseD_3:
00405abc  8a4603               MOV AL,byte ptr [ESI + 0x3]
00405abf  884703               MOV byte ptr [EDI + 0x3],AL
00405ac2  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405ac5  884702               MOV byte ptr [EDI + 0x2],AL
00405ac8  8a4601               MOV AL,byte ptr [ESI + 0x1]
00405acb  884701               MOV byte ptr [EDI + 0x1],AL
00405ace  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405ad1  5e                   POP ESI
00405ad2  5f                   POP EDI
00405ad3  c9                   LEAVE
00405ad4  c3                   RET

; ==== FUNCTION FUN_00405ad5 entry=00405ad5 sig=undefined4 __cdecl FUN_00405ad5(FILE * param_1)
00405ad5  56                   PUSH ESI
00405ad6  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405ada  57                   PUSH EDI
00405adb  83cfff               OR EDI,0xffffffff
00405ade  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405ae1  a840                 TEST AL,0x40
00405ae3  7405                 JZ 0x00405aea
00405ae5  83c8ff               OR EAX,0xffffffff
00405ae8  eb3a                 JMP 0x00405b24
00405aea  a883                 TEST AL,0x83
00405aec  7434                 JZ 0x00405b22
00405aee  56                   PUSH ESI
00405aef  e8d1f8ffff           CALL 0x004053c5
00405af4  56                   PUSH ESI
00405af5  8bf8                 MOV EDI,EAX
00405af7  e839010000           CALL 0x00405c35
00405afc  ff7610               PUSH dword ptr [ESI + 0x10]
00405aff  e87e000000           CALL 0x00405b82
00405b04  83c40c               ADD ESP,0xc
00405b07  85c0                 TEST EAX,EAX
00405b09  7d05                 JGE 0x00405b10
00405b0b  83cfff               OR EDI,0xffffffff
00405b0e  eb12                 JMP 0x00405b22
00405b10  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00405b13  85c0                 TEST EAX,EAX
00405b15  740b                 JZ 0x00405b22
00405b17  50                   PUSH EAX
00405b18  e8d3e8ffff           CALL 0x004043f0
00405b1d  83661c00             AND dword ptr [ESI + 0x1c],0x0
00405b21  59                   POP ECX
00405b22  8bc7                 MOV EAX,EDI
00405b24  83660c00             AND dword ptr [ESI + 0xc],0x0
00405b28  5f                   POP EDI
00405b29  5e                   POP ESI
00405b2a  c3                   RET

; ==== FUNCTION FUN_00405b2b entry=00405b2b sig=undefined4 __cdecl FUN_00405b2b(uint param_1)
00405b2b  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405b2f  3b0540814100         CMP EAX,dword ptr [0x00418140]
00405b35  733d                 JNC 0x00405b74
00405b37  8bc8                 MOV ECX,EAX
00405b39  8bd0                 MOV EDX,EAX
00405b3b  c1f905               SAR ECX,0x5
00405b3e  83e21f               AND EDX,0x1f
00405b41  8b0c8d40804100       MOV ECX,dword ptr [ECX*0x4 + 0x418040]
00405b48  f644d10401           TEST byte ptr [ECX + EDX*0x8 + 0x4],0x1
00405b4d  7425                 JZ 0x00405b74
00405b4f  50                   PUSH EAX
00405b50  e823f7ffff           CALL 0x00405278
00405b55  59                   POP ECX
00405b56  50                   PUSH EAX
00405b57  ff1534604000         CALL dword ptr [0x00406034]
00405b5d  85c0                 TEST EAX,EAX
00405b5f  7508                 JNZ 0x00405b69
00405b61  ff15c4604000         CALL dword ptr [0x004060c4]
00405b67  eb02                 JMP 0x00405b6b
00405b69  33c0                 XOR EAX,EAX
00405b6b  85c0                 TEST EAX,EAX
00405b6d  7412                 JZ 0x00405b81
00405b6f  a3206c4100           MOV [0x00416c20],EAX
00405b74  c7051c6c410009000000 MOV dword ptr [0x00416c1c],0x9
00405b7e  83c8ff               OR EAX,0xffffffff
00405b81  c3                   RET

; ==== FUNCTION FUN_00405b82 entry=00405b82 sig=undefined4 __cdecl FUN_00405b82(uint param_1)
00405b82  53                   PUSH EBX
00405b83  55                   PUSH EBP
00405b84  56                   PUSH ESI
00405b85  57                   PUSH EDI
00405b86  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00405b8a  3b3d40814100         CMP EDI,dword ptr [0x00418140]
00405b90  0f8386000000         JNC 0x00405c1c
00405b96  8bc7                 MOV EAX,EDI
00405b98  8bf7                 MOV ESI,EDI
00405b9a  c1f805               SAR EAX,0x5
00405b9d  83e61f               AND ESI,0x1f
00405ba0  8d1c8540804100       LEA EBX,[EAX*0x4 + 0x418040]
00405ba7  c1e603               SHL ESI,0x3
00405baa  8b03                 MOV EAX,dword ptr [EBX]
00405bac  f644300401           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
00405bb1  7469                 JZ 0x00405c1c
00405bb3  57                   PUSH EDI
00405bb4  e8bff6ffff           CALL 0x00405278
00405bb9  83f8ff               CMP EAX,-0x1
00405bbc  59                   POP ECX
00405bbd  743c                 JZ 0x00405bfb
00405bbf  83ff01               CMP EDI,0x1
00405bc2  7405                 JZ 0x00405bc9
00405bc4  83ff02               CMP EDI,0x2
00405bc7  7516                 JNZ 0x00405bdf
00405bc9  6a02                 PUSH 0x2
00405bcb  e8a8f6ffff           CALL 0x00405278
00405bd0  6a01                 PUSH 0x1
00405bd2  8be8                 MOV EBP,EAX
00405bd4  e89ff6ffff           CALL 0x00405278
00405bd9  59                   POP ECX
00405bda  3bc5                 CMP EAX,EBP
00405bdc  59                   POP ECX
00405bdd  741c                 JZ 0x00405bfb
00405bdf  57                   PUSH EDI
00405be0  e893f6ffff           CALL 0x00405278
00405be5  59                   POP ECX
00405be6  50                   PUSH EAX
00405be7  ff153c604000         CALL dword ptr [0x0040603c]
00405bed  85c0                 TEST EAX,EAX
00405bef  750a                 JNZ 0x00405bfb
00405bf1  ff15c4604000         CALL dword ptr [0x004060c4]
00405bf7  8be8                 MOV EBP,EAX
00405bf9  eb02                 JMP 0x00405bfd
00405bfb  33ed                 XOR EBP,EBP
00405bfd  57                   PUSH EDI
00405bfe  e8fbf5ffff           CALL 0x004051fe
00405c03  8b03                 MOV EAX,dword ptr [EBX]
00405c05  59                   POP ECX
00405c06  8064300400           AND byte ptr [EAX + ESI*0x1 + 0x4],0x0
00405c0b  85ed                 TEST EBP,EBP
00405c0d  7409                 JZ 0x00405c18
00405c0f  55                   PUSH EBP
00405c10  e882f5ffff           CALL 0x00405197
00405c15  59                   POP ECX
00405c16  eb15                 JMP 0x00405c2d
00405c18  33c0                 XOR EAX,EAX
00405c1a  eb14                 JMP 0x00405c30
00405c1c  8325206c410000       AND dword ptr [0x00416c20],0x0
00405c23  c7051c6c410009000000 MOV dword ptr [0x00416c1c],0x9
00405c2d  83c8ff               OR EAX,0xffffffff
00405c30  5f                   POP EDI
00405c31  5e                   POP ESI
00405c32  5d                   POP EBP
00405c33  5b                   POP EBX
00405c34  c3                   RET

; ==== FUNCTION __freebuf entry=00405c35 sig=void __cdecl __freebuf(FILE * _File)
00405c35  56                   PUSH ESI
00405c36  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405c3a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405c3d  a883                 TEST AL,0x83
00405c3f  741d                 JZ 0x00405c5e
00405c41  a808                 TEST AL,0x8
00405c43  7419                 JZ 0x00405c5e
00405c45  ff7608               PUSH dword ptr [ESI + 0x8]
00405c48  e8a3e7ffff           CALL 0x004043f0
00405c4d  6681660cf7fb         AND word ptr [ESI + 0xc],0xfbf7
00405c53  33c0                 XOR EAX,EAX
00405c55  59                   POP ECX
00405c56  8906                 MOV dword ptr [ESI],EAX
00405c58  894608               MOV dword ptr [ESI + 0x8],EAX
00405c5b  894604               MOV dword ptr [ESI + 0x4],EAX
00405c5e  5e                   POP ESI
00405c5f  c3                   RET

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00405c60 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00405c60  ff25bc604000         JMP dword ptr [0x004060bc]

; ==== FUNCTION FUN_00405c66 entry=00405c66 sig=undefined __cdecl FUN_00405c66(uint * param_1, size_t param_2)
00405c66  ff742408             PUSH dword ptr [ESP + 0x8]
00405c6a  ff742408             PUSH dword ptr [ESP + 0x8]
00405c6e  6a00                 PUSH 0x0
00405c70  e804000000           CALL 0x00405c79
00405c75  83c40c               ADD ESP,0xc
00405c78  c3                   RET

; ==== FUNCTION FUN_00405c79 entry=00405c79 sig=uint * __cdecl FUN_00405c79(uint param_1, uint * param_2, size_t param_3)
00405c79  55                   PUSH EBP
00405c7a  8bec                 MOV EBP,ESP
00405c7c  81ec08010000         SUB ESP,0x108
00405c82  53                   PUSH EBX
00405c83  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00405c86  85db                 TEST EBX,EBX
00405c88  7452                 JZ 0x00405cdc
00405c8a  53                   PUSH EBX
00405c8b  e8ba000000           CALL 0x00405d4a
00405c90  85c0                 TEST EAX,EAX
00405c92  59                   POP ECX
00405c93  7519                 JNZ 0x00405cae
00405c95  c705206c41000f000000 MOV dword ptr [0x00416c20],0xf
00405c9f  c7051c6c41000d000000 MOV dword ptr [0x00416c1c],0xd
00405ca9  33c0                 XOR EAX,EAX
00405cab  5b                   POP EBX
00405cac  c9                   LEAVE
00405cad  c3                   RET
00405cae  8d45fc               LEA EAX,[EBP + -0x4]
00405cb1  80650b00             AND byte ptr [EBP + 0xb],0x0
00405cb5  50                   PUSH EAX
00405cb6  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00405cbc  50                   PUSH EAX
00405cbd  8d4508               LEA EAX,[EBP + 0x8]
00405cc0  80c340               ADD BL,0x40
00405cc3  6804010000           PUSH 0x104
00405cc8  50                   PUSH EAX
00405cc9  885d08               MOV byte ptr [EBP + 0x8],BL
00405ccc  c645093a             MOV byte ptr [EBP + 0x9],0x3a
00405cd0  c6450a2e             MOV byte ptr [EBP + 0xa],0x2e
00405cd4  ff1528604000         CALL dword ptr [0x00406028]
00405cda  eb12                 JMP 0x00405cee
00405cdc  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00405ce2  50                   PUSH EAX
00405ce3  6804010000           PUSH 0x104
00405ce8  ff152c604000         CALL dword ptr [0x0040602c]
00405cee  85c0                 TEST EAX,EAX
00405cf0  74b7                 JZ 0x00405ca9
00405cf2  40                   INC EAX
00405cf3  3d04010000           CMP EAX,0x104
00405cf8  77af                 JA 0x00405ca9
00405cfa  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00405cfd  85c9                 TEST ECX,ECX
00405cff  7521                 JNZ 0x00405d22
00405d01  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00405d04  7f03                 JG 0x00405d09
00405d06  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00405d09  50                   PUSH EAX
00405d0a  e801e8ffff           CALL 0x00404510
00405d0f  59                   POP ECX
00405d10  8bc8                 MOV ECX,EAX
00405d12  85c9                 TEST ECX,ECX
00405d14  7520                 JNZ 0x00405d36
00405d16  c7051c6c41000c000000 MOV dword ptr [0x00416c1c],0xc
00405d20  eb87                 JMP 0x00405ca9
00405d22  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00405d25  7e0f                 JLE 0x00405d36
00405d27  c7051c6c410022000000 MOV dword ptr [0x00416c1c],0x22
00405d31  e973ffffff           JMP 0x00405ca9
00405d36  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
00405d3c  50                   PUSH EAX
00405d3d  51                   PUSH ECX
00405d3e  e8dde6ffff           CALL 0x00404420
00405d43  59                   POP ECX
00405d44  59                   POP ECX
00405d45  e961ffffff           JMP 0x00405cab

; ==== FUNCTION FUN_00405d4a entry=00405d4a sig=undefined4 __cdecl FUN_00405d4a(uint param_1)
00405d4a  55                   PUSH EBP
00405d4b  8bec                 MOV EBP,ESP
00405d4d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405d50  85c0                 TEST EAX,EAX
00405d52  7424                 JZ 0x00405d78
00405d54  80650b00             AND byte ptr [EBP + 0xb],0x0
00405d58  0440                 ADD AL,0x40
00405d5a  884508               MOV byte ptr [EBP + 0x8],AL
00405d5d  8d4508               LEA EAX,[EBP + 0x8]
00405d60  50                   PUSH EAX
00405d61  c645093a             MOV byte ptr [EBP + 0x9],0x3a
00405d65  c6450a5c             MOV byte ptr [EBP + 0xa],0x5c
00405d69  ff1530604000         CALL dword ptr [0x00406030]
00405d6f  85c0                 TEST EAX,EAX
00405d71  740a                 JZ 0x00405d7d
00405d73  83f801               CMP EAX,0x1
00405d76  7405                 JZ 0x00405d7d
00405d78  6a01                 PUSH 0x1
00405d7a  58                   POP EAX
00405d7b  5d                   POP EBP
00405d7c  c3                   RET
00405d7d  33c0                 XOR EAX,EAX
00405d7f  5d                   POP EBP
00405d80  c3                   RET

; ==== FUNCTION FUN_00405d81 entry=00405d81 sig=char * __cdecl FUN_00405d81(uint param_1, char * param_2, uint param_3)
00405d81  55                   PUSH EBP
00405d82  8bec                 MOV EBP,ESP
00405d84  837d100a             CMP dword ptr [EBP + 0x10],0xa
00405d88  750c                 JNZ 0x00405d96
00405d8a  837d0800             CMP dword ptr [EBP + 0x8],0x0
00405d8e  7d06                 JGE 0x00405d96
00405d90  6a01                 PUSH 0x1
00405d92  6a0a                 PUSH 0xa
00405d94  eb05                 JMP 0x00405d9b
00405d96  6a00                 PUSH 0x0
00405d98  ff7510               PUSH dword ptr [EBP + 0x10]
00405d9b  ff750c               PUSH dword ptr [EBP + 0xc]
00405d9e  ff7508               PUSH dword ptr [EBP + 0x8]
00405da1  e808000000           CALL 0x00405dae
00405da6  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405da9  83c410               ADD ESP,0x10
00405dac  5d                   POP EBP
00405dad  c3                   RET

; ==== FUNCTION FUN_00405dae entry=00405dae sig=undefined __cdecl FUN_00405dae(uint param_1, char * param_2, uint param_3, int param_4)
00405dae  55                   PUSH EBP
00405daf  8bec                 MOV EBP,ESP
00405db1  837d1400             CMP dword ptr [EBP + 0x14],0x0
00405db5  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00405db8  53                   PUSH EBX
00405db9  56                   PUSH ESI
00405dba  57                   PUSH EDI
00405dbb  740b                 JZ 0x00405dc8
00405dbd  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00405dc0  c6012d               MOV byte ptr [ECX],0x2d
00405dc3  41                   INC ECX
00405dc4  f7de                 NEG ESI
00405dc6  eb03                 JMP 0x00405dcb
00405dc8  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00405dcb  8bf9                 MOV EDI,ECX
00405dcd  8bc6                 MOV EAX,ESI
00405dcf  33d2                 XOR EDX,EDX
00405dd1  f77510               DIV dword ptr [EBP + 0x10]
00405dd4  8bc6                 MOV EAX,ESI
00405dd6  8bda                 MOV EBX,EDX
00405dd8  33d2                 XOR EDX,EDX
00405dda  f77510               DIV dword ptr [EBP + 0x10]
00405ddd  83fb09               CMP EBX,0x9
00405de0  8bf0                 MOV ESI,EAX
00405de2  7605                 JBE 0x00405de9
00405de4  80c357               ADD BL,0x57
00405de7  eb03                 JMP 0x00405dec
00405de9  80c330               ADD BL,0x30
00405dec  8819                 MOV byte ptr [ECX],BL
00405dee  41                   INC ECX
00405def  85f6                 TEST ESI,ESI
00405df1  77da                 JA 0x00405dcd
00405df3  802100               AND byte ptr [ECX],0x0
00405df6  49                   DEC ECX
00405df7  8a17                 MOV DL,byte ptr [EDI]
00405df9  8a01                 MOV AL,byte ptr [ECX]
00405dfb  8811                 MOV byte ptr [ECX],DL
00405dfd  8807                 MOV byte ptr [EDI],AL
00405dff  49                   DEC ECX
00405e00  47                   INC EDI
00405e01  3bf9                 CMP EDI,ECX
00405e03  72f2                 JC 0x00405df7
00405e05  5f                   POP EDI
00405e06  5e                   POP ESI
00405e07  5b                   POP EBX
00405e08  5d                   POP EBP
00405e09  c3                   RET
; undefined 502 bytes at 00405e0a
00406000  addr 80000006
00406004  addr 80000011
; undefined 4 bytes at 00406008
0040600c  addr 00006688
; undefined 4 bytes at 00406010
00406014  addr 000066c8
00406018  addr 000066aa
0040601c  addr 000068d8
00406020  addr 00006954
00406024  addr 0000696c
00406028  addr 00006b38
0040602c  addr 00006b20
00406030  addr 00006b4c
00406034  addr 00006afe
00406038  addr 00006aee
0040603c  addr 00006b12
00406040  addr 00006ace
00406044  addr 00006abe
00406048  addr 00006ade
0040604c  addr 00006a9e
00406050  addr 00006aac
00406054  addr 00006a82
00406058  addr 00006a76
0040605c  addr 00006a8e
00406060  addr 00006a60
00406064  addr 00006a4e
00406068  addr 00006a6c
0040606c  addr 0000685c
00406070  addr 00006870
00406074  addr 00006882
00406078  addr 00006894
0040607c  addr 000068a2
00406080  addr 000068b0
00406084  addr 000068c4
00406088  addr 000069b6
0040608c  addr 000068f4
00406090  addr 0000690a
00406094  addr 00006924
00406098  addr 0000693e
0040609c  addr 000069d2
004060a0  addr 000069e0
004060a4  addr 00006986
004060a8  addr 00006998
004060ac  addr 000069a8
004060b0  addr 000069f8
004060b4  addr 000069c4
004060b8  addr 00006a26
004060bc  addr 000069ec
004060c0  addr 00006a14
004060c4  addr 00006a04
004060c8  addr 00006a3c
; undefined 4 bytes at 004060cc
004060d0  addr 000066ee
004060d4  addr 000066fe
004060d8  addr 0000670c
004060dc  addr 00006832
004060e0  addr 00006720
004060e4  addr 00006800
004060e8  addr 00006820
004060ec  addr 0000680e
004060f0  addr 000067d2
004060f4  addr 000067f0
004060f8  addr 000067e0
004060fc  addr 000067a4
00406100  addr 000067c6
00406104  addr 000067b2
00406108  addr 00006770
0040610c  addr 0000678e
00406110  addr 00006780
00406114  addr 00006732
00406118  addr 0000675c
0040611c  addr 00006748
; undefined 112 bytes at 00406120
00406190  undefined2 0028h
00406192  unicode u"null)"
; undefined 2 bytes at 0040619e
004061a0  undefined1 28h
004061a1  ds "null)"
; undefined 1 bytes at 004061a7
004061a8  ds "runtime error "
; undefined 4 bytes at 004061b8
004061bc  ds "TLOSS error\r\n"
004061cc  ds "SING error\r\n"
004061dc  ds "DOMAIN error\r\n"
004061ec  ds "R6028\r\n- unable to initialize heap\r\n"
00406214  ds "R6027\r\n- not enough space for lowio initialization\r\n"
0040624c  ds "R6026\r\n- not enough space for stdio initialization\r\n"
00406284  ds "R6025\r\n- pure virtual function call\r\n"
004062ac  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
004062e4  ds "R6019\r\n- unable to open console device\r\n"
00406310  ds "R6018\r\n- unexpected heap error\r\n"
00406334  ds "R6017\r\n- unexpected multithread lock error\r\n"
00406364  ds "R6016\r\n- not enough space for thread data\r\n"
00406390  ds "\r\nabnormal program termination\r\n"
004063b4  ds "R6009\r\n- not enough space for environment\r\n"
004063e0  ds "R6008\r\n- not enough space for arguments\r\n"
0040640c  ds "R6002\r\n- floating point not loaded\r\n"
00406434  ds "Microsoft Visual C++ Runtime Library"
; undefined 7 bytes at 00406459
00406460  ds "Runtime Error!\n\nProgram: "
; undefined 6 bytes at 0040647a
00406480  ds "<program name unknown>"
; undefined 21 bytes at 00406497
004064ac  ds "GetLastActivePopup"
; undefined 1 bytes at 004064bf
004064c0  ds "GetActiveWindow"
004064d0  ds "MessageBoxA"
004064dc  ds "user32.dll"
; undefined 25 bytes at 004064e7
00406500  ddw 6570h
00406504  ddw 0h
00406508  ddw 0h
0040650c  ddw 66A0h
00406510  ddw 600Ch
00406514  ddw 6578h
00406518  ddw 0h
0040651c  ddw 0h
00406520  ddw 66E0h
00406524  ddw 6014h
00406528  ddw 6634h
0040652c  ddw 0h
00406530  ddw 0h
00406534  ddw 6842h
00406538  ddw 60D0h
0040653c  ddw 6564h
00406540  ddw 0h
00406544  ddw 0h
00406548  ddw 684Eh
0040654c  ddw 6000h
; undefined 20 bytes at 00406550
00406564  ddw 80000006h
00406568  ddw 80000011h
; undefined 4 bytes at 0040656c
00406570  ddw 6688h
; undefined 4 bytes at 00406574
00406578  ddw 66C8h
0040657c  ddw 66AAh
00406580  ddw 68D8h
00406584  ddw 6954h
00406588  ddw 696Ch
0040658c  ddw 6B38h
00406590  ddw 6B20h
00406594  ddw 6B4Ch
00406598  ddw 6AFEh
0040659c  ddw 6AEEh
004065a0  ddw 6B12h
004065a4  ddw 6ACEh
004065a8  ddw 6ABEh
004065ac  ddw 6ADEh
004065b0  ddw 6A9Eh
004065b4  ddw 6AACh
004065b8  ddw 6A82h
004065bc  ddw 6A76h
004065c0  ddw 6A8Eh
004065c4  ddw 6A60h
004065c8  ddw 6A4Eh
004065cc  ddw 6A6Ch
004065d0  ddw 685Ch
004065d4  ddw 6870h
004065d8  ddw 6882h
004065dc  ddw 6894h
004065e0  ddw 68A2h
004065e4  ddw 68B0h
004065e8  ddw 68C4h
004065ec  ddw 69B6h
004065f0  ddw 68F4h
004065f4  ddw 690Ah
004065f8  ddw 6924h
004065fc  ddw 693Eh
00406600  ddw 69D2h
00406604  ddw 69E0h
00406608  ddw 6986h
0040660c  ddw 6998h
00406610  ddw 69A8h
00406614  ddw 69F8h
00406618  ddw 69C4h
0040661c  ddw 6A26h
00406620  ddw 69ECh
00406624  ddw 6A14h
00406628  ddw 6A04h
0040662c  ddw 6A3Ch
; undefined 4 bytes at 00406630
00406634  ddw 66EEh
00406638  ddw 66FEh
0040663c  ddw 670Ch
00406640  ddw 6832h
00406644  ddw 6720h
00406648  ddw 6800h
0040664c  ddw 6820h
00406650  ddw 680Eh
00406654  ddw 67D2h
00406658  ddw 67F0h
0040665c  ddw 67E0h
00406660  ddw 67A4h
00406664  ddw 67C6h
00406668  ddw 67B2h
0040666c  ddw 6770h
00406670  ddw 678Eh
00406674  ddw 6780h
00406678  ddw 6732h
0040667c  ddw 675Ch
00406680  ddw 6748h
; undefined 4 bytes at 00406684
00406688  dw 9h
0040668a  ds "DirectDrawEnumerateA"
; undefined 1 bytes at 0040669f
004066a0  ds "DDRAW.dll"
004066aa  dw 2E5h
004066ac  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 004066c7
004066c8  dw 134h
004066ca  ds "GetPrivateProfileIntA"
004066e0  ds "KERNEL32.dll"
; undefined 1 bytes at 004066ed
004066ee  dw 214h
004066f0  ds "SendMessageA"
; undefined 1 bytes at 004066fd
004066fe  dw 102h
00406700  ds "GetDlgItem"
; undefined 1 bytes at 0040670b
0040670c  dw 36h
0040670e  ds "CheckRadioButton"
; undefined 1 bytes at 0040671f
00406720  dw 33h
00406722  ds "CheckDlgButton"
; undefined 1 bytes at 00406731
00406732  dw 18Ah
00406734  ds "IsDlgButtonChecked"
; undefined 1 bytes at 00406747
00406748  dw 95h
0040674a  ds "DispatchMessageA"
; undefined 1 bytes at 0040675b
0040675c  dw 282h
0040675e  ds "TranslateMessage"
; undefined 1 bytes at 0040676f
00406770  dw 1DCh
00406772  ds "PeekMessageA"
; undefined 1 bytes at 0040677f
00406780  dw 26Ah
00406782  ds "ShowWindow"
; undefined 1 bytes at 0040678d
0040678e  dw 4Fh
00406790  ds "CreateDialogParamA"
; undefined 1 bytes at 004067a3
004067a4  dw 1BEh
004067a6  ds "MessageBoxA"
004067b2  dw 1F3h
004067b4  ds "RegisterClassExA"
; undefined 1 bytes at 004067c5
004067c6  dw 19Eh
004067c8  ds "LoadIconA"
004067d2  dw 19Ah
004067d4  ds "LoadCursorA"
004067e0  dw 8Eh
004067e2  ds "DestroyWindow"
004067f0  dw 1DEh
004067f2  ds "PostMessageA"
; undefined 1 bytes at 004067ff
00406800  dw 1ABh
00406802  ds "LoadStringA"
0040680e  dw 84h
00406810  ds "DefWindowProcA"
; undefined 1 bytes at 0040681f
00406820  dw 1E0h
00406822  ds "PostQuitMessage"
00406832  dw 15Ch
00406834  ds "GetWindowRect"
00406842  ds "USER32.dll"
; undefined 1 bytes at 0040684d
0040684e  ds "COMCTL32.dll"
; undefined 1 bytes at 0040685b
0040685c  dw 126h
0040685e  ds "GetModuleHandleA"
; undefined 1 bytes at 0040686f
00406870  dw 150h
00406872  ds "GetStartupInfoA"
00406882  dw CAh
00406884  ds "GetCommandLineA"
00406894  dw 174h
00406896  ds "GetVersion"
; undefined 1 bytes at 004068a1
004068a2  dw 7Dh
004068a4  ds "ExitProcess"
004068b0  dw 29Eh
004068b2  ds "TerminateProcess"
; undefined 1 bytes at 004068c3
004068c4  dw F7h
004068c6  ds "GetCurrentProcess"
004068d8  dw 2ADh
004068da  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 004068f3
004068f4  dw 124h
004068f6  ds "GetModuleFileNameA"
; undefined 1 bytes at 00406909
0040690a  dw B2h
0040690c  ds "FreeEnvironmentStringsA"
00406924  dw B3h
00406926  ds "FreeEnvironmentStringsW"
0040693e  dw 2D2h
00406940  ds "WideCharToMultiByte"
00406954  dw 106h
00406956  ds "GetEnvironmentStrings"
0040696c  dw 108h
0040696e  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00406985
00406986  dw 26Dh
00406988  ds "SetHandleCount"
; undefined 1 bytes at 00406997
00406998  dw 152h
0040699a  ds "GetStdHandle"
; undefined 1 bytes at 004069a7
004069a8  dw 115h
004069aa  ds "GetFileType"
004069b6  dw 19Dh
004069b8  ds "HeapDestroy"
004069c4  dw 19Bh
004069c6  ds "HeapCreate"
; undefined 1 bytes at 004069d1
004069d2  dw 2BFh
004069d4  ds "VirtualFree"
004069e0  dw 19Fh
004069e2  ds "HeapFree"
; undefined 1 bytes at 004069eb
004069ec  dw 22Fh
004069ee  ds "RtlUnwind"
004069f8  dw 2DFh
004069fa  ds "WriteFile"
00406a04  dw 11Ah
00406a06  ds "GetLastError"
; undefined 1 bytes at 00406a13
00406a14  dw 26Ah
00406a16  ds "SetFilePointer"
; undefined 1 bytes at 00406a25
00406a26  dw 1E4h
00406a28  ds "MultiByteToWideChar"
00406a3c  dw 153h
00406a3e  ds "GetStringTypeA"
; undefined 1 bytes at 00406a4d
00406a4e  dw 156h
00406a50  ds "GetStringTypeW"
; undefined 1 bytes at 00406a5f
00406a60  dw BFh
00406a62  ds "GetCPInfo"
00406a6c  dw B9h
00406a6e  ds "GetACP"
; undefined 1 bytes at 00406a75
00406a76  dw 131h
00406a78  ds "GetOEMCP"
; undefined 1 bytes at 00406a81
00406a82  dw 199h
00406a84  ds "HeapAlloc"
00406a8e  dw 2BBh
00406a90  ds "VirtualAlloc"
; undefined 1 bytes at 00406a9d
00406a9e  dw 1A2h
00406aa0  ds "HeapReAlloc"
00406aac  dw 13Eh
00406aae  ds "GetProcAddress"
; undefined 1 bytes at 00406abd
00406abe  dw 1C2h
00406ac0  ds "LoadLibraryA"
; undefined 1 bytes at 00406acd
00406ace  dw 27Ch
00406ad0  ds "SetStdHandle"
; undefined 1 bytes at 00406add
00406ade  dw 1BFh
00406ae0  ds "LCMapStringA"
; undefined 1 bytes at 00406aed
00406aee  dw 1C0h
00406af0  ds "LCMapStringW"
; undefined 1 bytes at 00406afd
00406afe  dw AAh
00406b00  ds "FlushFileBuffers"
; undefined 1 bytes at 00406b11
00406b12  dw 1Bh
00406b14  ds "CloseHandle"
00406b20  dw F5h
00406b22  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 00406b37
00406b38  dw 116h
00406b3a  ds "GetFullPathNameA"
; undefined 1 bytes at 00406b4b
00406b4c  dw 104h
00406b4e  ds "GetDriveTypeA"
; undefined 1236 bytes at 00406b5c
00407030  undefined4 00000001h
00407034  undefined4 00000001h
00407038  undefined4 00000001h
0040703c  undefined4 00000001h
00407040  undefined4 00000001h
00407044  undefined4 00000001h
00407048  undefined4 00000001h
0040704c  undefined4 00000001h
00407050  undefined4 00000001h
00407054  ds "DIRECTX"
0040705c  ds "index"
; undefined 2 bytes at 00407062
00407064  ds "MOVIES"
; undefined 9 bytes at 0040706b
00407074  ds "SOUND"
; undefined 6 bytes at 0040707a
00407080  ds "PROGRAM"
00407088  ds "focus"
; undefined 2 bytes at 0040708e
00407090  ds "raser.ini"
; undefined 2 bytes at 0040709a
0040709c  ds "alpha_blending"
; undefined 1 bytes at 004070ab
004070ac  ds "GFX OPTIONS"
004070b8  ds "gamma"
; undefined 2 bytes at 004070be
004070c0  ds "waitvbl"
; undefined 4 bytes at 004070c8
004070cc  ds "3dsound"
004070d4  ds "texturecopy"
004070e0  ds "OPTIONS"
004070e8  ds "resizetexture"
; undefined 2 bytes at 004070f6
004070f8  ds "game.ini"
; undefined 11 bytes at 00407101
0040710c  ds "%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d"
; undefined 11 bytes at 0040712d
00407138  ds "Help tekst"
; undefined 1 bytes at 00407143
00407144  ds "WinMain(): RegisterClass() failed"
; undefined 2 bytes at 00407166
00407168  ds "Err! -7 CCWINMAP"
; undefined 3 bytes at 00407179
0040717c  ds "3DS2N64"
00407184  undefined1 5Ch
00407185  undefined1 00h
; undefined 2 bytes at 00407186
00407188  undefined4 00000001h
0040718c  ds "Automatisch"
; undefined 8 bytes at 00407198
004071a0  addr 00402d22
004071a4  undefined4 00000002h
004071a8  addr 004061a0
004071ac  addr 00406190
004071b0  addr 004071ba
; undefined 520 bytes at 004071b4
004073bc  undefined4 00000001h
; undefined 16 bytes at 004073c0
004073d0  undefined4 C0000005h
; undefined 8 bytes at 004073d4
004073dc  undefined4 C000001Dh
; undefined 8 bytes at 004073e0
004073e8  undefined4 C0000096h
; undefined 16 bytes at 004073ec
004073fc  undefined4 00000000h
; undefined 8 bytes at 00407400
00407408  undefined4 00000000h
; undefined 60 bytes at 0040740c
00407448  undefined4 00000003h
0040744c  undefined4 00000007h
00407450  undefined4 0000000Ah
00407454  undefined4 0000008Ch
; undefined 4 bytes at 00407458
0040745c  undefined1 00h
; undefined 11 bytes at 0040745d
00407468  undefined4 00000000h
0040746c  undefined4 00000000h
00407470  undefined4 00000000h
; undefined 4 bytes at 00407474
00407478  undefined4 00000002h
; undefined 4 bytes at 0040747c
00407480  undefined4 00000008h
; undefined 4 bytes at 00407484
00407488  undefined4 00000009h
0040748c  addr 004063b4
; undefined 120 bytes at 00407490
00407508  addr 00417020
; undefined 12 bytes at 0040750c
00407518  undefined4 00000000h
; undefined 28 bytes at 0040751c
00407538  undefined4 00000001h
; undefined 596 bytes at 0040753c
00407790  addr 00405497
00407794  addr 00405497
; undefined 4 bytes at 00407798
0040779c  addr 00405497
004077a0  addr 00405497
004077a4  addr 00405497
; undefined 16 bytes at 004077a8
004077b8  undefined4 000003A4h
; undefined 44 bytes at 004077bc
004077e8  undefined4 000003A8h
004077ec  undefined4 A3DAA3C1h
004077f0  undefined4 00000020h
004077f4  undefined4 00000000h
004077f8  undefined1 00h
004077f9  undefined1 00h
004077fa  undefined1 00h
; undefined 5 bytes at 004077fb
00407800  undefined1 00h
00407801  undefined1 00h
00407802  undefined1 00h
00407803  undefined1 00h
; undefined 172 bytes at 00407804
004078b0  undefined4 000003F8h
; undefined 4 bytes at 004078b4
004078b8  undefined4 00000001h
; undefined 4 bytes at 004078bc
004078c0  undefined4 00000002h
004078c4  undefined4 00000002h
; undefined 344 bytes at 004078c8
00407a20  undefined4 00000000h
00407a24  undefined4 00000000h
00407a28  undefined4 00000000h
00407a2c  undefined4 00000000h
00407a30  undefined4 00000000h
00407a34  undefined4 00000000h
; undefined 20000 bytes at 00407a38
0040c858  undefined4 00000000h
0040c85c  undefined1 00h
0040c85d  undefined1 00h
; undefined 722 bytes at 0040c85e
0040cb30  undefined4 00000000h
0040cb34  undefined4 00000000h
0040cb38  undefined4 00000000h
0040cb3c  undefined4 00000000h
; undefined 41168 bytes at 0040cb40
00416c10  undefined4 00000000h
; undefined 4 bytes at 00416c14
00416c18  undefined4 00000000h
; undefined 64 bytes at 00416c1c
00416c5c  undefined1 00h
; undefined 7 bytes at 00416c5d
00416c64  undefined4 00000000h
00416c68  undefined4 00000000h
; undefined 260 bytes at 00416c6c
00416d70  undefined4 00000000h
00416d74  undefined4 00000000h
; undefined 4 bytes at 00416d78
00416d7c  undefined4 00000000h
00416d80  undefined4 00000000h
00416d84  undefined4 00000000h
00416d88  undefined4 00000000h
00416d8c  undefined4 00000000h
; undefined 8 bytes at 00416d90
00416d98  undefined4 00000000h
; undefined 12 bytes at 00416d9c
00416da8  undefined4 00000000h
; undefined 4 bytes at 00416dac
00416db0  undefined4 00000000h
00416db4  undefined4 00000000h
00416db8  undefined4 00000000h
00416dbc  undefined4 00000000h
00416dc0  undefined4 00000000h
00416dc4  undefined4 00000000h
00416dc8  undefined4 00000000h
00416dcc  undefined4 00000000h
00416dd0  undefined4 00000000h
00416dd4  undefined4 00000000h
; undefined 8 bytes at 00416dd8
00416de0  undefined4 00000000h
00416de4  undefined4 00000000h
00416de8  undefined4 00000000h
; undefined 20 bytes at 00416dec
00416e00  undefined1 00h
00416e01  undefined1 00h
; undefined 254 bytes at 00416e02
00416f00  undefined4 00000000h
00416f04  undefined1 00h
; undefined 255 bytes at 00416f05
00417004  undefined4 00000000h
00417008  undefined4 00000000h
; undefined 4116 bytes at 0041700c
00418020  undefined4 00000000h
00418024  undefined4 00000000h
; undefined 24 bytes at 00418028
00418040  undefined4 00000000h
00418044  undefined4 00000000h
; undefined 248 bytes at 00418048
00418140  undefined4 00000000h
; undefined 4 bytes at 00418144
00418148  undefined4 00000000h
0041814c  undefined4 00000000h
00418150  undefined4 00000000h
00418154  undefined4 00000000h
00418158  undefined4 00000000h
00419000  IMAGE_RESOURCE_DIRECTORY 
00419010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419038  IMAGE_RESOURCE_DIRECTORY 
00419048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419050  IMAGE_RESOURCE_DIRECTORY 
00419060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419068  IMAGE_RESOURCE_DIRECTORY 
00419078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419080  IMAGE_RESOURCE_DIRECTORY 
00419090  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004190a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004190a8  IMAGE_RESOURCE_DIRECTORY 
004190b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004190c0  IMAGE_RESOURCE_DIRECTORY 
004190d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004190d8  IMAGE_RESOURCE_DIRECTORY 
004190e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004190f0  IMAGE_RESOURCE_DIRECTORY 
00419100  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419108  IMAGE_RESOURCE_DIRECTORY 
00419118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419120  IMAGE_RESOURCE_DIRECTORY 
00419130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419138  IMAGE_RESOURCE_DIRECTORY 
00419148  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419150  IMAGE_RESOURCE_DIRECTORY 
00419160  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00419168  IMAGE_RESOURCE_DATA_ENTRY 
00419178  IMAGE_RESOURCE_DATA_ENTRY 
00419188  IMAGE_RESOURCE_DATA_ENTRY 
00419198  IMAGE_RESOURCE_DATA_ENTRY 
004191a8  IMAGE_RESOURCE_DATA_ENTRY 
004191b8  IMAGE_RESOURCE_DATA_ENTRY 
004191c8  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 004191d8
Rsrc_Dialog_65_413:
004191e0  DialogRes <Dialog-Resource>
; undefined 4 bytes at 004196ec
Rsrc_Icon_1_413:
004196f0  IconRes <Icon-Image>
Rsrc_GroupIcon_71_413:
004199d8  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 004199ec
Rsrc_Bitmap_6e_413:
004199f0  BitmapRes <Bitmap-Image>
Rsrc_StringTable_41_409:
00424928  p_unicode u"Gebruik het systeemgeheugen voor het tonen van video."
00424994  p_unicode u"Texture animaties gebruiken"
004249cc  p_unicode u""
004249ce  p_unicode u"Texture grootte varieëren "
00424a04  p_unicode u""
00424a06  p_unicode u""
00424a08  p_unicode u""
00424a0a  p_unicode u""
00424a0c  p_unicode u""
00424a0e  p_unicode u"Geluid met 3D-effecten gebruiken"
00424a50  p_unicode u"Geen geluid afspelen"
00424a7a  p_unicode u"Animaties beeldvullend afspelen"
00424aba  p_unicode u"Misteffecten gebruiken"
00424ae8  p_unicode u"Schermvernieuwing snelheid aan monitor aanpassen of niet"
00424b5a  p_unicode u"Animaties afspelen"
00424b80  p_unicode u"Kies welk stuurprogramma gebruikt moet worden"
; undefined 4 bytes at 00424bdc
Rsrc_StringTable_40_409:
00424be0  p_unicode u""
00424be2  p_unicode u""
00424be4  p_unicode u""
00424be6  p_unicode u""
00424be8  p_unicode u""
00424bea  p_unicode u""
00424bec  p_unicode u"Instellingen opslaan en venster sluiten"
00424c3c  p_unicode u"Venster verlaten zonder de instellingen te wijzigen."
00424ca6  p_unicode u"Gebruik standaard instellingen"
00424ce4  p_unicode u""
00424ce6  p_unicode u""
00424ce8  p_unicode u""
00424cea  p_unicode u""
00424cec  p_unicode u""
00424cee  p_unicode u""
00424cf0  p_unicode u"Gebruik het videogeheugen voor het tonen van video."
Rsrc_StringTable_42_409:
00424d58  p_unicode u""
00424d5a  p_unicode u""
00424d5c  p_unicode u""
00424d5e  p_unicode u""
00424d60  p_unicode u""
00424d62  p_unicode u"Transparantie aanzetten"
00424d92  p_unicode u"Helder beeld."
00424dae  p_unicode u"Minder helder beeld."
00424dd8  p_unicode u""
00424dda  p_unicode u""
00424ddc  p_unicode u""
00424dde  p_unicode u""
00424de0  p_unicode u""
00424de2  p_unicode u""
00424de4  p_unicode u""
00424de6  p_unicode u""
; undefined 536 bytes at 00424de8
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
