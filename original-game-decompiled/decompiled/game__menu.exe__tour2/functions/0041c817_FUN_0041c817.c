
/* ==== FUN_0041c817 @ 0041c817 ==== 
 * signature: undefined FUN_0041c817(void)
 * body: 0041c817-0041c878
 */

void FUN_0041c817(void)

{
  int iVar1;
  int unaff_EBP;
  
  FUN_00402b88((undefined4 *)(unaff_EBP + -0x98),0x54,0);
  GetObjectA(*(HANDLE *)(unaff_EBP + -0x28),0x54,(LPVOID)(unaff_EBP + -0x98));
  FUN_0041c318(*(int *)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0x28),
               *(undefined4 *)(unaff_EBP + -0x30),*(undefined1 *)(unaff_EBP + -0x21),
               (undefined4 *)(unaff_EBP + -0x98));
  iVar1 = (**(code **)(**(int **)(unaff_EBP + -4) + 0x24))();
  *(bool *)(*(int *)(unaff_EBP + -4) + 0x16) = iVar1 != 0;
  (**(code **)(**(int **)(unaff_EBP + -4) + 0x10))
            (*(int **)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -4));
  return;
}


