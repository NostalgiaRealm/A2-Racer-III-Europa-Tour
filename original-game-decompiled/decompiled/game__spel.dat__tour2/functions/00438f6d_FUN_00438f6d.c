
/* ==== FUN_00438f6d @ 00438f6d ==== 
 * signature: undefined __stdcall FUN_00438f6d(void)
 * body: 00438f6d-00438f6f
 */

void FUN_00438f6d(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_0042ede0(7);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_004dabe8 == 0) {
      DAT_004dabe8 = 1;
      FUN_0042ecb0(7,1000,unaff_retaddr);
      return;
    }
    DAT_004dabe8 = 0;
    FUN_0042ecb0(7,500,unaff_retaddr);
  }
  return;
}


