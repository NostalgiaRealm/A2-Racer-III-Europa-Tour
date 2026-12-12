
/* ==== FUN_004443f0 @ 004443f0 ==== 
 * signature: undefined __register FUN_004443f0(int * param_1, uint * param_2)
 * body: 004443f0-00444474;0044447c-00444480
 */

void FUN_004443f0(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x444404;
  FUN_00403db8((uint *)param_1[0xf],param_2);
  if (!(bool)in_ZF) {
    puStack_14 = (undefined1 *)0x444410;
    FUN_00403a80(param_1 + 0xf,param_2);
    if (*(short *)((int)param_1 + 0xe2) == 0) {
      puStack_14 = (undefined1 *)0x444438;
      piVar1 = THintAction_vmt_02c((int *)&PTR_TCustomAction_vmt_000_00422b64,'\x01',param_1);
      puStack_14 = (undefined1 *)0x444445;
      THintAction_set_Hint(piVar1,param_2);
      pcStack_18 = thunk_FUN_004034d0;
      uStack_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1c;
      puStack_14 = &stack0xfffffffc;
      FUN_0040304c(piVar1,extraout_EDX,extraout_ECX);
      *in_FS_OFFSET = uStack_1c;
      puStack_14 = (undefined1 *)0x44447c;
      pcStack_18 = (code *)0x444474;
      FUN_00402e70(piVar1);
      return;
    }
    puStack_14 = (undefined1 *)0x444428;
    (*(code *)param_1[0x38])(param_1[0x39],param_1);
  }
  return;
}


