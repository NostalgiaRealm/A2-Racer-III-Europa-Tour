
/* ==== FUN_00411fcc @ 00411fcc ==== 
 * signature: undefined __register FUN_00411fcc(int param_1)
 * body: 00411fcc-00412035
 */

void FUN_00411fcc(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))
                    (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == 0) {
    FUN_00405104((undefined4 *)PTR_PTR_00475030,(int *)&local_8);
    piVar2 = FUN_0040abb0((int *)&DAT_0040d7c0,'\x01',local_8);
    FUN_00403518(piVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041203d;
  pcStack_18 = (code *)0x412035;
  FUN_00403a3c((int *)&local_8);
  return;
}


