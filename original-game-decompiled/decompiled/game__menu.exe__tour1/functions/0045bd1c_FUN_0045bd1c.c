
/* ==== FUN_0045bd1c @ 0045bd1c ==== 
 * signature: undefined __register FUN_0045bd1c(int param_1)
 * body: 0045bd1c-0045bd63
 */

void FUN_0045bd1c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
  }
  if (-1 < (int)(uVar1 - 1)) {
    iVar3 = 0;
    do {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x18))(*(int **)(param_1 + 0x32c),iVar3);
      FUN_004026c4(iVar2);
      iVar3 = iVar3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  (**(code **)(**(int **)(param_1 + 0x32c) + 0x40))();
  return;
}


