
/* ==== FUN_004036e8 @ 004036e8 ==== 
 * signature: undefined __register FUN_004036e8(void)
 * body: 004036e8-00403705
 */

void FUN_004036e8(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_004754a4 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_004754a4;
  *DAT_004754a4 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_0040366c;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}


