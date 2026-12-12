
/* ==== thunk_FUN_0042c460 @ 0042c450 ==== 
 * signature: undefined __stdcall thunk_FUN_0042c460(void)
 * body: 0042c450-0042c454
 * thunk to: FUN_0042c460
 */

void thunk_FUN_0042c460(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004cc3a8;
  iVar2 = 100;
  do {
    FUN_00405680(puVar1,0x20,6,FUN_0044ebf0);
    puVar1 = puVar1 + 0x134;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


