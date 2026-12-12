
/* ==== FUN_00412c70 @ 00412c70 ==== 
 * signature: undefined __register FUN_00412c70(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00412c70-00412cfa
 */

void FUN_00412c70(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_14 = 0;
  pcStack_2c = (code *)0x412c95;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  piVar2 = (int *)FUN_0040f5e8(DAT_00476624);
  pcStack_30 = thunk_FUN_004034e0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  iVar4 = piVar2[2];
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    pcStack_2c = (code *)&stack0xfffffffc;
    do {
      iVar3 = FUN_0040f128(piVar2,iVar5);
      if ((*(int *)*local_c == *(int *)(iVar3 + 4)) &&
         (cVar1 = (**(code **)(iVar3 + 8))(local_10,&local_14), cVar1 != '\0')) break;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00412d02;
  pcStack_30 = (code *)0x412cfa;
  FUN_0040f64c(DAT_00476624);
  return;
}


