
/* ==== FUN_00411aa0 @ 00411aa0 ==== 
 * signature: undefined __register FUN_00411aa0(int param_1)
 * body: 00411aa0-00411b16;00411b1e-00411b23
 */

void FUN_00411aa0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (DAT_00476628 != 0) {
    puStack_18 = (undefined1 *)0x411abd;
    piVar1 = (int *)FUN_0040f5e8(DAT_00476628);
    pcStack_1c = thunk_FUN_004034e0;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    iVar3 = piVar1[2] + -1;
    puStack_18 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_0040f128(piVar1,iVar3);
        if (piVar2[1] == param_1) {
          FUN_0040f04c(piVar1,iVar3);
          FUN_00402e80(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x411b1e;
    pcStack_1c = (code *)0x411b16;
    FUN_0040f64c(DAT_00476628);
    return;
  }
  return;
}


