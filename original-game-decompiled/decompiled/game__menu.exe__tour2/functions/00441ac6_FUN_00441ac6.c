
/* ==== FUN_00441ac6 @ 00441ac6 ==== 
 * signature: undefined FUN_00441ac6(void)
 * body: 00441ac6-00441b2b
 */

undefined4 FUN_00441ac6(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  
  (**(code **)PTR_DAT_00473ef0)();
  piVar2 = FUN_00416658((int *)&PTR_TPersistent_vmt_000_0041516c,'\x01',extraout_ECX);
  *(int **)(*(int *)(unaff_EBP + -4) + 0x74) = piVar2;
  FUN_00442120(*(int *)(unaff_EBP + -4));
  iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 0x74);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(unaff_EBP + -4);
  *(code **)(iVar1 + 4) = FUN_0044203c;
  if (*(char *)(unaff_EBP + -5) != '\0') {
    FUN_004031b4(*(int **)(unaff_EBP + -4));
    *in_FS_OFFSET = 0;
  }
  return *(undefined4 *)(unaff_EBP + -4);
}


