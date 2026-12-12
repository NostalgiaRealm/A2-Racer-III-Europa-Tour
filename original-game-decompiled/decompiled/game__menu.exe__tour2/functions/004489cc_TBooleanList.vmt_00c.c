
/* ==== TBooleanList.vmt_00c @ 004489cc ==== 
 * signature: undefined TBooleanList.vmt_00c(void)
 * body: 004489cc-00448a0d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanList_vmt_00c(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_EDX;
  int iStack_14;
  undefined1 auStack_10 [4];
  
  FUN_00448a1c(param_1,param_2,param_3);
  FUN_00447a88(param_2,&iStack_14);
  if (-1 < iStack_14 + -1) {
    do {
      FUN_00447aa0(param_2,auStack_10);
      FUN_00448a10(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),auStack_10[0]));
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  return;
}


