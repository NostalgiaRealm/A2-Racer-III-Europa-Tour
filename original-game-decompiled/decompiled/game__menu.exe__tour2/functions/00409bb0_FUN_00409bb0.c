
/* ==== FUN_00409bb0 @ 00409bb0 ==== 
 * signature: undefined4 __register FUN_00409bb0(int param_1, int * param_2, char param_3)
 * body: 00409bb0-00409be6
 */

undefined4 FUN_00409bb0(int param_1,int *param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_00409a6c(param_1,param_2);
  iVar1 = FUN_00403ca8(param_1);
  if ((*param_2 <= iVar1) && (*(char *)(param_1 + -1 + *param_2) == param_3)) {
    *param_2 = *param_2 + 1;
    uVar2 = 1;
  }
  return uVar2;
}


