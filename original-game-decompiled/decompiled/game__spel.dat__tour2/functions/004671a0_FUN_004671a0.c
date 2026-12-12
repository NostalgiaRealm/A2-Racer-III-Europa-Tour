
/* ==== FUN_004671a0 @ 004671a0 ==== 
 * signature: undefined4 __cdecl FUN_004671a0(int * param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 004671a0-00467218
 */

undefined4 __cdecl FUN_004671a0(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  
  FUN_00463b40((byte *)s__s__d__0049d028);
  iVar1 = 0;
  if (0 < param_4) {
    do {
      FUN_00463b40((byte *)s__s__d__0049d028);
      FUN_004670c0(param_1,param_2,iVar1,param_3,param_5);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_4);
  }
  FUN_00463b40((byte *)s__s__d__0049d028);
  return 0;
}


