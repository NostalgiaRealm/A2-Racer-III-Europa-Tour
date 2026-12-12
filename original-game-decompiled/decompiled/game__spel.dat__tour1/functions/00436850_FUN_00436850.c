
/* ==== FUN_00436850 @ 00436850 ==== 
 * signature: undefined4 __cdecl FUN_00436850(int param_1)
 * body: 00436850-004368d9
 */

undefined4 __cdecl FUN_00436850(int param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = DAT_004da8a0;
  iVar2 = param_1 * 0xc4;
  iVar1 = *(int *)(iVar2 + 0x14 + DAT_004e40e0);
  if (iVar1 == 0) {
    iVar1 = FUN_00437d90(param_1,&local_4);
    if (iVar1 != 0) {
      FUN_0043b930(param_1,DAT_004da8a0);
      *(undefined4 *)(iVar2 + 0x14 + DAT_004e40e0) = 1;
      return 1;
    }
  }
  else if (iVar1 == 1) {
    iVar1 = FUN_00437d90(param_1,&local_4);
    if (iVar1 == 0) {
      *(undefined4 *)(iVar2 + 0x14 + DAT_004e40e0) = 0;
    }
  }
  return 1;
}


