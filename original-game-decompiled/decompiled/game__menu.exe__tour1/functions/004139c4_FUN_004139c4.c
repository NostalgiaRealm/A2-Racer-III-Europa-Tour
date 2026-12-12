
/* ==== FUN_004139c4 @ 004139c4 ==== 
 * signature: undefined __register FUN_004139c4(int param_1, undefined4 param_2, uint param_3)
 * body: 004139c4-00413a00
 */

void FUN_004139c4(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00413680(param_1,&local_8,param_3);
  FUN_004138c4(param_1,extraout_EDX,extraout_ECX);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00413a08;
  pcStack_14 = (code *)0x413a00;
  FUN_00403a3c(&local_8);
  return;
}


