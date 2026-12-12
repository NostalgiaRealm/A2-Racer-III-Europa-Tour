
/* ==== FUN_00419aa0 @ 00419aa0 ==== 
 * signature: undefined __register FUN_00419aa0(int * param_1, undefined * param_2)
 * body: 00419aa0-00419b62;00419b7a-00419bc3
 */

void FUN_00419aa0(int *param_1,undefined *param_2)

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
  byte *local_18;
  uint *local_14;
  undefined1 local_10;
  int *local_c;
  uint *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = (byte *)0x0;
  local_8 = (uint *)0x0;
  pcStack_2c = thunk_FUN_004034e0;
  pcStack_30 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_30;
  FUN_00408068(param_2,(int *)&local_8);
  FUN_00403efc((int *)&local_8,1,1);
  iVar1 = FUN_004195d4(DAT_004745ac,local_8);
  if (iVar1 == 0) {
    local_14 = local_8;
    local_10 = 0xb;
    ppuVar4 = &local_14;
    in_stack_ffffffc8 = 0;
    puStackY_3c = (undefined1 *)0x419b0d;
    FUN_00405104((undefined4 *)PTR_PTR_004750a4,(int *)&local_18);
    puStackY_3c = (undefined1 *)0x419b1c;
    uVar2 = FUN_0040abec((int)&DAT_00414d94,'\x01',local_18,in_stack_ffffffc8,ppuVar4);
    puStackY_3c = (undefined1 *)0x419b21;
    iVar1 = FUN_00403518(uVar2);
  }
  puStackY_3c = (undefined1 *)0x419b26;
  piVar3 = (int *)(**(code **)(iVar1 + 0xc))(iVar1,1);
  pcStackY_40 = thunk_FUN_004032d8;
  uStackY_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_44;
  piVar3[4] = (int)param_1;
  puStackY_3c = &stack0xfffffffc;
  local_c = piVar3;
  iVar1 = FUN_00403074(param_1,CONCAT22(extraout_var,0xfffc));
  piVar3[3] = iVar1;
  (**(code **)(*local_c + 0x48))(local_c,param_2);
  *in_FS_OFFSET = uStackY_44;
  puStackY_3c = (undefined1 *)0x419b82;
  FUN_00402e80((int *)param_1[1]);
  piVar3 = local_c;
  param_1[1] = (int)local_c;
  local_c[2] = (int)param_1;
  puStackY_3c = (undefined1 *)0x419b96;
  iVar1 = FUN_00403074(param_1,CONCAT22(extraout_var_00,0xfffd));
  piVar3[1] = iVar1;
  puStackY_3c = (undefined1 *)0x419ba6;
  FUN_0040305c(param_1,param_1,extraout_ECX);
  *in_FS_OFFSET = in_stack_ffffffc8;
  pcStack_30 = FUN_00419bcb;
  FUN_00403a3c((int *)&local_18);
  FUN_00403a3c((int *)&local_8);
  return;
}


