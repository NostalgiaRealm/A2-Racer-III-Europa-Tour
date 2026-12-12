
/* ==== FUN_00413768 @ 00413768 ==== 
 * signature: undefined __register FUN_00413768(int param_1, undefined4 param_2, uint param_3)
 * body: 00413768-004137a3
 */

void FUN_00413768(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  do {
    FUN_00413670(param_1,&local_8,param_3);
    param_3 = extraout_ECX;
  } while (local_8 != 0);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004137ab;
  pcStack_14 = (code *)0x4137a3;
  FUN_00403a2c(&local_8);
  return;
}


