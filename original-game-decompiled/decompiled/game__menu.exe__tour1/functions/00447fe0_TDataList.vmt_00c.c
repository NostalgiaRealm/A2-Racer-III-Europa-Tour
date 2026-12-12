
/* ==== TDataList.vmt_00c @ 00447fe0 ==== 
 * signature: undefined TDataList.vmt_00c(void)
 * body: 00447fe0-0044802e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataList_vmt_00c(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_14;
  
  iStack_14 = param_3;
  FUN_00448158(param_1,param_2,param_3);
  uVar1 = FUN_00447a98(param_2,&iStack_14);
  iVar4 = iStack_14;
  iVar3 = iStack_14 + -1;
  if (SBORROW4(iStack_14,1)) {
    thunk_FUN_00402738(uVar1);
  }
  if (-1 < iVar3) {
    do {
      piVar2 = (int *)(*(code *)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),1);
      (**(code **)(*piVar2 + 0xc))(piVar2,param_2);
      FUN_00448030(param_1,piVar2);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


