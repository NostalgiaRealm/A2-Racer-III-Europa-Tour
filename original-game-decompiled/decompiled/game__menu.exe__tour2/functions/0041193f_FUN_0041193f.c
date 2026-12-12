
/* ==== FUN_0041193f @ 0041193f ==== 
 * signature: undefined FUN_0041193f(void)
 * body: 0041193f-00411987
 */

void FUN_0041193f(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  iVar3 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      piVar1 = (int *)FUN_0040f118(*(int **)(unaff_EBP + -4),iVar4);
      uVar2 = FUN_00402fe8(piVar1,(int)&PTR_TPersistent_vmt_000_0040e494);
      if ((char)uVar2 != '\0') {
        *(byte *)(piVar1 + 8) = *(byte *)(piVar1 + 8) & 0x7f;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00402e70(*(int **)(unaff_EBP + -4));
  return;
}


