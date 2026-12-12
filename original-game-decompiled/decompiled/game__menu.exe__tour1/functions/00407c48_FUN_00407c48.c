
/* ==== FUN_00407c48 @ 00407c48 ==== 
 * signature: undefined __register FUN_00407c48(byte * param_1)
 * body: 00407c48-00407caf
 */

void FUN_00407c48(byte *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  byte *local_14;
  undefined1 local_10;
  int local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_24 = thunk_FUN_004034e0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_00402ba8(param_1,&local_8);
  if (local_8 != 0) {
    FUN_00405104((undefined4 *)PTR_PTR_00474e34,&local_c);
    local_10 = 0xb;
    local_14 = param_1;
    FUN_00407874(local_c,&local_14,0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00407cb7;
  pcStack_24 = (code *)0x407caf;
  FUN_00403a3c(&local_c);
  return;
}


