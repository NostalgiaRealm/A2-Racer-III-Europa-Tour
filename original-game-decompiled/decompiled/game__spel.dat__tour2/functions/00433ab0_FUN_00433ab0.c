
/* ==== FUN_00433ab0 @ 00433ab0 ==== 
 * signature: undefined __cdecl FUN_00433ab0(undefined4 param_1, int param_2)
 * body: 00433ab0-00433b71
 */

void __cdecl FUN_00433ab0(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  void *this;
  
  if (param_2 == 0) {
    iVar2 = FUN_00453380(&DAT_004da964,DAT_00492f5c);
    FUN_00452da0(iVar2);
    DAT_004da888 = 0;
  }
  else {
    DVar1 = GetTickCount();
    if ((int)(DVar1 - DAT_004da88c) < 100) {
      return;
    }
    DAT_004da88c = DVar1;
    if (0 < DAT_004da8bc) {
      iVar2 = FUN_00453380(&DAT_004da964,DAT_00492f5c);
      uVar3 = FUN_00452e60(iVar2);
      if ((uVar3 == 0) && (DAT_004da888 == 0)) {
        iVar2 = 0;
        this = (void *)FUN_00453380(&DAT_004da964,DAT_00492f5c);
        FUN_00452d80(this,iVar2);
        DAT_004da888 = 1;
      }
      DAT_004da868 = 1;
      DAT_004da8bc = DAT_004da8bc + -1;
      return;
    }
  }
  DAT_004da868 = 0;
  return;
}


