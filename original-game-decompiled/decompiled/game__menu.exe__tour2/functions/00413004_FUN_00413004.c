
/* ==== FUN_00413004 @ 00413004 ==== 
 * signature: undefined __register FUN_00413004(int * param_1, int * param_2, undefined4 * param_3)
 * body: 00413004-0041305f;00413094-0041325f
 */

void FUN_00413004(int *param_1,int *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 *extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  int *extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar7;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  LPCSTR local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  local_1c = (LPCSTR)0x0;
  pcStack_28 = thunk_FUN_004034d0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcVar2 = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (param_3[2] == 0) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473f9c,(int *)&local_1c);
    FUN_00411b14((undefined4 *)local_1c);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
    pcVar2 = pcStack_24;
  }
  pcStack_24 = pcVar2;
  pbVar1 = *(byte **)*local_10;
  switch((uint)*pbVar1) {
  case 1:
    cVar4 = FUN_00411f54((int)local_8,param_2,(uint)param_3);
    if (cVar4 == '\a') {
      FUN_0041275c((int)local_8,(int *)&local_1c,extraout_ECX_00);
      FUN_00412c60(local_c,local_10,local_1c);
    }
    else {
      iVar5 = FUN_0041285c((int)local_8,extraout_EDX_00,extraout_ECX_00);
      FUN_0040d124(local_c,local_10,iVar5);
    }
    break;
  case 2:
    bVar3 = FUN_00412048((int)local_8,param_2,(uint)param_3);
    FUN_0040d124(local_c,local_10,(uint)bVar3);
    break;
  case 3:
    FUN_0041275c((int)local_8,(int *)&local_1c,(uint)param_3);
    iVar5 = FUN_00411bbc((int)pbVar1,(int)local_1c);
    FUN_0040d124(local_c,local_10,iVar5);
    break;
  case 4:
    FUN_00412650((int)local_8,param_2,(uint)param_3);
    FUN_0040d334(local_c,local_10);
    break;
  case 5:
  case 10:
  case 0xb:
    FUN_004136ac((int)local_8,(int *)&local_1c,(uint)param_3);
    FUN_0040d308(local_c,local_10,local_1c);
    break;
  case 6:
    iVar5 = FUN_0041354c((int)local_8,(int)pbVar1);
    FUN_0040d124(local_c,local_10,iVar5);
    break;
  case 7:
    cVar4 = FUN_00411f54((int)local_8,param_2,(uint)param_3);
    if (cVar4 == '\r') {
      FUN_00413754((int)local_8,extraout_EDX_01,extraout_ECX_01);
      FUN_0040d124(local_c,local_10,0);
    }
    else if (cVar4 == '\x0e') {
      FUN_00413754((int)local_8,extraout_EDX_01,extraout_ECX_01);
      piVar6 = (int *)FUN_0040d0b0(local_c,local_10);
      FUN_004120cc((int)local_8,piVar6);
    }
    else {
      FUN_0041275c((int)local_8,(int *)&local_1c,extraout_ECX_01);
      FUN_00412d14((int)local_c,(int)local_10,local_1c,(int)puVar7);
    }
    break;
  case 8:
    cVar4 = FUN_00411f54((int)local_8,param_2,(uint)param_3);
    if (cVar4 == '\r') {
      FUN_00413754((int)local_8,extraout_EDX_02,extraout_ECX_02);
      FUN_0040d420(local_c,(int)local_10,(undefined4 *)&DAT_004732f4);
    }
    else {
      FUN_0041275c((int)local_8,(int *)&local_1c,extraout_ECX_02);
      local_18 = (**(code **)(*local_8 + 0x10))(local_8,local_8[6],local_1c);
      local_14 = local_8[6];
      if (local_18 != 0) {
        FUN_0040d420(local_c,(int)local_10,&local_18);
      }
    }
    break;
  case 0xc:
    FUN_00412e00((uint)*pbVar1,param_2,param_3,(int)&stack0xfffffffc);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00413267;
  pcStack_28 = (code *)0x41325f;
  FUN_00403a2c((int *)&local_1c);
  return;
}


