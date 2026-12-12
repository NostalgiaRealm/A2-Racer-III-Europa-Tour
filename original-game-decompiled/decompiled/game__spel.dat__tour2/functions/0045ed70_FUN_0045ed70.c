
/* ==== FUN_0045ed70 @ 0045ed70 ==== 
 * signature: undefined4 * __fastcall FUN_0045ed70(undefined4 * param_1)
 * body: 0045ed70-0045eefb
 */

undefined4 * __fastcall FUN_0045ed70(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float unaff_EDI;
  undefined4 *puVar3;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64 [22];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480a68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00462640(param_1);
  local_4 = 0;
  local_64[3] = 2.0;
  local_64[4] = 30.0;
  local_64[5] = 30.0;
  local_64[0] = 0.0;
  local_64[1] = 0.0;
  local_64[2] = 0.0;
  local_70 = 0;
  local_6c = 0x3f800000;
  local_68 = 0;
  param_1[0x9d] = 0;
  param_1[0x9c] = 0;
  puVar1 = (undefined4 *)
           FUN_00458a80(local_64 + 6,local_64 + 3,local_64,&local_70,(float *)0x0,unaff_EDI);
  puVar3 = param_1 + 0x77;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_004589f0(local_64 + 6,10.0,12500.0,0.62831855);
  puVar3 = param_1 + 0x67;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = &DAT_0050afe8;
  puVar3 = param_1 + 0x87;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0xa1] = 3;
  param_1[0xb1] = 3;
  param_1[0x9f] = 0;
  param_1[0xa6] = 1;
  param_1[0xae] = 0;
  param_1[0xad] = 0;
  param_1[0xaa] = 0;
  param_1[0xa7] = 1;
  param_1[0xa8] = 1;
  param_1[0xa9] = 1;
  param_1[0xb2] = 0;
  param_1[0xa0] = 0xffffff;
  param_1[0xa3] = 0x40500000;
  param_1[0xa4] = 0x42480000;
  param_1[0xa2] = 0x3f4ccccd;
  param_1[0xa5] = 0xffffffff;
  param_1[0xb0] = 2;
  param_1[0xac] = 2;
  param_1[0xab] = 0xffffffff;
  ExceptionList = local_c;
  return param_1;
}


