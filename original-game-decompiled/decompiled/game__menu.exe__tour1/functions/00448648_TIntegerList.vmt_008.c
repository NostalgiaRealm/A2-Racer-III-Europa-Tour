
/* ==== TIntegerList.vmt_008 @ 00448648 ==== 
 * signature: undefined TIntegerList.vmt_008(void)
 * body: 00448648-004486a2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerList_vmt_008(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = FUN_0044870c(param_1);
  FUN_00447abc(param_2,&uStack_18);
  uVar1 = FUN_0044870c(param_1);
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
  }
  if (-1 < (int)(uVar1 - 1)) {
    iVar2 = 0;
    do {
      uStack_14 = FUN_0044847c(param_1,iVar2);
      FUN_00447abc(param_2,&uStack_14);
      iVar2 = iVar2 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}


