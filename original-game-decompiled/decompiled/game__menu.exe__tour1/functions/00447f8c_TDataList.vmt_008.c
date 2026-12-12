
/* ==== TDataList.vmt_008 @ 00447f8c ==== 
 * signature: undefined TDataList.vmt_008(void)
 * body: 00447f8c-00447fdd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataList_vmt_008(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_10;
  
  iStack_10 = FUN_00448198(param_1);
  uVar1 = FUN_00447abc(param_2,&iStack_10);
  iVar4 = iStack_10;
  iVar3 = iStack_10 + -1;
  if (SBORROW4(iStack_10,1)) {
    thunk_FUN_00402738(uVar1);
  }
  if (-1 < iVar3) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00447ea8(param_1,iVar3);
      (**(code **)(*piVar2 + 8))(piVar2,param_2);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


