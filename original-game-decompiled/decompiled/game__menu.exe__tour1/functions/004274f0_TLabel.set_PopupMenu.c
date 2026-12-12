
/* ==== TLabel.set_PopupMenu @ 004274f0 ==== 
 * signature: undefined __register TLabel.set_PopupMenu(int * param_1, int * param_2)
 * body: 004274f0-00427511
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_PopupMenu(int *param_1,int *param_2)

{
  undefined4 extraout_ECX;
  
  param_1[0x1c] = (int)param_2;
  if (param_2 != (int *)0x0) {
    FUN_00437a3c(param_2,param_1);
    FUN_00413e04((int)param_2,(int)param_1,extraout_ECX);
  }
  return;
}


