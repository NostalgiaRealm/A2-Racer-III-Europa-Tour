
/* ==== TMenuItem.set_Caption @ 00436400 ==== 
 * signature: undefined __register TMenuItem.set_Caption(int * param_1, uint * param_2)
 * body: 00436400-00436427
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_Caption(int *param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_00403dc8((uint *)param_1[9],param_2);
  if (!(bool)in_ZF) {
    FUN_00403a90(param_1 + 9,param_2);
    (**(code **)(*param_1 + 0x34))(param_1,1);
  }
  return;
}


