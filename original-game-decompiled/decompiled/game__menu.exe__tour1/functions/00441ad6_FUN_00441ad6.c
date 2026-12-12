
/* ==== FUN_00441ad6 @ 00441ad6 ==== 
 * signature: undefined FUN_00441ad6(void)
 * body: 00441ad6-00441b3b
 */

undefined4 FUN_00441ad6(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  
  (**(code **)PTR_DAT_00474ef0)();
  piVar2 = FUN_00416668((int *)FUN_0041517c,'\x01',extraout_ECX);
  *(int **)(*(int *)(unaff_EBP + -4) + 0x74) = piVar2;
  FUN_00442130(*(int *)(unaff_EBP + -4));
  iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 0x74);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(unaff_EBP + -4);
  *(code **)(iVar1 + 4) = FUN_0044204c;
  if (*(char *)(unaff_EBP + -5) != '\0') {
    FUN_004031c4(*(int **)(unaff_EBP + -4));
    *in_FS_OFFSET = 0;
  }
  return *(undefined4 *)(unaff_EBP + -4);
}


