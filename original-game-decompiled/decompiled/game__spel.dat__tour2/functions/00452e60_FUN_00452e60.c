
/* ==== FUN_00452e60 @ 00452e60 ==== 
 * signature: uint __fastcall FUN_00452e60(int param_1)
 * body: 00452e60-00452e8a
 */

uint __fastcall FUN_00452e60(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x38) != -1) {
    iVar1 = FUN_00468ae0(*(int *)(param_1 + 0x38));
    if (iVar1 == *(int *)(param_1 + 0x40)) {
      piVar2 = FUN_00452dd0(param_1);
      return (uint)piVar2 & 1;
    }
  }
  return 0;
}


