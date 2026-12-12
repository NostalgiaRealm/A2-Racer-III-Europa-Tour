
/* ==== FUN_00438e00 @ 00438e00 ==== 
 * signature: undefined __stdcall FUN_00438e00(void)
 * body: 00438e00-00438e00
 */

void FUN_00438e00(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_0042ede0(5);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_004dabe4 == 0) {
      DAT_004dabe4 = 1;
      FUN_0042ecb0(5,1000,unaff_retaddr);
      return;
    }
    DAT_004dabe4 = 0;
    FUN_0042ecb0(5,500,unaff_retaddr);
  }
  return;
}


