
/* ==== TLabel.set_ShowAccelChar @ 004213b8 ==== 
 * signature: undefined TLabel.set_ShowAccelChar(void)
 * body: 004213b8-004213cb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_ShowAccelChar(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x48]) {
    *(char *)(param_1 + 0x48) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


