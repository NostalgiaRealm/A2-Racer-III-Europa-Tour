
/* ==== TfrmTimeTrialMenu.btnPrevCarClick @ 0045df94 ==== 
 * signature: undefined TfrmTimeTrialMenu.btnPrevCarClick(void)
 * body: 0045df94-0045dfef
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialMenu_btnPrevCarClick(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  
  cVar1 = FUN_0045e538();
  if (cVar1 == '\0') {
    uVar2 = FUN_0046bec8(*(uint *)(*(int *)PTR_DAT_004750ac + 0x54),0,
                         CONCAT31((int3)((uint)extraout_ECX >> 8),9));
    if ((char)uVar2 == '\0') {
      uVar3 = 4;
    }
    else {
      uVar3 = 6;
    }
  }
  else if (cVar1 == '\x06') {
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
  FUN_0045e584(param_1,(byte)uVar3);
  return;
}


