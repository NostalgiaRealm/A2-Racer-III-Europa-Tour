
/* ==== FUN_0044089e @ 0044089e ==== 
 * signature: undefined FUN_0044089e(void)
 * body: 0044089e-00440937
 */

void FUN_0044089e(void)

{
  byte *pbVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00440942;
  if (*(int *)(DAT_004757b0 + 0x3c) == *(int *)(unaff_EBP + -0x18)) {
    FUN_00442090(DAT_004757b0,*(short *)(unaff_EBP + -0x12));
  }
  else {
    FUN_00442090(DAT_004757b0,0);
  }
  FUN_0043ab30(*(undefined4 **)(unaff_EBP + -0xc));
  if ((*(int **)(DAT_004757b0 + 0x70))[2] < 1) {
    *(undefined4 *)(DAT_004757b0 + 0x6c) = 0;
  }
  else {
    iVar2 = FUN_0040f110(*(int **)(DAT_004757b0 + 0x70));
    *(int *)(DAT_004757b0 + 0x6c) = iVar2;
    FUN_0040f2e4(*(int **)(DAT_004757b0 + 0x70),iVar2);
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    SetActiveWindow(*(HWND *)(unaff_EBP + -0x1c));
  }
  DAT_004738b4 = *(undefined4 *)(unaff_EBP + -0x10);
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x2c0);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


