
/* ==== FUN_00414bf0 @ 00414bf0 ==== 
 * signature: undefined __fastcall FUN_00414bf0(undefined4 * param_1)
 * body: 00414bf0-00414cbc
 */

void __fastcall FUN_00414bf0(undefined4 *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_c = ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0048027e;
  ExceptionList = &local_c;
  pvVar1 = (LPVOID)param_1[1];
  *param_1 = &PTR_FUN_004813c8;
  if (pvVar1 == (LPVOID)0x0) {
    param_1[1] = 0;
    ExceptionList = local_c;
    return;
  }
  iVar2 = *(int *)((int)pvVar1 + 8);
  for (iVar3 = *(int *)((int)pvVar1 + 4); iVar3 != iVar2; iVar3 = iVar3 + 0x4c) {
    local_4 = 2;
    FUN_004056d0(iVar3 + 0x30);
    local_4._0_1_ = 1;
    FUN_004056d0(iVar3 + 0x20);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_004056d0(iVar3 + 0x10);
    local_4 = 0xffffffff;
    FUN_004056d0(iVar3);
  }
  FUN_00471287(*(LPVOID *)((int)pvVar1 + 4));
  *(undefined4 *)((int)pvVar1 + 4) = 0;
  *(undefined4 *)((int)pvVar1 + 8) = 0;
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  FUN_00471287(pvVar1);
  param_1[1] = 0;
  ExceptionList = local_c;
  return;
}


