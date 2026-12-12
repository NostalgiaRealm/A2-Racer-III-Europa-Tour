
/* ==== FUN_00472a60 @ 00472a60 ==== 
 * signature: undefined __register FUN_00472a60(undefined4 param_1, undefined * param_2)
 * body: 00472a60-00472aee
 */

/* WARNING: Removing unreachable block (ram,0x00472a8f) */

void FUN_00472a60(undefined4 param_1,undefined *param_2)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  UINT *in_FS_OFFSET;
  UINT UVar3;
  UINT UStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined *local_c;
  undefined *local_8;
  
  local_c = (undefined *)0x0;
  puStack_14 = (undefined1 *)0x472a77;
  local_8 = param_2;
  FUN_00403e6c((int)param_2);
  pcStack_18 = thunk_FUN_004034e0;
  UStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_1c;
  puStack_14 = &stack0xfffffffc;
  SetForegroundWindow(*(HWND *)(*(int *)PTR_DAT_00474f5c + 0x24));
  UVar3 = 0x40;
  FUN_004437b4(*(int *)PTR_DAT_00474f5c,(int *)&local_c);
  pCVar1 = FUN_00403e7c(local_c);
  pCVar2 = FUN_00403e7c(local_8);
  FUN_00443db0(*(int *)PTR_DAT_00474f5c,pCVar2,pCVar1,UVar3);
  *in_FS_OFFSET = UVar3;
  pcStack_18 = FUN_00472af6;
  UStack_1c = 0x472aee;
  FUN_00403a60((int *)&local_c,2);
  return;
}


