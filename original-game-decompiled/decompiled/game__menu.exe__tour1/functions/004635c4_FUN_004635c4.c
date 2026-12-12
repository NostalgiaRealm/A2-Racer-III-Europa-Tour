
/* ==== FUN_004635c4 @ 004635c4 ==== 
 * signature: undefined __register FUN_004635c4(int param_1, int param_2, undefined4 param_3)
 * body: 004635c4-0046361b
 */

void FUN_004635c4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_EDX;
  
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  else {
    *(int *)(param_1 + 0x310) = param_2;
  }
  FUN_004634bc(param_1,param_2,param_3);
  iVar1 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x324)));
  iVar1 = FUN_00470794(iVar1,*(int *)(param_1 + 0x310));
  FUN_004199e8(*(int **)(*(int *)(param_1 + 0x2ec) + 0x118),*(undefined4 **)(iVar1 + 0x70));
  FUN_0046361c(param_1);
  return;
}


