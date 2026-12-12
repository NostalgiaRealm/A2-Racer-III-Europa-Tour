
/* ==== switchD_004256c5::caseD_2 @ 0042576c ==== 
 * signature: undefined4 __stdcall caseD_2(void)
 * body: 0042576c-004257bc
 */

undefined4 switchD_004256c5::caseD_2(void)

{
  int in_EAX;
  undefined4 unaff_retaddr;
  
  FUN_0044e130((void *)(in_EAX * 0x160 + DAT_004e5eb8),(&DAT_004a7bbc)[DAT_004a808c * 3],
               (&DAT_004a7bc0)[DAT_004a808c * 3],(&DAT_004a7bc4)[DAT_004a808c * 3],unaff_retaddr);
  DAT_004a808c = DAT_004a808c + -2;
  if (DAT_004a808c < 0) {
    return 1;
  }
  return 0;
}


