
/* ==== FUN_00432c64 @ 00432c64 ==== 
 * signature: undefined FUN_00432c64(void)
 * body: 00432c64-00432c7f
 */

void FUN_00432c64(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(*(int *)(unaff_EBP + -4) + 0x48);
  if (piVar1 != (int *)0x0) {
    FUN_00402e70(piVar1);
    *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48) = 0;
  }
  return;
}


