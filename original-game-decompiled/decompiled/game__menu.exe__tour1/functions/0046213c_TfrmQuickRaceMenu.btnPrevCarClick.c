
/* ==== TfrmQuickRaceMenu.btnPrevCarClick @ 0046213c ==== 
 * signature: undefined TfrmQuickRaceMenu.btnPrevCarClick(void)
 * body: 0046213c-00462197
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnPrevCarClick(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  
  cVar1 = FUN_004626e4();
  if (cVar1 == '\0') {
    uVar2 = FUN_0046bec8(*(uint *)(*(int *)PTR_DAT_004750ac + 0x54),0,
                         CONCAT31((int3)((uint)extraout_ECX >> 8),8));
    if ((char)uVar2 == '\0') {
      uVar3 = 4;
    }
    else {
      uVar3 = 5;
    }
  }
  else if (cVar1 == '\x05') {
    uVar3 = 4;
  }
  else {
    uVar3 = CONCAT31(extraout_var,cVar1 + -1);
    if (SBORROW1(cVar1,'\x01')) {
      uVar3 = thunk_FUN_00402738(uVar3);
    }
    if (6 < (byte)uVar3) {
      uVar3 = thunk_FUN_00402738(uVar3);
    }
  }
  FUN_00462730(param_1,(byte)uVar3);
  return;
}


