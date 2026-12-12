
/* ==== FUN_00431f60 @ 00431f60 ==== 
 * signature: undefined __register FUN_00431f60(int param_1, int param_2)
 * body: 00431f60-00431f87
 */

void FUN_00431f60(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_0043223c(iVar1,param_1);
    }
    if (param_2 != 0) {
      FUN_0043221c(param_2,param_1);
    }
  }
  return;
}


