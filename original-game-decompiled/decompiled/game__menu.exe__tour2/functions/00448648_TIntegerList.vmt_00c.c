
/* ==== TIntegerList.vmt_00c @ 00448648 ==== 
 * signature: undefined TIntegerList.vmt_00c(void)
 * body: 00448648-00448689
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerList_vmt_00c(int param_1,int *param_2,undefined4 param_3)

{
  int iStack_14;
  undefined4 uStack_10;
  
  FUN_00448698(param_1,param_2,param_3);
  FUN_00447a88(param_2,&iStack_14);
  if (-1 < iStack_14 + -1) {
    do {
      FUN_00447a88(param_2,&uStack_10);
      FUN_0044868c(param_1,uStack_10);
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  return;
}


