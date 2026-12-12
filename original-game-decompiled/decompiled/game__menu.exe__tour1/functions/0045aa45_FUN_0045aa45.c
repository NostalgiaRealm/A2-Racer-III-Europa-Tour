
/* ==== FUN_0045aa45 @ 0045aa45 ==== 
 * signature: undefined FUN_0045aa45(void)
 * body: 0045aa45-0045ab90
 */

void FUN_0045aa45(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x33c) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 4);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x340) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x344) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 0xc);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x348) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 0x10);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x34c) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 0x14);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x350) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 0x18);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x354) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 0x1c);
  (**(code **)(**(int **)(*(int *)(unaff_EBP + -4) + 0x300) + 0x78))();
  iVar1 = *(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 4);
  if (iVar1 == 0) {
    TLabel_set_Caption(*(int *)(*(int *)(unaff_EBP + -4) + 0x310),
                       *(uint **)(PTR_DAT_00474f60 + 0x130));
  }
  else if (iVar1 == 1) {
    TLabel_set_Caption(*(int *)(*(int *)(unaff_EBP + -4) + 0x310),
                       *(uint **)(PTR_DAT_00474f60 + 0x134));
  }
  else if (iVar1 == 3) {
    TLabel_set_Caption(*(int *)(*(int *)(unaff_EBP + -4) + 0x310),
                       *(uint **)(PTR_DAT_00474f60 + 0x138));
  }
  (**(code **)(**(int **)(*(int *)(unaff_EBP + -4) + 0x2ec) + 0xb4))();
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403a3c((int *)(unaff_EBP + -0x20));
  FUN_00403a3c((int *)(unaff_EBP + -0x10));
  FUN_00403a3c((int *)(unaff_EBP + -8));
  return;
}


