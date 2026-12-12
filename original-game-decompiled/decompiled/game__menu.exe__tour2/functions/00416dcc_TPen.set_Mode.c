
/* ==== TPen.set_Mode @ 00416dcc ==== 
 * signature: undefined TPen.set_Mode(void)
 * body: 00416dcc-00416ddf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPen_set_Mode(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[5]) {
    *(char *)(param_1 + 5) = (char)param_2;
    FUN_0040304c(param_1,param_2,param_3);
  }
  return;
}


