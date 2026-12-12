
/* ==== FUN_00412a48 @ 00412a48 ==== 
 * signature: undefined __register FUN_00412a48(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 00412a48-00412a90
 */

void FUN_00412a48(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004034e0;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_004138c4(*(int *)(param_4 + -0xc),param_2,param_3);
  FUN_00405104((undefined4 *)PTR_PTR_0047500c,(int *)&local_8);
  FUN_00411b24(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00412a98;
  pcStack_10 = (code *)0x412a90;
  FUN_00403a3c((int *)&local_8);
  return;
}


