
/* ==== FUN_004036f8 @ 004036f8 ==== 
 * signature: undefined __register FUN_004036f8(void)
 * body: 004036f8-00403715
 */

void FUN_004036f8(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_004764a4 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_004764a4;
  *DAT_004764a4 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_0040367c;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}


