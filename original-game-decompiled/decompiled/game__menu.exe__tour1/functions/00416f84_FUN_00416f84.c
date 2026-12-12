
/* ==== FUN_00416f84 @ 00416f84 ==== 
 * signature: undefined __register FUN_00416f84(int * param_1, byte * param_2)
 * body: 00416f84-00416fc8
 */

void FUN_00416f84(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x416f96;
  FUN_004163c0((int)param_1);
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00415e28(DAT_00476684,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00416fd0;
  pcStack_14 = (code *)0x416fc8;
  FUN_004163d0((int)param_1);
  return;
}


