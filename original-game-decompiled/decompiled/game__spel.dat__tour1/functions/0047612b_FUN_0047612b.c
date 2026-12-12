
/* ==== FUN_0047612b @ 0047612b ==== 
 * signature: undefined __stdcall FUN_0047612b(void)
 * body: 0047612b-00476132
 */

void FUN_0047612b(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0051bbbc = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0051bbc0 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x2c) != 0)))) {
    __abnormal_termination();
    FUN_00476367((int)piVar1);
  }
  return;
}


