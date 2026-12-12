
/* ==== FUN_004167ec @ 004167ec ==== 
 * signature: undefined __register FUN_004167ec(int * param_1, byte * param_2)
 * body: 004167ec-00416830
 */

void FUN_004167ec(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x4167fe;
  FUN_004163c0((int)param_1);
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00415e28(DAT_0047667c,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00416838;
  pcStack_14 = (code *)0x416830;
  FUN_004163d0((int)param_1);
  return;
}


