
/* ==== FUN_0044a488 @ 0044a488 ==== 
 * signature: undefined __register FUN_0044a488(int param_1, undefined4 param_2)
 * body: 0044a488-0044a4c2
 */

void FUN_0044a488(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(uint *)(param_1 + 0x48) + 8);
  iVar2 = iVar1 + -1;
  if (SBORROW4(iVar1,1)) {
    thunk_FUN_00402738(*(uint *)(param_1 + 0x48));
  }
  if (-1 < iVar2) {
    do {
      uVar3 = 0;
      iVar1 = FUN_0040f128(*(int **)(param_1 + 0x48),iVar2);
      FUN_00428524(iVar1,param_2,0,uVar3);
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


