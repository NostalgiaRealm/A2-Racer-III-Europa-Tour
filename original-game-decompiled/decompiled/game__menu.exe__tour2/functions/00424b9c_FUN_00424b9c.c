
/* ==== FUN_00424b9c @ 00424b9c ==== 
 * signature: undefined1 __register FUN_00424b9c(int param_1, int param_2, int * param_3)
 * body: 00424b9c-00424beb
 */

undefined1 FUN_00424b9c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_10;
  
  local_10 = 0;
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 8) + -1;
  if (-1 < iVar4) {
    do {
      uVar2 = (uint)(iVar4 + iVar3) >> 1;
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + uVar2 * 4) + 4);
      if (iVar1 - param_2 < 0) {
        iVar3 = uVar2 + 1;
      }
      else {
        iVar4 = uVar2 - 1;
        if (iVar1 == param_2) {
          local_10 = 1;
        }
      }
    } while (iVar3 <= iVar4);
  }
  *param_3 = iVar3;
  return local_10;
}


