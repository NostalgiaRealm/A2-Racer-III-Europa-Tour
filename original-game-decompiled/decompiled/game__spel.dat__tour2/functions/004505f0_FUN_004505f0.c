
/* ==== FUN_004505f0 @ 004505f0 ==== 
 * signature: undefined __stdcall FUN_004505f0(void)
 * body: 004505f0-00450675
 */

void FUN_004505f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = DAT_004e9a9c;
  if (0 < DAT_004e9a9c) {
    do {
      puVar1 = *(undefined4 **)((int)DAT_004e9a98 + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
        iVar2 = DAT_004e9a9c;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (DAT_004e9aa4 == 1) {
    FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
    FUN_00471287(DAT_004e9a98);
  }
  if (DAT_004e9aa4 != 0) {
    FUN_00471287(DAT_004e9aa8);
    DAT_004e9aa4 = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


