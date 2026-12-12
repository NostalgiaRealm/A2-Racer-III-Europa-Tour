
/* ==== TWinControl.dyn_ffd4 @ 0042cfb8 ==== 
 * signature: undefined TWinControl.dyn_ffd4(void)
 * body: 0042cfb8-0042d016
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffd4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    if ((char)param_2 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x184) + 8) + -1;
    }
    iVar3 = 0;
    if (*(int *)(iVar1 + 0x128) != 0) {
      iVar3 = *(int *)(*(int *)(iVar1 + 0x128) + 8);
    }
    FUN_0042cee0(param_1,iVar2 + iVar3);
    return;
  }
  if (*(HWND *)(param_1 + 0x140) != (HWND)0x0) {
    SetWindowPos(*(HWND *)(param_1 + 0x140),(HWND)(uint)*(ushort *)((param_2 & 0x7f) * 2 + 0x473744)
                 ,0,0,0,0,3);
  }
  return;
}


