
/* ==== FUN_00432f98 @ 00432f98 ==== 
 * signature: undefined __register FUN_00432f98(int * param_1, int param_2)
 * body: 00432f98-00433016
 */

void FUN_00432f98(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HIMAGELIST himl;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar2 = FUN_00432f74(param_1);
  if (iVar2 <= param_2) {
    FUN_00405104((undefined4 *)PTR_PTR_00474de0,(int *)&local_8);
    piVar3 = FUN_0040abb0((int *)&DAT_0040daf0,'\x01',local_8);
    FUN_00403518(piVar3);
  }
  bVar1 = FUN_00432bb8((int)param_1);
  uVar4 = extraout_ECX;
  uVar5 = extraout_EDX;
  if (bVar1) {
    himl = (HIMAGELIST)FUN_00432cf4(param_1);
    ImageList_Remove(himl,param_2);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
  }
  FUN_0040305c(param_1,uVar5,uVar4);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043301e;
  pcStack_18 = (code *)0x433016;
  FUN_00403a3c((int *)&local_8);
  return;
}


