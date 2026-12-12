
/* ==== TfrmMain.Alltracksavailable1Click @ 00469f94 ==== 
 * signature: undefined TfrmMain.Alltracksavailable1Click(void)
 * body: 00469f94-00469fc5
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_Alltracksavailable1Click(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX_00;
  int iVar3;
  
  iVar1 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    uVar2 = extraout_ECX;
    do {
      FUN_0046b364(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),iVar3,
                   CONCAT31((int3)((uint)uVar2 >> 8),1));
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
      uVar2 = extraout_ECX_00;
    } while (iVar1 != 0);
  }
  return;
}


