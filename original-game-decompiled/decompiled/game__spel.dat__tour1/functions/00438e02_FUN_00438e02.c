
/* ==== FUN_00438e02 @ 00438e02 ==== 
 * signature: undefined __cdecl FUN_00438e02(int param_1)
 * body: 00438e02-00438e4a
 */

void __cdecl FUN_00438e02(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_0042ede0(unaff_retaddr);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_004dabe4 == 0) {
      DAT_004dabe4 = 1;
      FUN_0042ecb0(5,1000,param_1);
      return;
    }
    DAT_004dabe4 = 0;
    FUN_0042ecb0(5,500,param_1);
  }
  return;
}


