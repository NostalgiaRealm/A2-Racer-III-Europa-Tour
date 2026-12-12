
/* ==== FUN_00416cc4 @ 00416cc4 ==== 
 * signature: undefined __register FUN_00416cc4(int * param_1, byte * param_2)
 * body: 00416cc4-00416d08
 */

void FUN_00416cc4(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x416cd6;
  FUN_004163c0((int)param_1);
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00415e28(DAT_00476680,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00416d10;
  pcStack_14 = (code *)0x416d08;
  FUN_004163d0((int)param_1);
  return;
}


