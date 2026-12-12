
/* ==== TDataModule.Destroy @ 004413f0 ==== 
 * signature: undefined TDataModule.Destroy(void)
 * body: 004413f0-00441469
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDataModule_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4413fb;
  piStack_8 = FUN_004031bc(param_1,param_2);
  bStack_9 = extraout_DL;
  if ((*(byte *)(piStack_8 + 8) & 8) == 0) {
    pcStack_10 = (code *)0x441416;
    FUN_0040be1c(*(int *)PTR_DAT_00474088);
  }
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if ((char)piStack_8[0x11] != '\0') {
    pcStack_10 = (code *)&stack0xfffffffc;
    FUN_004414dc((int)piStack_8);
  }
  FUN_00441d58(DAT_004757b0,(int)piStack_8);
  TComponent_Destroy(piStack_8,bStack_9 & 0xfc);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00441471;
  pcStack_14 = (code *)0x441469;
  FUN_0040be68(*(int *)PTR_DAT_00474088);
  return;
}


