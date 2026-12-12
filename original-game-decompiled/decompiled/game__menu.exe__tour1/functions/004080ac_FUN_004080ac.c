
/* ==== FUN_004080ac @ 004080ac ==== 
 * signature: undefined FUN_004080ac(void)
 * body: 004080ac-00408122
 */

/* WARNING: Unable to track spacebase fully for stack */

BOOL FUN_004080ac(void)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int in_stack_00000000;
  
  *(undefined4 *)(in_stack_00000000 + -4) = unaff_EBP;
  *(undefined4 *)(in_stack_00000000 + -0x20) = unaff_EBX;
  iVar2 = *(int *)(in_stack_00000000 + 4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  *(int *)(in_stack_00000000 + -0x24) = in_stack_00000000 + -0x14;
  *(int *)(in_stack_00000000 + -0x28) = in_stack_00000000 + -0x10;
  *(int *)(in_stack_00000000 + -0x2c) = in_stack_00000000 + -0xc;
  *(int *)(in_stack_00000000 + -0x30) = in_stack_00000000 + -8;
  *(int *)(in_stack_00000000 + -0x34) = iVar2;
  *(undefined4 *)(in_stack_00000000 + -0x38) = 0x4080d6;
  BVar3 = GetDiskFreeSpaceA(*(LPCSTR *)(in_stack_00000000 + -0x34),
                            *(LPDWORD *)(in_stack_00000000 + -0x30),
                            *(LPDWORD *)(in_stack_00000000 + -0x2c),
                            *(LPDWORD *)(in_stack_00000000 + -0x28),
                            *(LPDWORD *)(in_stack_00000000 + -0x24));
  *(int *)(in_stack_00000000 + -0x1c) =
       *(int *)(in_stack_00000000 + -8) * *(int *)(in_stack_00000000 + -0xc);
  *(undefined4 *)(in_stack_00000000 + -0x18) = 0;
  *(undefined4 *)(in_stack_00000000 + -0x24) = 0;
  *(undefined4 *)(in_stack_00000000 + -0x28) = *(undefined4 *)(in_stack_00000000 + -0x10);
  *(undefined4 *)(in_stack_00000000 + -0x2c) = 0x4080f8;
  iVar2 = FUN_00405994(*(int *)(in_stack_00000000 + -0x1c),
                       *(undefined4 *)(in_stack_00000000 + -0x18),extraout_ECX,
                       *(int *)(in_stack_00000000 + -0x28));
  piVar1 = *(int **)(in_stack_00000000 + 8);
  *piVar1 = iVar2;
  piVar1[1] = extraout_EDX;
  *(undefined4 *)(in_stack_00000000 + -0x24) = 0;
  *(undefined4 *)(in_stack_00000000 + -0x28) = *(undefined4 *)(in_stack_00000000 + -0x14);
  *(undefined4 *)(in_stack_00000000 + -0x2c) = 0x408112;
  iVar2 = FUN_00405994(*(int *)(in_stack_00000000 + -0x1c),
                       *(undefined4 *)(in_stack_00000000 + -0x18),piVar1,
                       *(int *)(in_stack_00000000 + -0x28));
  piVar1 = *(int **)(in_stack_00000000 + 0xc);
  *piVar1 = iVar2;
  piVar1[1] = extraout_EDX_00;
  return BVar3;
}


