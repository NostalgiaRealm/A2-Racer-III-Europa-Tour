
/* ==== FUN_00471ccc @ 00471ccc ==== 
 * signature: undefined __register FUN_00471ccc(undefined4 param_1, undefined * param_2)
 * body: 00471ccc-00471d53
 */

void FUN_00471ccc(undefined4 param_1,undefined *param_2)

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
  puStack_14 = (undefined1 *)0x471ce3;
  local_8 = param_2;
  FUN_00403e5c((int)param_2);
  pcStack_18 = thunk_FUN_004034d0;
  UStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_1c;
  puStack_14 = &stack0xfffffffc;
  SetForegroundWindow(*(HWND *)(*(int *)PTR_DAT_00473f5c + 0x24));
  UVar3 = 0x40;
  FUN_004437a4(*(int *)PTR_DAT_00473f5c,(int *)&local_c);
  pCVar1 = FUN_00403e6c(local_c);
  pCVar2 = FUN_00403e6c(local_8);
  FUN_00443da0(*(int *)PTR_DAT_00473f5c,pCVar2,pCVar1,UVar3);
  *in_FS_OFFSET = UVar3;
  pcStack_18 = FUN_00471d5b;
  UStack_1c = 0x471d53;
  FUN_00403a50((int *)&local_c,2);
  return;
}


