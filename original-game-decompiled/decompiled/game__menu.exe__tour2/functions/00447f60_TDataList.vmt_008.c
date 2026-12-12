
/* ==== TDataList.vmt_008 @ 00447f60 ==== 
 * signature: undefined TDataList.vmt_008(void)
 * body: 00447f60-00447fa8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataList_vmt_008(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iStack_10;
  
  iStack_10 = FUN_0044814c(param_1);
  FUN_00447aac(param_2,&iStack_10);
  if (-1 < iStack_10 + -1) {
    iVar3 = 0;
    iVar2 = iStack_10;
    do {
      piVar1 = (int *)FUN_00447e7c(param_1,iVar3);
      (**(code **)(*piVar1 + 8))(piVar1,param_2);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


