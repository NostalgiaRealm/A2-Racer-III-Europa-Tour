
/* ==== TBooleanList.vmt_008 @ 00448978 ==== 
 * signature: undefined TBooleanList.vmt_008(void)
 * body: 00448978-004489c9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanList_vmt_008(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = FUN_00448a2c(param_1);
  FUN_00447aac(param_2,&uStack_18);
  iVar1 = FUN_00448a2c(param_1);
  if (-1 < iVar1 + -1) {
    iVar2 = 0;
    do {
      auStack_14[0] = FUN_004487ac(param_1,iVar2);
      FUN_00447ac4(param_2,auStack_14);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


