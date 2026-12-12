
/* ==== FUN_00419a90 @ 00419a90 ==== 
 * signature: undefined __register FUN_00419a90(int * param_1, undefined * param_2)
 * body: 00419a90-00419b52;00419b6a-00419bb3
 */

void FUN_00419a90(int *param_1,undefined *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_44;
  code *pcStackY_40;
  undefined1 *puStackY_3c;
  undefined4 in_stack_ffffffc8;
  uint **ppuVar4;
  code *pcStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18;
  uint *local_14;
  undefined1 local_10;
  int *local_c;
  uint *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = 0;
  local_8 = (uint *)0x0;
  pcStack_2c = thunk_FUN_004034d0;
  pcStack_30 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_30;
  FUN_00408058(param_2,(int *)&local_8);
  FUN_00403eec((int *)&local_8,1,1);
  iVar1 = FUN_004195c4(DAT_004735ac,local_8);
  if (iVar1 == 0) {
    local_14 = local_8;
    local_10 = 0xb;
    ppuVar4 = &local_14;
    in_stack_ffffffc8 = 0;
    puStackY_3c = (undefined1 *)0x419afd;
    FUN_004050f4((undefined4 *)PTR_PTR_004740a4,&local_18);
    puStackY_3c = (undefined1 *)0x419b0c;
    uVar2 = FUN_0040abdc((int)&DAT_00414d84,'\x01',local_18,in_stack_ffffffc8,ppuVar4);
    puStackY_3c = (undefined1 *)0x419b11;
    iVar1 = FUN_00403508(uVar2);
  }
  puStackY_3c = (undefined1 *)0x419b16;
  piVar3 = (int *)(**(code **)(iVar1 + 0xc))(iVar1,1);
  pcStackY_40 = thunk_FUN_004032c8;
  uStackY_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_44;
  piVar3[4] = (int)param_1;
  puStackY_3c = &stack0xfffffffc;
  local_c = piVar3;
  iVar1 = FUN_00403064(param_1,CONCAT22(extraout_var,0xfffc));
  piVar3[3] = iVar1;
  (**(code **)(*local_c + 0x48))(local_c,param_2);
  *in_FS_OFFSET = uStackY_44;
  puStackY_3c = (undefined1 *)0x419b72;
  FUN_00402e70((int *)param_1[1]);
  piVar3 = local_c;
  param_1[1] = (int)local_c;
  local_c[2] = (int)param_1;
  puStackY_3c = (undefined1 *)0x419b86;
  iVar1 = FUN_00403064(param_1,CONCAT22(extraout_var_00,0xfffd));
  piVar3[1] = iVar1;
  puStackY_3c = (undefined1 *)0x419b96;
  FUN_0040304c(param_1,param_1,extraout_ECX);
  *in_FS_OFFSET = in_stack_ffffffc8;
  pcStack_30 = FUN_00419bbb;
  FUN_00403a2c(&local_18);
  FUN_00403a2c((int *)&local_8);
  return;
}


