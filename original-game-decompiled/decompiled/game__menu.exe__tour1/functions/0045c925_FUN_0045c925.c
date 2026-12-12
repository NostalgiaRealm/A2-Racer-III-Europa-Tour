
/* ==== FUN_0045c925 @ 0045c925 ==== 
 * signature: undefined FUN_0045c925(void)
 * body: 0045c925-0045cb4e
 */

void FUN_0045c925(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x330) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 4);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x334) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x338) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 0xc);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x33c) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 0x10);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x340) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 0x14);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x344) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 0x18);
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x348) =
       *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 0x1c);
  (**(code **)(**(int **)(*(int *)(unaff_EBP + -4) + 0x2f8) + 0x78))();
  iVar1 = *(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x44) + 0x20);
  if (iVar1 == 1) {
    FUN_00403d04((int *)(unaff_EBP + -0x20),*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
                 (undefined4 *)"keyboard1.bmp");
    FUN_00419aa0(*(int **)(*(int *)(*(int *)(unaff_EBP + -4) + 0x300) + 0x118),
                 *(undefined **)(unaff_EBP + -0x20));
  }
  else if (iVar1 == 2) {
    FUN_00403d04((int *)(unaff_EBP + -0x20),*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
                 (undefined4 *)"gamepad1.bmp");
    FUN_00419aa0(*(int **)(*(int *)(*(int *)(unaff_EBP + -4) + 0x300) + 0x118),
                 *(undefined **)(unaff_EBP + -0x20));
  }
  else if (iVar1 == 3) {
    FUN_00403d04((int *)(unaff_EBP + -0x20),*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
                 (undefined4 *)"joystick1.bmp");
    FUN_00419aa0(*(int **)(*(int *)(*(int *)(unaff_EBP + -4) + 0x300) + 0x118),
                 *(undefined **)(unaff_EBP + -0x20));
  }
  else if (iVar1 == 4) {
    FUN_00403d04((int *)(unaff_EBP + -0x20),*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
                 (undefined4 *)"steer1.bmp");
    FUN_00419aa0(*(int **)(*(int *)(*(int *)(unaff_EBP + -4) + 0x300) + 0x118),
                 *(undefined **)(unaff_EBP + -0x20));
  }
  iVar1 = *(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 4);
  if (iVar1 == 0) {
    TLabel_set_Caption(*(int *)(*(int *)(unaff_EBP + -4) + 0x30c),
                       *(uint **)(PTR_DAT_00474f60 + 0xac));
  }
  else if (iVar1 == 1) {
    TLabel_set_Caption(*(int *)(*(int *)(unaff_EBP + -4) + 0x30c),
                       *(uint **)(PTR_DAT_00474f60 + 0xb0));
  }
  else if (iVar1 == 3) {
    TLabel_set_Caption(*(int *)(*(int *)(unaff_EBP + -4) + 0x30c),
                       *(uint **)(PTR_DAT_00474f60 + 0xb4));
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403a3c((int *)(unaff_EBP + -0x20));
  FUN_00403a3c((int *)(unaff_EBP + -0x10));
  FUN_00403a3c((int *)(unaff_EBP + -8));
  return;
}


