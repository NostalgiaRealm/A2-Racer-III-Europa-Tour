
/* ==== FUN_0041d964 @ 0041d964 ==== 
 * signature: undefined __register FUN_0041d964(int param_1)
 * body: 0041d964-0041d9ae;0041d9cd-0041d9da
 */

void FUN_0041d964(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  local_10 = *(undefined4 **)(param_1 + 4);
  if (local_10 == (undefined4 *)0x0) {
    return;
  }
  puStack_14 = (undefined *)0x41d980;
  local_c = local_10;
  local_8 = param_1;
  FUN_0041d798(param_1);
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  *(undefined4 *)(local_8 + 4) = *local_10;
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &DAT_0041d9b6;
  uStack_18 = 0x41d9ae;
  FUN_0041d7a4(local_8);
  return;
}


