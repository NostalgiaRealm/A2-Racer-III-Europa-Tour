
/* ==== FUN_00476133 @ 00476133 ==== 
 * signature: undefined __stdcall FUN_00476133(void)
 * body: 00476133-00476178
 */

void FUN_00476133(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0051bbbc = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0051bbc0 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_00476367((int)unaff_EDI);
  }
  return;
}


