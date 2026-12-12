
/* ==== FUN_004498a8 @ 004498a8 ==== 
 * signature: undefined __register FUN_004498a8(int param_1, int param_2)
 * body: 004498a8-0044992d
 */

void FUN_004498a8(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined *puStack_30;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_10 = 0;
  puStack_18 = (undefined1 *)0x4498bf;
  local_8 = param_2;
  FUN_00403e6c(param_2);
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  if (param_1 != 0) {
    puStack_18 = &stack0xfffffffc;
    FUN_00407c08(8,&local_10);
    puStack_30 = &DAT_00449950;
    FUN_00403d78(&local_c,4);
    FUN_00403a20(local_c);
  }
  *in_FS_OFFSET = puStack_30;
  FUN_00403a60(&local_10,3);
  return;
}


