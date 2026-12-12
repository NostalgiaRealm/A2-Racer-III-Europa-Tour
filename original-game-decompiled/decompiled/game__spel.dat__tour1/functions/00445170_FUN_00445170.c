
/* ==== FUN_00445170 @ 00445170 ==== 
 * signature: undefined __fastcall FUN_00445170(int param_1)
 * body: 00445170-00445211
 */

void __fastcall FUN_00445170(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_00463cf0((byte *)s__s__d____Mouse_not_initialised_004974ec);
  }
  piVar1 = (int *)(param_1 + 8);
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x24))(*(int **)(param_1 + 4),0x10,piVar1);
  if (iVar2 == -0x7ff8ffe2) {
    iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))(*(int **)(param_1 + 4));
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x24))(*(int **)(param_1 + 4),0x10,piVar1);
      if (iVar2 != 0) {
        FUN_00463f40(iVar2);
        FUN_00463cf0((byte *)s__s__d____DIError___Failed_to_get_0049752c);
      }
    }
  }
  *(float *)(param_1 + 0x24) = (float)*piVar1;
  *(float *)(param_1 + 0x28) = (float)*(int *)(param_1 + 0xc);
  *(float *)(param_1 + 0x2c) = (float)*(int *)(param_1 + 0x10);
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x20);
  return;
}


