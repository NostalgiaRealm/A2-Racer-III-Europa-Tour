
/* ==== FUN_00412520 @ 00412520 ==== 
 * signature: undefined __register FUN_00412520(int * param_1, int * param_2, uint param_3)
 * body: 00412520-0041257a;00412582-0041258f
 */

void FUN_00412520(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0xb] == 0) {
    puStack_10 = (undefined1 *)0x41253f;
    iVar1 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',param_3);
    param_1[0xb] = iVar1;
    pcStack_14 = thunk_FUN_004034e0;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    FUN_00412590(param_1,param_2,extraout_ECX);
    FUN_00411df0(param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x41258c;
    pcStack_14 = (code *)0x41257a;
    FUN_00411f10((int)param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x41258c;
  FUN_00412590(param_1,param_2,param_3);
  return;
}


