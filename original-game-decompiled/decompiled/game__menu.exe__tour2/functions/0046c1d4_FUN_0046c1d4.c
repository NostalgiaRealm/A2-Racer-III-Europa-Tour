
/* ==== FUN_0046c1d4 @ 0046c1d4 ==== 
 * signature: undefined __register FUN_0046c1d4(undefined4 * param_1, char param_2, undefined4 * param_3)
 * body: 0046c1d4-0046c461
 */

void FUN_0046c1d4(undefined4 *param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  undefined4 extraout_ECX_02;
  undefined1 extraout_DL;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_138;
  code *pcStack_134;
  code *pcStack_130;
  undefined4 in_stack_fffffed4;
  undefined4 in_stack_fffffed8;
  byte local_110 [256];
  char local_10;
  char local_f;
  undefined2 local_e;
  undefined4 *local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if (param_2 != '\0') {
    pcStack_130 = (code *)0x46c1ec;
    param_1 = (undefined4 *)
              FUN_0040315c((int)param_1,param_2,param_3,in_stack_fffffed4,in_stack_fffffed8);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  pcStack_130 = (code *)0x46c1fc;
  local_c = param_3;
  FUN_00403e5c((int)param_3);
  pcStack_134 = thunk_FUN_004034d0;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  pcStack_130 = (code *)&stack0xfffffffc;
  if (local_c == (undefined4 *)0x0) {
    pcStack_130 = (code *)&stack0xfffffffc;
    FUN_00403a10("Player must have a name.");
  }
  (**(code **)*param_1)(param_1,0);
  FUN_00403c84(local_110,local_c,0xff);
  FUN_0046c82c((int)param_1,local_110);
  piVar1 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046a28c,'\x01');
  local_e = 0;
  FUN_0046a824((int)piVar1,0);
  FUN_00447ff4(*(int *)(param_1[0xf] + 4),piVar1);
  local_f = '\0';
  uVar3 = extraout_EDX;
  do {
    local_10 = '\0';
    do {
      iVar2 = FUN_0046bf1c(param_1[0x12],CONCAT31((int3)((uint)uVar3 >> 8),local_f));
      FUN_0046bce0(iVar2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),local_10),'\x01');
      local_10 = local_10 + '\x01';
      uVar3 = extraout_EDX_01;
    } while (local_10 != '\x06');
    FUN_0046b2b8(param_1[0x15],CONCAT31((int3)((uint)extraout_EDX_01 >> 8),local_f),0,'\x01');
    FUN_0046b2b8(param_1[0x15],CONCAT31((int3)((uint)extraout_EDX_02 >> 8),local_f),
                 CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1),'\x01');
    iVar2 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
    if (-1 < iVar2 + -3) {
      iVar2 = iVar2 + -2;
      iVar4 = 0;
      uVar3 = extraout_ECX_01;
      do {
        FUN_0046b364(param_1[0x15],iVar4,CONCAT31((int3)((uint)uVar3 >> 8),1));
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + -1;
        uVar3 = extraout_ECX_02;
      } while (iVar2 != 0);
    }
    iVar2 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
    uVar3 = extraout_EDX_03;
    if (-1 < iVar2 + -1) {
      iVar4 = 0;
      do {
        FUN_0046b2fc(param_1[0x15],iVar4,7);
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + -1;
        uVar3 = extraout_EDX_04;
      } while (iVar2 != 0);
    }
    iVar2 = FUN_0046bf1c(param_1[0x12],CONCAT31((int3)((uint)uVar3 >> 8),local_f));
    *(undefined1 *)(iVar2 + 4) = 0;
    local_f = local_f + '\x01';
    uVar3 = extraout_EDX_05;
  } while (local_f != '\x03');
  FUN_0046bfd4(param_1[0x12],0,'\x01');
  iVar2 = FUN_0046bf1c(param_1[0x12],0);
  FUN_0046bce0(iVar2,0,'\x01');
  FUN_0046b080(param_1[0x13],3);
  FUN_0046c7c4((int)param_1,0);
  FUN_0046ad14(param_1[0x10],'\x01');
  FUN_0046acb0(param_1[0x10],'\x01');
  FUN_0046ac60(param_1[0x10],'\x01');
  FUN_0046ac74(param_1[0x10],'\x01');
  FUN_0046ac9c(param_1[0x10],'\x01');
  FUN_0046ac4c(param_1[0x10],'\x01');
  FUN_0046acec(param_1[0x10],'\x01');
  FUN_0046ac88(param_1[0x10],0x3c);
  FUN_0046ad00(param_1[0x10],100);
  FUN_0046acc4(param_1[0x10],100);
  FUN_0046acd8(param_1[0x10],0);
  FUN_0046aeb4(param_1[0x11],1);
  FUN_0046af18(param_1[0x11],0x25);
  FUN_0046af2c(param_1[0x11],0x27);
  FUN_0046af54(param_1[0x11],0x26);
  FUN_0046aec8(param_1[0x11],0x28);
  FUN_0046aedc(param_1[0x11],0x11);
  FUN_0046aef0(param_1[0x11],0x12);
  FUN_0046af04(param_1[0x11],0x20);
  FUN_0046af40(param_1[0x11],0x32);
  *in_FS_OFFSET = uStack_138;
  pcStack_130 = FUN_0046c469;
  pcStack_134 = (code *)0x46c461;
  FUN_00403a2c((int *)&local_c);
  return;
}


