
/* ==== FUN_00428c90 @ 00428c90 ==== 
 * signature: int __cdecl FUN_00428c90(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00428c90-00428cd3
 */

int __cdecl FUN_00428c90(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_00510b34 + 8 + param_3 * 0xc) + 4 + param_4 * 8);
  if ((iVar1 < 0) || (DAT_0049e0cc < iVar1)) {
    FUN_00463cf0((byte *)s__s__d____Anim___d__Frame__d_____I_0048ee9c);
  }
  return iVar1;
}


