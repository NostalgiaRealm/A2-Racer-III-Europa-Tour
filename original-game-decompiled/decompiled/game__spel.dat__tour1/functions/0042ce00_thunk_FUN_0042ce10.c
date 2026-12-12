
/* ==== thunk_FUN_0042ce10 @ 0042ce00 ==== 
 * signature: undefined __stdcall thunk_FUN_0042ce10(void)
 * body: 0042ce00-0042ce04
 * thunk to: FUN_0042ce10
 */

void thunk_FUN_0042ce10(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004d3d38;
  iVar2 = 0x46;
  do {
    FUN_00405680(puVar1,0x20,6,FUN_0044ebf0);
    puVar1 = puVar1 + 300;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


