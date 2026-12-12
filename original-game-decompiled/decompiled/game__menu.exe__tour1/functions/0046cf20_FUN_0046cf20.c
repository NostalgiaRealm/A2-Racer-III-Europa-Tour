
/* ==== FUN_0046cf20 @ 0046cf20 ==== 
 * signature: undefined __register FUN_0046cf20(undefined4 * param_1, char param_2, undefined4 * param_3)
 * body: 0046cf20-0046d1bd
 */

void FUN_0046cf20(undefined4 *param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar4;
  undefined4 extraout_ECX_03;
  undefined1 extraout_DL;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  int iVar5;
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
    pcStack_130 = (code *)0x46cf38;
    param_1 = (undefined4 *)
              FUN_0040316c((int)param_1,param_2,param_3,in_stack_fffffed4,in_stack_fffffed8);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  pcStack_130 = (code *)0x46cf48;
  local_c = param_3;
  FUN_00403e6c((int)param_3);
  pcStack_134 = thunk_FUN_004034e0;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  pcStack_130 = (code *)&stack0xfffffffc;
  if (local_c == (undefined4 *)0x0) {
    pcStack_130 = (code *)&stack0xfffffffc;
    FUN_00403a20("Player must have a name.");
  }
  (**(code **)*param_1)(param_1,0);
  FUN_00403c94(local_110,local_c,0xff);
  FUN_0046d588((int)param_1,local_110);
  piVar1 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046af50,'\x01');
  local_e = 0;
  FUN_0046b4e8((int)piVar1,0);
  FUN_00448030(*(int *)(param_1[0xf] + 4),piVar1);
  local_f = '\0';
  uVar4 = extraout_EDX;
  do {
    local_10 = '\0';
    do {
      iVar2 = FUN_0046cc60(param_1[0x12],CONCAT31((int3)((uint)uVar4 >> 8),local_f));
      FUN_0046ca24(iVar2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),local_10),'\x01');
      local_10 = local_10 + '\x01';
      uVar4 = extraout_EDX_01;
    } while (local_10 != '\x06');
    FUN_0046bf9c(param_1[0x15],CONCAT31((int3)((uint)extraout_EDX_01 >> 8),local_f),0,1);
    FUN_0046bf9c(param_1[0x15],CONCAT31((int3)((uint)extraout_EDX_02 >> 8),local_f),
                 CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1),1);
    uVar3 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
    uVar4 = extraout_ECX_01;
    if (SBORROW4(uVar3,3)) {
      thunk_FUN_00402738(uVar3);
      uVar4 = extraout_ECX_02;
    }
    if (-1 < (int)(uVar3 - 3)) {
      iVar2 = uVar3 - 2;
      iVar5 = 0;
      do {
        FUN_0046c054(param_1[0x15],iVar5,CONCAT31((int3)((uint)uVar4 >> 8),1));
        iVar5 = iVar5 + 1;
        iVar2 = iVar2 + -1;
        uVar4 = extraout_ECX_03;
      } while (iVar2 != 0);
    }
    uVar3 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
    uVar4 = extraout_EDX_03;
    if (SBORROW4(uVar3,1)) {
      thunk_FUN_00402738(uVar3);
      uVar4 = extraout_EDX_04;
    }
    if (-1 < (int)(uVar3 - 1)) {
      iVar2 = 0;
      do {
        FUN_0046bfec(param_1[0x15],iVar2,7);
        iVar2 = iVar2 + 1;
        uVar3 = uVar3 - 1;
        uVar4 = extraout_EDX_05;
      } while (uVar3 != 0);
    }
    iVar2 = FUN_0046cc60(param_1[0x12],CONCAT31((int3)((uint)uVar4 >> 8),local_f));
    *(undefined1 *)(iVar2 + 4) = 0;
    local_f = local_f + '\x01';
    uVar4 = extraout_EDX_06;
  } while (local_f != '\x03');
  FUN_0046cd18(param_1[0x12],0,'\x01');
  iVar2 = FUN_0046cc60(param_1[0x12],0);
  FUN_0046ca24(iVar2,0,'\x01');
  FUN_0046bd60(param_1[0x13],3);
  FUN_0046d520((int)param_1,0);
  FUN_0046b9f4(param_1[0x10],'\x01');
  FUN_0046b990(param_1[0x10],'\x01');
  FUN_0046b940(param_1[0x10],'\x01');
  FUN_0046b954(param_1[0x10],'\x01');
  FUN_0046b97c(param_1[0x10],'\x01');
  FUN_0046b92c(param_1[0x10],'\x01');
  FUN_0046b9cc(param_1[0x10],'\x01');
  FUN_0046b968(param_1[0x10],0x3c);
  FUN_0046b9e0(param_1[0x10],100);
  FUN_0046b9a4(param_1[0x10],100);
  FUN_0046b9b8(param_1[0x10],0);
  FUN_0046bb94(param_1[0x11],1);
  FUN_0046bbf8(param_1[0x11],0x25);
  FUN_0046bc0c(param_1[0x11],0x27);
  FUN_0046bc34(param_1[0x11],0x26);
  FUN_0046bba8(param_1[0x11],0x28);
  FUN_0046bbbc(param_1[0x11],0x11);
  FUN_0046bbd0(param_1[0x11],0x12);
  FUN_0046bbe4(param_1[0x11],0x20);
  FUN_0046bc20(param_1[0x11],0x32);
  *in_FS_OFFSET = uStack_138;
  pcStack_130 = FUN_0046d1c5;
  pcStack_134 = (code *)0x46d1bd;
  FUN_00403a3c((int *)&local_c);
  return;
}


