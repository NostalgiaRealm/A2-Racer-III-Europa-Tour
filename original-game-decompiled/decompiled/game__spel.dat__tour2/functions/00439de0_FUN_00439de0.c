
/* ==== FUN_00439de0 @ 00439de0 ==== 
 * signature: undefined __stdcall FUN_00439de0(void)
 * body: 00439de0-00439e17
 */

void FUN_00439de0(void)

{
  undefined4 *puVar1;
  undefined4 unaff_EDI;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_00494350;
  do {
    FUN_00448650(iVar2,*puVar1,unaff_EDI);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x494438);
  FUN_00439310();
  FUN_00439eb0();
  return;
}


