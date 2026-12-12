
/* ==== TfrmTimeTrialMenu.btnNextCarClick @ 0045dff0 ==== 
 * signature: undefined __register TfrmTimeTrialMenu.btnNextCarClick(int param_1)
 * body: 0045dff0-0045e049
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialMenu_btnNextCarClick(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  cVar1 = FUN_0045e538();
  if (cVar1 == '\x04') {
    uVar3 = FUN_0046bec8(*(uint *)(*(int *)PTR_DAT_004750ac + 0x54),0,
                         CONCAT31((int3)((uint)extraout_ECX >> 8),9));
    if ((char)uVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 6;
    }
  }
  else if (cVar1 == '\x06') {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT31(extraout_var,cVar1 + '\x01');
    if (SCARRY1(cVar1,'\x01')) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
    if (6 < (byte)uVar2) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
  }
  FUN_0045e584(param_1,(byte)uVar2);
  return;
}


