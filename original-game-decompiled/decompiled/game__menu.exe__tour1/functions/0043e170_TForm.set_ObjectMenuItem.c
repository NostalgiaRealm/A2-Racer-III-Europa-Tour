
/* ==== TForm.set_ObjectMenuItem @ 0043e170 ==== 
 * signature: undefined TForm.set_ObjectMenuItem(void)
 * body: 0043e170-0043e183
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_ObjectMenuItem(int param_1,int *param_2)

{
  *(int **)(param_1 + 0x240) = param_2;
  if (param_2 != (int *)0x0) {
    TMenuItem_set_Enabled(param_2,0);
  }
  return;
}


