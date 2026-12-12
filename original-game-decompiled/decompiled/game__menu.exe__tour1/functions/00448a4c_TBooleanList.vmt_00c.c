
/* ==== TBooleanList.vmt_00c @ 00448a4c ==== 
 * signature: undefined __register TBooleanList.vmt_00c(int param_1, int * param_2, undefined4 param_3)
 * body: 00448a4c-00448a96
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanList_vmt_00c(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 extraout_EDX;
  int iVar2;
  int local_14;
  undefined1 local_10 [4];
  
  FUN_00448aa4(param_1,param_2,param_3);
  uVar1 = FUN_00447a98(param_2,&local_14);
  if (SBORROW4(local_14,1)) {
    thunk_FUN_00402738(uVar1);
  }
  iVar2 = local_14;
  if (-1 < local_14 + -1) {
    do {
      FUN_00447ab0(param_2,local_10);
      FUN_00448a98(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),local_10[0]));
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


