
/* ==== TLabel.get_Caption @ 00427538 ==== 
 * signature: undefined __register TLabel.get_Caption(int param_1, int * param_2)
 * body: 00427538-00427566
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_get_Caption(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004274ac(param_1);
  FUN_00403b20(param_2,(undefined4 *)0x0,uVar1);
  if (uVar1 != 0) {
    FUN_004274bc(param_1,*param_2,uVar1 + 1);
  }
  return;
}


