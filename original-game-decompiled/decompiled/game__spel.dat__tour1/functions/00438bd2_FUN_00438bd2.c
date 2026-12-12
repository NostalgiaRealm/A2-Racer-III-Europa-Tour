
/* ==== FUN_00438bd2 @ 00438bd2 ==== 
 * signature: undefined __cdecl FUN_00438bd2(int param_1)
 * body: 00438bd2-00438c3d
 */

void __cdecl FUN_00438bd2(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_0042ede0(unaff_retaddr);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_0049434c == 0) {
      FUN_0042ecb0(1,5000,param_1);
      DAT_0049434c = 3;
    }
    else {
      if (DAT_0049434c == 2) {
        FUN_0042ecb0(1,5000,param_1);
        DAT_0049434c = 0;
        return;
      }
      if (DAT_0049434c == 3) {
        FUN_0042ecb0(1,500,param_1);
        DAT_0049434c = 2;
        return;
      }
    }
  }
  return;
}


