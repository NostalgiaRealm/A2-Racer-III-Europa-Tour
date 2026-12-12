
/* ==== TWinControl.dyn_b00c @ 0042c788 ==== 
 * signature: undefined __register TWinControl.dyn_b00c(int * param_1)
 * body: 0042c788-0042c7cf
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b00c(int *param_1)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x50))();
  if ((cVar1 == '\0') && (param_1[9] != 0)) {
    FUN_0042a190(param_1,'\0');
  }
  bVar2 = FUN_0042d674((int)param_1);
  if ((bVar2) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    EnableWindow((HWND)param_1[0x50],-(uint)(cVar1 != '\0'));
  }
  return;
}


