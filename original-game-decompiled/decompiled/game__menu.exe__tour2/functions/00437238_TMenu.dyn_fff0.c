
/* ==== TMenu.dyn_fff0 @ 00437238 ==== 
 * signature: undefined TMenu.dyn_fff0(void)
 * body: 00437238-004372b2
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

bool TMenu_dyn_fff0(int param_1)

{
  char cVar1;
  int iVar2;
  
  GetKeyState(0x10);
  GetKeyState(0x11);
  do {
    cVar1 = '\0';
    iVar2 = FUN_00437068(param_1);
    if (iVar2 != 0) {
      cVar1 = FUN_0043718c(iVar2);
    }
  } while (cVar1 == '\x02');
  return iVar2 != 0;
}


