
/* ==== TDataModule.Destroy @ 00441400 ==== 
 * signature: undefined TDataModule.Destroy(void)
 * body: 00441400-00441479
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
  
  pcStack_10 = (code *)0x44140b;
  piStack_8 = FUN_004031cc(param_1,param_2);
  bStack_9 = extraout_DL;
  if ((*(byte *)(piStack_8 + 8) & 8) == 0) {
    pcStack_10 = (code *)0x441426;
    FUN_0040be2c(*(int *)PTR_DAT_00475088);
  }
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if ((char)piStack_8[0x11] != '\0') {
    pcStack_10 = (code *)&stack0xfffffffc;
    FUN_004414ec((int)piStack_8);
  }
  FUN_00441d68(DAT_004767b0,(int)piStack_8);
  TComponent_Destroy(piStack_8,bStack_9 & 0xfc);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00441481;
  pcStack_14 = (code *)0x441479;
  FUN_0040be78(*(int *)PTR_DAT_00475088);
  return;
}


