
/* ==== FUN_0044c454 @ 0044c454 ==== 
 * signature: undefined __register FUN_0044c454(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0044c454-0044c510
 */

void FUN_0044c454(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  byte *local_1c;
  uint *local_18;
  undefined1 *local_14;
  byte *local_10;
  int local_c;
  undefined4 local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_10 = (byte *)0x0;
  local_14 = (undefined1 *)0x0;
  local_18 = (uint *)0x0;
  local_1c = (byte *)0x0;
  pcStack_30 = thunk_FUN_004034e0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_c = -1;
  local_8 = param_1;
  uVar3 = (**(code **)(**(int **)(*(int *)(param_4 + -4) + 4) + 0x14))();
  if (SBORROW4(uVar3,1)) {
    thunk_FUN_00402738(uVar3);
  }
  iVar2 = local_c;
  if (-1 < (int)(uVar3 - 1)) {
    iVar4 = 0;
    uVar5 = true;
    do {
      piVar1 = *(int **)(*(int *)(param_4 + -4) + 4);
      (**(code **)(*piVar1 + 0xc))(piVar1,iVar4,&local_10);
      pcStack_2c = (code *)0x44c4b9;
      FUN_0040791c(local_10,(int *)&local_14);
      pcStack_2c = (code *)local_14;
      pcStack_30 = (code *)&DAT_0044c52c;
      uStack_34 = local_8;
      FUN_00403d78((int *)&local_1c,3);
      FUN_0040791c(local_1c,(int *)&local_18);
      FUN_00403dc8((uint *)&DAT_0044c538,local_18);
      iVar2 = iVar4;
      if ((bool)uVar5) break;
      iVar4 = iVar4 + 1;
      uVar3 = uVar3 - 1;
      uVar5 = uVar3 == 0;
      iVar2 = local_c;
    } while (!(bool)uVar5);
  }
  local_c = iVar2;
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0044c518;
  pcStack_30 = (code *)0x44c510;
  FUN_00403a60((int *)&local_1c,4);
  return;
}


