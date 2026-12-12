
/* ==== FUN_004408ae @ 004408ae ==== 
 * signature: undefined FUN_004408ae(void)
 * body: 004408ae-00440947
 */

void FUN_004408ae(void)

{
  byte *pbVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00440952;
  if (*(int *)(DAT_004767b0 + 0x3c) == *(int *)(unaff_EBP + -0x18)) {
    FUN_004420a0(DAT_004767b0,*(short *)(unaff_EBP + -0x12));
  }
  else {
    FUN_004420a0(DAT_004767b0,0);
  }
  FUN_0043ab40(*(undefined4 **)(unaff_EBP + -0xc));
  if ((*(int **)(DAT_004767b0 + 0x70))[2] < 1) {
    *(undefined4 *)(DAT_004767b0 + 0x6c) = 0;
  }
  else {
    iVar2 = FUN_0040f120(*(int **)(DAT_004767b0 + 0x70));
    *(int *)(DAT_004767b0 + 0x6c) = iVar2;
    FUN_0040f2f4(*(int **)(DAT_004767b0 + 0x70),iVar2);
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    SetActiveWindow(*(HWND *)(unaff_EBP + -0x1c));
  }
  DAT_004748b4 = *(undefined4 *)(unaff_EBP + -0x10);
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x2c0);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


