
/* ==== FUN_00413618 @ 00413618 ==== 
 * signature: undefined __register FUN_00413618(int param_1)
 * body: 00413618-00413673
 */

void FUN_00413618(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00411f80(param_1,&local_8,4);
  if (local_8 != DAT_004742f0) {
    FUN_00405104((undefined4 *)PTR_PTR_00474e90,(int *)&local_c);
    FUN_00411b24(local_c);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041367b;
  pcStack_14 = (code *)0x413673;
  FUN_00403a3c((int *)&local_c);
  return;
}


