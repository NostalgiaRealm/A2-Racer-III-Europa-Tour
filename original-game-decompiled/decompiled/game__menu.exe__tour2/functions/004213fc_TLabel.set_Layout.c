
/* ==== TLabel.set_Layout @ 004213fc ==== 
 * signature: undefined TLabel.set_Layout(void)
 * body: 004213fc-0042140f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_Layout(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x11e)) {
    *(char *)((int)param_1 + 0x11e) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


