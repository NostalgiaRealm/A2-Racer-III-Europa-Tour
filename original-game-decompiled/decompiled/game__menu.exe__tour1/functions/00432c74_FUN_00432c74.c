
/* ==== FUN_00432c74 @ 00432c74 ==== 
 * signature: undefined FUN_00432c74(void)
 * body: 00432c74-00432c8f
 */

void FUN_00432c74(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(*(int *)(unaff_EBP + -4) + 0x48);
  if (piVar1 != (int *)0x0) {
    FUN_00402e80(piVar1);
    *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48) = 0;
  }
  return;
}


