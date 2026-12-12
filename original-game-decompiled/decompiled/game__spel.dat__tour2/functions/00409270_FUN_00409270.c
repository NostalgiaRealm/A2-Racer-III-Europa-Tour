
/* ==== FUN_00409270 @ 00409270 ==== 
 * signature: undefined __cdecl FUN_00409270(int param_1, int param_2, undefined4 param_3)
 * body: 00409270-00409293;0040935f-00409375
 */

void __cdecl FUN_00409270(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  
  if (param_2 == 1) {
    switch(param_3) {
    case 0x12:
      pcVar2 = s_1_baans_00487724;
LAB_00409299:
      FUN_00463b40((byte *)pcVar2);
      if (1 < *(int *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 1;
        return;
      }
      break;
    case 0x13:
      pcVar2 = s_2_baans_00487730;
LAB_004092ce:
      FUN_00463b40((byte *)pcVar2);
      piVar1 = (int *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c);
      if (2 < *piVar1) {
        *piVar1 = 2;
        return;
      }
      break;
    case 0x14:
      pcVar2 = s_3_baans_0048773c;
LAB_004092ff:
      FUN_00463b40((byte *)pcVar2);
      if (3 < *(int *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 3;
        return;
      }
      break;
    case 0x15:
      FUN_00463b40((byte *)s_4_baans_00487748);
      if (4 < *(int *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 4;
        return;
      }
    }
  }
  else {
    if (param_2 != 0) {
      return;
    }
    switch(param_3) {
    case 0x28:
      pcVar2 = s_1_baans_00487754;
      goto LAB_00409299;
    case 0x29:
      pcVar2 = s_2_baans_00487760;
      goto LAB_004092ce;
    case 0x2a:
      pcVar2 = s_3_baans_0048776c;
      goto LAB_004092ff;
    case 0x2b:
      FUN_00463b40((byte *)s_4_baans_00487778);
      if (4 < *(int *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c)) {
        *(undefined4 *)(DAT_004a3b10 + 0x3c + param_1 * 0x6c) = 4;
      }
    }
  }
  return;
}


