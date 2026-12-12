
/* ==== TIntegerList.vmt_00c @ 004486a4 ==== 
 * signature: undefined __register TIntegerList.vmt_00c(int param_1, int * param_2, undefined4 param_3)
 * body: 004486a4-004486ee
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerList_vmt_00c(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int local_14;
  undefined4 local_10;
  
  FUN_004486fc(param_1,param_2,param_3);
  uVar1 = FUN_00447a98(param_2,&local_14);
  if (SBORROW4(local_14,1)) {
    thunk_FUN_00402738(uVar1);
  }
  iVar2 = local_14;
  if (-1 < local_14 + -1) {
    do {
      FUN_00447a98(param_2,&local_10);
      FUN_004486f0(param_1,local_10);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


