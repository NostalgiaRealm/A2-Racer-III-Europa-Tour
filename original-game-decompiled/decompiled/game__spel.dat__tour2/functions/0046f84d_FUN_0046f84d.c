
/* ==== FUN_0046f84d @ 0046f84d ==== 
 * signature: undefined4 __stdcall FUN_0046f84d(void)
 * body: 0046f84d-0046f9aa
 */

undefined4 FUN_0046f84d(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  bool bVar2;
  
  FUN_0047405c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  bVar2 = DAT_0049f5e4 < 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (bVar2) {
    *(undefined **)(unaff_EBP + -0x14) = &DAT_0051b810;
    DAT_0049f5e4 = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_0046fb6d();
    *(undefined **)(unaff_EBP + -0x14) = &DAT_0051b6e8;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    FUN_0046fb6d();
    *(int **)(unaff_EBP + -0x14) = &DAT_0051b7d0;
    *(undefined4 *)(unaff_EBP + -4) = 2;
    FUN_0046faa6();
    *(undefined **)(unaff_EBP + -0x14) = &DAT_0051b740;
    *(undefined4 *)(unaff_EBP + -4) = 3;
    FUN_0046f9d2();
    iVar1 = DAT_0051b7d0;
    *(undefined **)(unaff_EBP + -0x14) = &DAT_0051b778;
    *(undefined **)(&DAT_0051b7fc + *(int *)(iVar1 + 4)) = &DAT_0051b740;
    *(undefined4 *)(unaff_EBP + -4) = 4;
    FUN_0046fb6d();
    *(int **)(unaff_EBP + -0x14) = &DAT_0051b868;
    *(undefined4 *)(unaff_EBP + -4) = 5;
    FUN_0046f9d2();
    iVar1 = DAT_0051b868;
    *(int **)(unaff_EBP + -0x14) = &DAT_0051b6b0;
    *(undefined **)(&DAT_0051b894 + *(int *)(iVar1 + 4)) = &DAT_0051b740;
    *(uint *)(&DAT_0051b874 + *(int *)(DAT_0051b868 + 4)) =
         *(uint *)(&DAT_0051b874 + *(int *)(DAT_0051b868 + 4)) | 2;
    *(undefined4 *)(unaff_EBP + -4) = 6;
    FUN_0046f9d2();
    *(undefined **)(&DAT_0051b6dc + *(int *)(DAT_0051b6b0 + 4)) = &DAT_0051b740;
  }
  else {
    DAT_0049f5e4 = DAT_0049f5e4 + 1;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x10);
}


