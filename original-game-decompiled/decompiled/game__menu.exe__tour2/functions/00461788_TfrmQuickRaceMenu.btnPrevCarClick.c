
/* ==== TfrmQuickRaceMenu.btnPrevCarClick @ 00461788 ==== 
 * signature: undefined TfrmQuickRaceMenu.btnPrevCarClick(void)
 * body: 00461788-004617ce
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnPrevCarClick(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  cVar1 = FUN_00461cac();
  if (cVar1 == '\0') {
    uVar3 = FUN_0046b1e8(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),0,
                         CONCAT31((int3)((uint)extraout_ECX >> 8),8));
    if ((char)uVar3 == '\0') {
      bVar2 = 4;
    }
    else {
      bVar2 = 5;
    }
  }
  else if (cVar1 == '\x05') {
    bVar2 = 4;
  }
  else {
    bVar2 = cVar1 - 1;
  }
  FUN_00461cf8(param_1,bVar2);
  return;
}


