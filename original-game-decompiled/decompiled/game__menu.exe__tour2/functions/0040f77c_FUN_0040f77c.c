
/* ==== FUN_0040f77c @ 0040f77c ==== 
 * signature: undefined __register FUN_0040f77c(int param_1, undefined4 * param_2, undefined1 * param_3)
 * body: 0040f77c-0040f7a6
 */

void FUN_0040f77c(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *puStack_8;
  
  if (*(undefined4 **)(param_1 + 4) <= param_2) {
    if ((int)param_2 < 0) {
      pcStack_c = (code *)&stack0xfffffffc;
      puStack_8 = (undefined4 *)0x0;
      pcStack_10 = thunk_FUN_004034d0;
      uStack_14 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_14;
      FUN_004050f4((undefined4 *)PTR_PTR_00474008,(int *)&puStack_8);
      piVar2 = FUN_0040aba0((int *)&DAT_0040d970,'\x01',puStack_8);
      FUN_00403508(piVar2);
      *in_FS_OFFSET = uStack_14;
      pcStack_c = FUN_0040f6c9;
      pcStack_10 = (code *)0x40f6c1;
      FUN_00403a2c((int *)&puStack_8);
      return;
    }
    pcStack_10 = (code *)0x40f7a2;
    pcStack_c = (code *)param_3;
    puStack_8 = param_2;
    FUN_0040f6d8(param_1,(int)param_2 + 1);
    param_3 = pcStack_c;
    param_2 = puStack_8;
  }
  if ((char)param_3 != '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
    *pbVar1 = *pbVar1 | '\x01' << ((uint)param_2 & 7);
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
  *pbVar1 = *pbVar1 & ~('\x01' << ((uint)param_2 & 7));
  return;
}


