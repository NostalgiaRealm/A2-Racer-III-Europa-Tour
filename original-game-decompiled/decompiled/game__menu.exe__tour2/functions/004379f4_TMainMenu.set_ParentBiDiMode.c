
/* ==== TMainMenu.set_ParentBiDiMode @ 004379f4 ==== 
 * signature: undefined TMainMenu.set_ParentBiDiMode(void)
 * body: 004379f4-00437a01
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMainMenu_set_ParentBiDiMode(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x35)) {
    *(char *)((int)param_1 + 0x35) = param_2;
    FUN_00437a04(param_1);
  }
  return;
}


