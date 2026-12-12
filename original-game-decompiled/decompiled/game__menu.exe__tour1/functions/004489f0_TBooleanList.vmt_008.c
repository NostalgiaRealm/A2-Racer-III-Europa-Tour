
/* ==== TBooleanList.vmt_008 @ 004489f0 ==== 
 * signature: undefined TBooleanList.vmt_008(void)
 * body: 004489f0-00448a4a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanList_vmt_008(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = FUN_00448ab4(param_1);
  FUN_00447abc(param_2,&uStack_18);
  uVar1 = FUN_00448ab4(param_1);
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
  }
  if (-1 < (int)(uVar1 - 1)) {
    iVar2 = 0;
    do {
      auStack_14[0] = FUN_00448824(param_1,iVar2);
      FUN_00447ad4(param_2,auStack_14);
      iVar2 = iVar2 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}


