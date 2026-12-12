
/* ==== FUN_004497f0 @ 004497f0 ==== 
 * signature: undefined __register FUN_004497f0(int param_1, int param_2)
 * body: 004497f0-00449875
 */

void FUN_004497f0(int param_1,int param_2)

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
  puStack_18 = (undefined1 *)0x449807;
  local_8 = param_2;
  FUN_00403e5c(param_2);
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  if (param_1 != 0) {
    puStack_18 = &stack0xfffffffc;
    FUN_00407bf8(8,&local_10);
    puStack_30 = &DAT_00449898;
    FUN_00403d68(&local_c,4);
    FUN_00403a10(local_c);
  }
  *in_FS_OFFSET = puStack_30;
  FUN_00403a50(&local_10,3);
  return;
}


