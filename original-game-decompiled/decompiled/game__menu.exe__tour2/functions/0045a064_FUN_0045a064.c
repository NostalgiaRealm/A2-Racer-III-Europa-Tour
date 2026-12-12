
/* ==== FUN_0045a064 @ 0045a064 ==== 
 * signature: int __register FUN_0045a064(int param_1, int param_2)
 * body: 0045a064-0045a08b
 */

int FUN_0045a064(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x31c);
  if (-1 < iVar2 + -1) {
    iVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1 + 0x4e8 + iVar1 * 4)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


