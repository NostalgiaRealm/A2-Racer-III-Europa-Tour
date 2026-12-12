
/* ==== thunk_FUN_00427e40 @ 00427e30 ==== 
 * signature: undefined __stdcall thunk_FUN_00427e40(void)
 * body: 00427e30-00427e34
 * thunk to: FUN_00427e40
 */

void thunk_FUN_00427e40(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004a8128;
  iVar2 = 10;
  do {
    FUN_00405680(puVar1,0x20,0x22,FUN_0044ebf0);
    puVar1 = puVar1 + 0x110;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


