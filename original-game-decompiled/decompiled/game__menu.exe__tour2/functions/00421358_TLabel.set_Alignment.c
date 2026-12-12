
/* ==== TLabel.set_Alignment @ 00421358 ==== 
 * signature: undefined __register TLabel.set_Alignment(int * param_1, char param_2)
 * body: 00421358-0042136b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_Alignment(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x47]) {
    *(char *)(param_1 + 0x47) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


