
/* ==== TLabel.set_PopupMenu @ 004274e0 ==== 
 * signature: undefined __register TLabel.set_PopupMenu(int * param_1, int * param_2)
 * body: 004274e0-00427501
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_PopupMenu(int *param_1,int *param_2)

{
  undefined4 extraout_ECX;
  
  param_1[0x1c] = (int)param_2;
  if (param_2 != (int *)0x0) {
    FUN_00437a2c(param_2,param_1);
    FUN_00413df4((int)param_2,(int)param_1,extraout_ECX);
  }
  return;
}


