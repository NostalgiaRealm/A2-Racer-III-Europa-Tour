
/* ==== FUN_00438bc1 @ 00438bc1 ==== 
 * signature: undefined __stdcall FUN_00438bc1(void)
 * body: 00438bc1-00438bcf
 */

void FUN_00438bc1(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_0042ede0(1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_0049434c == 0) {
      FUN_0042ecb0(1,5000,unaff_retaddr);
      DAT_0049434c = 3;
    }
    else {
      if (DAT_0049434c == 2) {
        FUN_0042ecb0(1,5000,unaff_retaddr);
        DAT_0049434c = 0;
        return;
      }
      if (DAT_0049434c == 3) {
        FUN_0042ecb0(1,500,unaff_retaddr);
        DAT_0049434c = 2;
        return;
      }
    }
  }
  return;
}


