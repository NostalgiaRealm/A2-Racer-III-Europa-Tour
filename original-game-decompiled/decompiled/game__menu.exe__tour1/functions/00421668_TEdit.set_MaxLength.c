
/* ==== TEdit.set_MaxLength @ 00421668 ==== 
 * signature: undefined TEdit.set_MaxLength(void)
 * body: 00421668-00421695
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_MaxLength(int *param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 != param_1[0x7b]) {
    param_1[0x7b] = param_2;
    bVar1 = FUN_0042d674((int)param_1);
    if (bVar1) {
      (**(code **)(*param_1 + 0xb8))(param_1,param_2);
    }
  }
  return;
}


