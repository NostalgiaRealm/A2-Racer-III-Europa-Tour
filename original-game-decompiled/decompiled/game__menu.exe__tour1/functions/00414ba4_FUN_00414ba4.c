
/* ==== FUN_00414ba4 @ 00414ba4 ==== 
 * signature: undefined __register FUN_00414ba4(void)
 * body: 00414ba4-00414bf8
 */

void FUN_00414ba4(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x414bb4;
  piVar1 = (int *)FUN_0040f5e8(DAT_00476624);
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = piVar1[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    pcStack_14 = (code *)&stack0xfffffffc;
    do {
      piVar2 = (int *)FUN_0040f128(piVar1,iVar4);
      FUN_00402e80(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00414c00;
  pcStack_18 = (code *)0x414bf8;
  FUN_0040f64c(DAT_00476624);
  return;
}


