
/* ==== TfrmMain.Alltracksavailable1Click @ 0046ac50 ==== 
 * signature: undefined TfrmMain.Alltracksavailable1Click(void)
 * body: 0046ac50-0046ac8a
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_Alltracksavailable1Click(void)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_ECX_01;
  int iVar3;
  
  uVar1 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
  uVar2 = extraout_ECX;
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
    uVar2 = extraout_ECX_00;
  }
  if (-1 < (int)(uVar1 - 1)) {
    iVar3 = 0;
    do {
      FUN_0046c054(*(int *)(*(int *)PTR_DAT_004750ac + 0x54),iVar3,
                   CONCAT31((int3)((uint)uVar2 >> 8),1));
      iVar3 = iVar3 + 1;
      uVar1 = uVar1 - 1;
      uVar2 = extraout_ECX_01;
    } while (uVar1 != 0);
  }
  return;
}


