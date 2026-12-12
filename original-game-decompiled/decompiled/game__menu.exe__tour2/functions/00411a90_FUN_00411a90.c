
/* ==== FUN_00411a90 @ 00411a90 ==== 
 * signature: undefined __register FUN_00411a90(int param_1)
 * body: 00411a90-00411b06;00411b0e-00411b13
 */

void FUN_00411a90(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (DAT_00475628 != 0) {
    puStack_18 = (undefined1 *)0x411aad;
    piVar1 = (int *)FUN_0040f5d8(DAT_00475628);
    pcStack_1c = thunk_FUN_004034d0;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    iVar3 = piVar1[2] + -1;
    puStack_18 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_0040f118(piVar1,iVar3);
        if (piVar2[1] == param_1) {
          FUN_0040f03c(piVar1,iVar3);
          FUN_00402e70(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x411b0e;
    pcStack_1c = (code *)0x411b06;
    FUN_0040f63c(DAT_00475628);
    return;
  }
  return;
}


