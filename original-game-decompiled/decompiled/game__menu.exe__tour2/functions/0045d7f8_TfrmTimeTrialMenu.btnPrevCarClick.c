
/* ==== TfrmTimeTrialMenu.btnPrevCarClick @ 0045d7f8 ==== 
 * signature: undefined TfrmTimeTrialMenu.btnPrevCarClick(void)
 * body: 0045d7f8-0045d83e
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialMenu_btnPrevCarClick(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  cVar1 = FUN_0045dd54();
  if (cVar1 == '\0') {
    uVar3 = FUN_0046b1e8(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),0,
                         CONCAT31((int3)((uint)extraout_ECX >> 8),9));
    if ((char)uVar3 == '\0') {
      bVar2 = 4;
    }
    else {
      bVar2 = 6;
    }
  }
  else if (cVar1 == '\x06') {
    bVar2 = 4;
  }
  else {
    bVar2 = cVar1 - 1;
  }
  FUN_0045dda0(param_1,bVar2);
  return;
}


