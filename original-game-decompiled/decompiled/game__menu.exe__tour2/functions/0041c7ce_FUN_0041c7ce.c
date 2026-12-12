
/* ==== FUN_0041c7ce @ 0041c7ce ==== 
 * signature: undefined FUN_0041c7ce(void)
 * body: 0041c7ce-0041c80f
 */

void FUN_0041c7ce(void)

{
  HPALETTE pHVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (((8 < *(ushort *)(*(int *)(unaff_EBP + -0x38) + 0xe)) &&
      (*(int *)(*(int *)(unaff_EBP + -0x38) + 0x20) != 0)) && (*(int *)(unaff_EBP + -0x30) == 0)) {
    pHVar1 = FUN_00418648((HGDIOBJ)0x0,*(undefined4 **)(unaff_EBP + -0x1c),
                          *(int *)(*(int *)(unaff_EBP + -0x38) + 0x20));
    *(HPALETTE *)(unaff_EBP + -0x30) = pHVar1;
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004026c4(*(int *)(unaff_EBP + -0x18));
  return;
}


