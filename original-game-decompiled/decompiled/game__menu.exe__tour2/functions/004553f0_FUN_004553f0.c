
/* ==== FUN_004553f0 @ 004553f0 ==== 
 * signature: undefined __register FUN_004553f0(int param_1)
 * body: 004553f0-00455442
 */

void FUN_004553f0(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004034d0;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (*(char *)(param_1 + 0x2c1) == '\0') {
    FUN_004050f4((undefined4 *)PTR_PTR_00473e14,(int *)&local_8);
    piVar1 = FUN_0040aba0((int *)&DAT_00453f38,'\x01',local_8);
    FUN_00403508(piVar1);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0045544a;
  pcStack_10 = (code *)0x455442;
  FUN_00403a2c((int *)&local_8);
  return;
}


