
/* ==== FUN_0044e430 @ 0044e430 ==== 
 * signature: undefined FUN_0044e430(void)
 * body: 0044e430-0044e4c2
 */

void FUN_0044e430(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  uint *puStack_c;
  int iStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_c = (uint *)0x0;
  puStack_20 = &UNK_0044e4c3;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar2 = *(int *)(*(int *)(param_1 + 0x120) + 8) + -1;
  uVar3 = iVar2 == 0;
  iStack_8 = param_2;
  if (-1 < iVar2) {
    do {
      piVar1 = (int *)FUN_0040f118(*(int **)(param_1 + 0x120),iVar2);
      FUN_00408020(*(undefined **)(iStack_8 + 0x24),(int *)&puStack_c);
      FUN_00403db8((uint *)piVar1[2],puStack_c);
      if ((bool)uVar3) {
        (**(code **)(*(int *)piVar1[1] + 0x48))();
        FUN_0040f03c(*(int **)(param_1 + 0x120),iVar2);
        FUN_00402e70(piVar1);
      }
      iVar2 = iVar2 + -1;
      uVar3 = iVar2 == -1;
    } while (!(bool)uVar3);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_0044e4ca;
  puStack_20 = (undefined *)0x44e4c2;
  FUN_00403a2c((int *)&puStack_c);
  return;
}


