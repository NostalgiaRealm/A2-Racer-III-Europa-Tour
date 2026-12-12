
/* ==== TShape.set_Shape @ 00445a04 ==== 
 * signature: undefined TShape.set_Shape(void)
 * body: 00445a04-00445a17
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TShape_set_Shape(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x48]) {
    *(char *)(param_1 + 0x48) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


