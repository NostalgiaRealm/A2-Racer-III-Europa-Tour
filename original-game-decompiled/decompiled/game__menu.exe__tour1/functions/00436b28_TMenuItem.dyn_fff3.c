
/* ==== TMenuItem.dyn_fff3 @ 00436b28 ==== 
 * signature: undefined TMenuItem.dyn_fff3(void)
 * body: 00436b28-00436b3b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

int TMenuItem_dyn_fff3(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 100) != 0)) {
    return *(int *)(iVar1 + 100);
  }
  return iVar1;
}


