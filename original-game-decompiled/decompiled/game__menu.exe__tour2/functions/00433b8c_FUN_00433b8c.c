
/* ==== FUN_00433b8c @ 00433b8c ==== 
 * signature: undefined __register FUN_00433b8c(int * param_1, int param_2)
 * body: 00433b8c-00433c23
 */

void FUN_00433b8c(int *param_1,int param_2)

{
  IStream *pstm;
  HIMAGELIST p_Var1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 *local_c;
  IStream *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_24 = (code *)0x433bb8;
  local_8 = (IStream *)FUN_0041479c((int *)&PTR_TStreamAdapter_vmt_000_0040e2d8,'\x01',param_2,0);
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pstm = local_8;
  if (local_8 != (IStream *)0x0) {
    pstm = local_8 + 5;
  }
  p_Var1 = ImageList_Read(pstm);
  FUN_00432cb8(param_1,p_Var1);
  iVar2 = FUN_00432ce4(param_1);
  if (iVar2 == 0) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473fa4,(int *)&local_c);
    piVar3 = FUN_0040aba0((int *)&DAT_0040d7b0,'\x01',local_c);
    FUN_00403508(piVar3);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_24 = (code *)0x433c23;
  FUN_00402e70((int *)local_8);
  return;
}


