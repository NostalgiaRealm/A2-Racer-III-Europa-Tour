
/* ==== TButton.set_Default @ 0042286c ==== 
 * signature: undefined __register TButton.set_Default(int * param_1, undefined1 param_2)
 * body: 0042286c-0042289f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TButton_set_Default(int *param_1,undefined1 param_2)

{
  bool bVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x7c) = param_2;
  bVar1 = FUN_0042d664((int)param_1);
  if (bVar1) {
    piVar2 = FUN_0043b284(param_1);
    if (piVar2 != (int *)0x0) {
      FUN_00428514((int)piVar2,0xb007,0,piVar2[0x80]);
    }
  }
  return;
}


