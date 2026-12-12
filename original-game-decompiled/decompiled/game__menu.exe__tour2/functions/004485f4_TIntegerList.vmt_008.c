
/* ==== TIntegerList.vmt_008 @ 004485f4 ==== 
 * signature: undefined TIntegerList.vmt_008(void)
 * body: 004485f4-00448645
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerList_vmt_008(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = FUN_004486a8(param_1);
  FUN_00447aac(param_2,&uStack_18);
  iVar1 = FUN_004486a8(param_1);
  if (-1 < iVar1 + -1) {
    iVar2 = 0;
    do {
      uStack_14 = FUN_00448428(param_1,iVar2);
      FUN_00447aac(param_2,&uStack_14);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


