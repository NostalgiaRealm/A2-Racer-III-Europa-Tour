
/* ==== TDataList.vmt_00c @ 00447fac ==== 
 * signature: undefined TDataList.vmt_00c(void)
 * body: 00447fac-00447ff1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataList_vmt_00c(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iStack_14;
  
  iStack_14 = param_3;
  FUN_00448114(param_1,param_2,param_3);
  FUN_00447a88(param_2,&iStack_14);
  iVar2 = iStack_14;
  if (-1 < iStack_14 + -1) {
    do {
      piVar1 = (int *)(*(code *)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),1);
      (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
      FUN_00447ff4(param_1,piVar1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


