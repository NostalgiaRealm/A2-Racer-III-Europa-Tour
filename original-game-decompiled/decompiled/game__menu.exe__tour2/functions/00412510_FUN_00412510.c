
/* ==== FUN_00412510 @ 00412510 ==== 
 * signature: undefined __register FUN_00412510(int * param_1, int * param_2, uint param_3)
 * body: 00412510-0041256a;00412572-0041257f
 */

void FUN_00412510(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0xb] == 0) {
    puStack_10 = (undefined1 *)0x41252f;
    iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',param_3);
    param_1[0xb] = iVar1;
    pcStack_14 = thunk_FUN_004034d0;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    FUN_00412580(param_1,param_2,extraout_ECX);
    FUN_00411de0(param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x41257c;
    pcStack_14 = (code *)0x41256a;
    FUN_00411f00((int)param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x41257c;
  FUN_00412580(param_1,param_2,param_3);
  return;
}


