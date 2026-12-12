
/* ==== TEdit.set_BorderStyle @ 0042160c ==== 
 * signature: undefined __register TEdit.set_BorderStyle(int * param_1, char param_2)
 * body: 0042160c-0042162c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_BorderStyle(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x7c]) {
    *(char *)(param_1 + 0x7c) = param_2;
    FUN_00421c04(param_1);
    FUN_0042a9b4((int)param_1);
  }
  return;
}


