
/* ==== FUN_00455884 @ 00455884 ==== 
 * signature: undefined __register FUN_00455884(int param_1)
 * body: 00455884-004558d6
 */

void FUN_00455884(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004034e0;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (*(char *)(param_1 + 0x2c1) == '\0') {
    FUN_00405104((undefined4 *)PTR_PTR_00474e14,(int *)&local_8);
    piVar1 = FUN_0040abb0((int *)&DAT_004543cc,'\x01',local_8);
    FUN_00403518(piVar1);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_004558de;
  pcStack_10 = (code *)0x4558d6;
  FUN_00403a3c((int *)&local_8);
  return;
}


