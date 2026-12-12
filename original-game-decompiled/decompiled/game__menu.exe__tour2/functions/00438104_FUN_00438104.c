
/* ==== FUN_00438104 @ 00438104 ==== 
 * signature: undefined FUN_00438104(void)
 * body: 00438104-00438121
 */

void FUN_00438104(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined *puStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  puStack00000008 = &DAT_00438129;
  ReleaseDC(*(HWND *)(*(int *)(unaff_EBP + -4) + 0x10),*(HDC *)(unaff_EBP + -0x1c));
  return;
}


