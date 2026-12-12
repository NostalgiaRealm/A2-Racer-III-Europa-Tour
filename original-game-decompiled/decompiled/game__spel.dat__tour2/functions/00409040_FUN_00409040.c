
/* ==== FUN_00409040 @ 00409040 ==== 
 * signature: undefined __cdecl FUN_00409040(int param_1, int param_2, undefined4 param_3)
 * body: 00409040-00409231
 */

void __cdecl FUN_00409040(int param_1,int param_2,undefined4 param_3)

{
  switch(param_3) {
  case 4:
    *(undefined4 *)(DAT_004a3b10 + 0x18 + param_1 * 0x6c) = 0x41855c29;
    break;
  case 5:
    *(undefined4 *)(DAT_004a3b10 + 0x18 + param_1 * 0x6c) = 0x41b1c28f;
    break;
  case 6:
    *(undefined4 *)(DAT_004a3b10 + 0x18 + param_1 * 0x6c) = 0x420551ec;
    break;
  case 8:
    *(undefined4 *)(DAT_004a3b10 + 0x18 + param_1 * 0x6c) = 0x43fa0000;
    break;
  case 10:
    if (DAT_0049434c == 0) {
      *(undefined4 *)(param_1 * 0x6c + 0x18 + DAT_004a3b10) = 0;
      *(undefined4 *)(param_1 * 0x6c + 8 + DAT_004a3b10) = 1;
    }
  }
  if (param_2 == 1) {
    switch(param_3) {
    case 0x12:
      FUN_00463b40((byte *)s_1_baans_004876c4);
      *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 1;
      return;
    case 0x13:
      FUN_00463b40((byte *)s_2_baans_004876d0);
      *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 2;
      return;
    case 0x14:
      FUN_00463b40((byte *)s_3_baans_004876dc);
      *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 3;
      return;
    case 0x15:
      FUN_00463b40((byte *)s_4_baans_004876e8);
      *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 4;
      return;
    }
  }
  else if (param_2 == 0) {
    switch(param_3) {
    case 0x28:
      FUN_00463b40((byte *)s_1_baans_004876f4);
      *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 1;
      return;
    case 0x29:
      FUN_00463b40((byte *)s_2_baans_00487700);
      *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 2;
      return;
    case 0x2a:
      FUN_00463b40((byte *)s_3_baans_0048770c);
      *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 3;
      return;
    case 0x2b:
      FUN_00463b40((byte *)s_4_baans_00487718);
      *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 4;
    }
  }
  return;
}


