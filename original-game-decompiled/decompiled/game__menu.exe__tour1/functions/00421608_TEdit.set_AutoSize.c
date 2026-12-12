
/* ==== TEdit.set_AutoSize @ 00421608 ==== 
 * signature: undefined __register TEdit.set_AutoSize(int * param_1, char param_2)
 * body: 00421608-0042161b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_AutoSize(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 499)) {
    *(char *)((int)param_1 + 499) = param_2;
    FUN_00421c14(param_1);
  }
  return;
}


