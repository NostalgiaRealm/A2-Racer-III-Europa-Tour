
/* ==== TWinControl.vmt_08c @ 00429d78 ==== 
 * signature: undefined __register TWinControl.vmt_08c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00429d78-00429e42;00429e4a-00429e7c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_08c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 *puVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  if ((((char)param_1[0x4e] == '\0') || ((char)param_1[0x60] == '\0')) || (param_1[0x4f] == 0)) {
    pcStack_20 = (code *)0x429dc7;
    uVar1 = FUN_00429d24();
    puVar3 = puStack_1c;
    if ((char)uVar1 != '\0') {
      puStack_1c = (undefined1 *)0x429dda;
      (**(code **)(*param_1 + 0x88))(param_1,param_3);
      puStack_1c = (undefined1 *)0x429de6;
      piVar2 = (int *)FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_00);
      pcStack_20 = thunk_FUN_004034d0;
      uStack_24 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_24;
      puStack_1c = &stack0xfffffffc;
      FUN_00429bc4(1,extraout_EDX,extraout_ECX_01,(int)&stack0xfffffffc);
      FUN_00429bc4(2,extraout_EDX_00,puVar4,(int)&stack0xfffffffc);
      FUN_00429bc4(3,extraout_EDX_01,puVar5,(int)&stack0xfffffffc);
      FUN_00429bc4(4,extraout_EDX_02,puVar6,(int)&stack0xfffffffc);
      FUN_00429bc4(5,extraout_EDX_03,puVar7,(int)&stack0xfffffffc);
      FUN_00429bc4(0,extraout_EDX_04,puVar8,(int)&stack0xfffffffc);
      *in_FS_OFFSET = uStack_24;
      puStack_1c = (undefined1 *)0x429e4a;
      pcStack_20 = (code *)0x429e42;
      FUN_00402e70(piVar2);
      return;
    }
  }
  else {
    puStack_1c = (undefined1 *)0x429dbc;
    (**(code **)(*(int *)param_1[0x4f] + 0x2c))((int *)param_1[0x4f],0);
    puVar3 = extraout_ECX;
  }
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  if ((char)param_1[0x5b] != '\0') {
    puStack_1c = (undefined1 *)0x429e78;
    FUN_0040304c(param_1,0,puVar3);
  }
  return;
}


