
/* ==== switchD_004256c5::caseD_0 @ 004256cc ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 004256cc-00425728
 */

undefined4 switchD_004256c5::caseD_0(void)

{
  int in_EAX;
  undefined4 unaff_retaddr;
  
  FUN_0044e130((void *)(in_EAX * 0x160 + DAT_004e5eb8),(&DAT_004a7bbc)[DAT_004a808c * 3],
               (&DAT_004a7bc0)[DAT_004a808c * 3],(&DAT_004a7bc4)[DAT_004a808c * 3],unaff_retaddr);
  DAT_004a808c = DAT_004a808c + 1;
  if (DAT_004a8088 <= DAT_004a808c) {
    FUN_00425670();
    return 0;
  }
  return 0;
}


