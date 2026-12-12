
/* ==== FUN_00413608 @ 00413608 ==== 
 * signature: undefined __register FUN_00413608(int param_1)
 * body: 00413608-00413663
 */

void FUN_00413608(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00411f70(param_1,&local_8,4);
  if (local_8 != DAT_004732f0) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473e90,(int *)&local_c);
    FUN_00411b14(local_c);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041366b;
  pcStack_14 = (code *)0x413663;
  FUN_00403a2c((int *)&local_c);
  return;
}


