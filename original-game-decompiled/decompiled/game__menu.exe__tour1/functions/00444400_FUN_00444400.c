
/* ==== FUN_00444400 @ 00444400 ==== 
 * signature: undefined __register FUN_00444400(int * param_1, uint * param_2)
 * body: 00444400-00444484;0044448c-00444490
 */

void FUN_00444400(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x444414;
  FUN_00403dc8((uint *)param_1[0xf],param_2);
  if (!(bool)in_ZF) {
    puStack_14 = (undefined1 *)0x444420;
    FUN_00403a90(param_1 + 0xf,param_2);
    if (*(short *)((int)param_1 + 0xe2) == 0) {
      puStack_14 = (undefined1 *)0x444448;
      piVar1 = THintAction_vmt_02c((int *)&PTR_TCustomAction_vmt_000_00422b74,'\x01',param_1);
      puStack_14 = (undefined1 *)0x444455;
      THintAction_set_Hint(piVar1,param_2);
      pcStack_18 = thunk_FUN_004034e0;
      uStack_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1c;
      puStack_14 = &stack0xfffffffc;
      FUN_0040305c(piVar1,extraout_EDX,extraout_ECX);
      *in_FS_OFFSET = uStack_1c;
      puStack_14 = (undefined1 *)0x44448c;
      pcStack_18 = (code *)0x444484;
      FUN_00402e80(piVar1);
      return;
    }
    puStack_14 = (undefined1 *)0x444438;
    (*(code *)param_1[0x38])(param_1[0x39],param_1);
  }
  return;
}


