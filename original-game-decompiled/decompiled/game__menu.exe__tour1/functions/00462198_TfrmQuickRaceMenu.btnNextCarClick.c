
/* ==== TfrmQuickRaceMenu.btnNextCarClick @ 00462198 ==== 
 * signature: undefined __register TfrmQuickRaceMenu.btnNextCarClick(int param_1)
 * body: 00462198-004621f0
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnNextCarClick(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  cVar1 = FUN_004626e4();
  if (cVar1 == '\x04') {
    uVar3 = FUN_0046bec8(*(uint *)(*(int *)PTR_DAT_004750ac + 0x54),0,
                         CONCAT31((int3)((uint)extraout_ECX >> 8),8));
    if ((char)uVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 5;
    }
  }
  else if (cVar1 == '\x05') {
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
  FUN_00462730(param_1,(byte)uVar2);
  return;
}


