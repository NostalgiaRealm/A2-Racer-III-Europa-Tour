
/* ==== FUN_004705ac @ 004705ac ==== 
 * signature: undefined4 __stdcall FUN_004705ac(void)
 * body: 004705ac-00470712
 */

undefined4 FUN_004705ac(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  bool bVar2;
  
  FUN_0047405c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  bVar2 = DAT_0049f73c < 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (bVar2) {
    *(undefined **)(unaff_EBP + -0x14) = &DAT_0051b9b0;
    DAT_0049f73c = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_0047091f();
    *(undefined **)(unaff_EBP + -0x14) = &DAT_0051b958;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    FUN_0047091f();
    *(undefined **)(unaff_EBP + -0x14) = &DAT_0051ba40;
    *(undefined4 *)(unaff_EBP + -4) = 2;
    FUN_0047091f();
    *(int **)(unaff_EBP + -0x14) = &DAT_0051b918;
    *(undefined4 *)(unaff_EBP + -4) = 3;
    FUN_00470858();
    *(undefined **)(unaff_EBP + -0x14) = &DAT_0051ba08;
    *(undefined4 *)(unaff_EBP + -4) = 4;
    FUN_0047073a();
    iVar1 = DAT_0051b918;
    *(int **)(unaff_EBP + -0x14) = &DAT_0051b8a0;
    *(undefined **)(&DAT_0051b944 + *(int *)(iVar1 + 4)) = &DAT_0051ba08;
    *(undefined4 *)(unaff_EBP + -4) = 5;
    FUN_0047073a();
    iVar1 = DAT_0051b8a0;
    *(int **)(unaff_EBP + -0x14) = &DAT_0051b8e0;
    *(undefined **)(&DAT_0051b8cc + *(int *)(iVar1 + 4)) = &DAT_0051ba08;
    *(uint *)(&DAT_0051b8ac + *(int *)(DAT_0051b8a0 + 4)) =
         *(uint *)(&DAT_0051b8ac + *(int *)(DAT_0051b8a0 + 4)) | 2;
    *(undefined4 *)(unaff_EBP + -4) = 6;
    FUN_0047073a();
    *(undefined **)(&DAT_0051b90c + *(int *)(DAT_0051b8e0 + 4)) = &DAT_0051ba08;
  }
  else {
    DAT_0049f73c = DAT_0049f73c + 1;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x10);
}


