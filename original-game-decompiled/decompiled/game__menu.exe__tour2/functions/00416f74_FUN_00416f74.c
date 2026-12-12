
/* ==== FUN_00416f74 @ 00416f74 ==== 
 * signature: undefined __register FUN_00416f74(int * param_1, byte * param_2)
 * body: 00416f74-00416fb8
 */

void FUN_00416f74(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x416f86;
  FUN_004163b0((int)param_1);
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00415e18(DAT_00475684,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00416fc0;
  pcStack_14 = (code *)0x416fb8;
  FUN_004163c0((int)param_1);
  return;
}


