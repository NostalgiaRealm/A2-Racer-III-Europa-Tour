
/* ==== TCustomEdit.DefaultHandler @ 00421d0c ==== 
 * signature: undefined TCustomEdit.DefaultHandler(void)
 * body: 00421d0c-00421d54
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomEdit_DefaultHandler(int param_1,UINT *param_2)

{
  undefined4 uVar1;
  BOOL BVar2;
  
  if (*param_2 == 7) {
    if ((*(int *)PTR_DAT_004740a8 == 1) && (BVar2 = IsWindow((HWND)param_2[1]), BVar2 == 0)) {
      param_2[1] = 0;
    }
  }
  else if ((*param_2 == 0x205) && (uVar1 = FUN_00420e70(param_1), (char)uVar1 != '\0')) {
    return;
  }
  TWinControl_DefaultHandler(param_1,param_2);
  return;
}


