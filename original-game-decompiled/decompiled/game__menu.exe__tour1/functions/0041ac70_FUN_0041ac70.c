
/* ==== FUN_0041ac70 @ 0041ac70 ==== 
 * signature: undefined __register FUN_0041ac70(int param_1)
 * body: 0041ac70-0041acdf;0041ace7-0041aceb
 */

void FUN_0041ac70(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  if (param_1 != 0) {
    puStack_14 = (undefined1 *)0x41ac89;
    piVar1 = (int *)FUN_0040f5e8(DAT_004745b0);
    pcStack_18 = thunk_FUN_004034e0;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    iVar3 = piVar1[2] + -1;
    puStack_14 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_0040f128(piVar1,iVar3);
        if ((piVar2[0x15] != 0) && (*(int *)(*(int *)(piVar2[0x15] + 0x18) + 8) == param_1)) {
          FUN_0041ad54(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x41ace7;
    pcStack_18 = (code *)0x41acdf;
    FUN_0040f64c(DAT_004745b0);
    return;
  }
  return;
}


