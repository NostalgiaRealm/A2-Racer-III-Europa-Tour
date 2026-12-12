
/* ==== TCustomForm.dyn_ffed @ 0043d078 ==== 
 * signature: undefined TCustomForm.dyn_ffed(void)
 * body: 0043d078-0043d0f4
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_ffed(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int nNumber;
  int nNumber_00;
  int iVar3;
  int nDenominator;
  
  FUN_0043c374((int)param_1,param_2,param_3);
  FUN_0042cd48((int)param_1,param_2,param_3);
  uVar2 = FUN_0043d154((int)param_1);
  if ((char)uVar2 != '\0') {
    nNumber = TForm_get_ClientHeight(param_1);
    iVar3 = param_2;
    nDenominator = param_3;
    nNumber_00 = TForm_get_ClientWidth(param_1);
    iVar3 = MulDiv(nNumber_00,iVar3,nDenominator);
    TForm_set_ClientWidth(param_1,iVar3);
    iVar3 = MulDiv(nNumber,param_2,param_3);
    TForm_set_ClientHeight(param_1,iVar3);
  }
  piVar1 = (int *)param_1[0x16];
  iVar3 = TFont_get_Size((int)piVar1);
  iVar3 = MulDiv(iVar3,param_2,param_3);
  TFont_set_Size(piVar1,iVar3);
  return;
}


