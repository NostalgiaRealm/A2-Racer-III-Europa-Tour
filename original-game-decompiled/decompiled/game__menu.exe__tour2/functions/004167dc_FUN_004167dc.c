
/* ==== FUN_004167dc @ 004167dc ==== 
 * signature: undefined __register FUN_004167dc(int * param_1, byte * param_2)
 * body: 004167dc-00416820
 */

void FUN_004167dc(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x4167ee;
  FUN_004163b0((int)param_1);
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00415e18(DAT_0047567c,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00416828;
  pcStack_14 = (code *)0x416820;
  FUN_004163c0((int)param_1);
  return;
}


