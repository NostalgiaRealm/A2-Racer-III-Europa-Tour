
/* ==== TCustomForm.dyn_b017 @ 0043f9dc ==== 
 * signature: undefined TCustomForm.dyn_b017(void)
 * body: 0043f9dc-0043fa31
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b017(int param_1,int param_2)

{
  int iVar1;
  LRESULT LVar2;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (((((*(byte *)(param_1 + 0x20) & 0x10) != 0) || (*(char *)(param_1 + 0x20f) == '\x01')) ||
      (*(int *)(param_1 + 0x228) == 0)) || (*(char *)(*(int *)(param_1 + 0x228) + 0x4c) != '\0')) {
    iVar1 = *(int *)(param_2 + 8);
    FUN_0043f124(param_1,0);
    LVar2 = FUN_0042486c(0xb017,*(WPARAM *)(iVar1 + 4),(uint)*(ushort *)(iVar1 + 8));
    if (LVar2 != 0) {
      *(undefined4 *)(param_2 + 0xc) = 1;
    }
  }
  return;
}


