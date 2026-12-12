
/* ==== FUN_0044e60c @ 0044e60c ==== 
 * signature: undefined __register FUN_0044e60c(int param_1, int param_2)
 * body: 0044e60c-0044e6a7
 */

void FUN_0044e60c(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = *(int *)(*(uint *)(param_1 + 0x120) + 8);
  iVar4 = iVar1 + -1;
  pcVar2 = (code *)&stack0xfffffffc;
  local_8 = param_2;
  if (SBORROW4(iVar1,1)) {
    thunk_FUN_00402738(*(uint *)(param_1 + 0x120));
    pcVar2 = pcStack_1c;
  }
  pcStack_1c = pcVar2;
  uVar5 = iVar4 == 0;
  if (-1 < iVar4) {
    do {
      piVar3 = (int *)FUN_0040f128(*(int **)(param_1 + 0x120),iVar4);
      FUN_00408030(*(undefined **)(local_8 + 0x24),(int *)&local_c);
      FUN_00403dc8((uint *)piVar3[2],local_c);
      if ((bool)uVar5) {
        (**(code **)(*(int *)piVar3[1] + 0x48))();
        FUN_0040f04c(*(int **)(param_1 + 0x120),iVar4);
        FUN_00402e80(piVar3);
      }
      iVar4 = iVar4 + -1;
      uVar5 = iVar4 == -1;
    } while (!(bool)uVar5);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0044e6af;
  pcStack_20 = (code *)0x44e6a7;
  FUN_00403a3c((int *)&local_c);
  return;
}


