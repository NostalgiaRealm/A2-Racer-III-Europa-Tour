
/* ==== FUN_0041bae0 @ 0041bae0 ==== 
 * signature: undefined __register FUN_0041bae0(int param_1, HBITMAP param_2, HPALETTE param_3, undefined4 * param_4)
 * body: 0041bae0-0041bb6c;0041bb93-0041bb9b
 */

void FUN_0041bae0(int param_1,HBITMAP param_2,HPALETTE param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  HPALETTE pHVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_78;
  code *pcStack_74;
  undefined1 *puStack_70;
  undefined4 local_60 [21];
  HPALETTE local_c;
  HPALETTE local_8;
  
  puVar5 = local_60;
  for (iVar4 = 0x15; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_4;
    param_4 = param_4 + 1;
    puVar5 = puVar5 + 1;
  }
  puStack_70 = (undefined1 *)0x41bb05;
  FUN_0041c02c(param_1);
  local_8 = (HPALETTE)0x0;
  local_c = (HPALETTE)0x0;
  pcStack_74 = thunk_FUN_004032d8;
  uStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_78;
  puStack_70 = &stack0xfffffffc;
  pHVar2 = param_3;
  if (param_3 != DAT_00476630) {
    puStack_70 = &stack0xfffffffc;
    pHVar2 = FUN_0041b6dc(param_3);
  }
  local_c = pHVar2;
  local_8 = FUN_0041b0ac(param_2,param_3,local_c,*(int *)(param_1 + 0x1c),(int)local_60);
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x6c);
  uVar3 = CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),uVar1);
  FUN_0041c328(param_1,local_8,local_c,uVar1,local_60);
  *in_FS_OFFSET = uVar3;
  return;
}


