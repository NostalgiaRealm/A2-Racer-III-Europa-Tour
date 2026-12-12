
/* ==== FUN_00470e54 @ 00470e54 ==== 
 * signature: undefined4 __register FUN_00470e54(int param_1, int param_2)
 * body: 00470e54-00470e7b
 */

undefined4 FUN_00470e54(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (-1 < param_2) {
    iVar1 = FUN_0044870c(*(int *)(param_1 + 8));
    if (param_2 < iVar1) {
      uVar2 = FUN_0044847c(*(int *)(param_1 + 8),param_2);
      return uVar2;
    }
  }
  return 0;
}


