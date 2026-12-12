
/* ==== FUN_0041bc10 @ 0041bc10 ==== 
 * signature: undefined __fastcall FUN_0041bc10(int * param_1)
 * body: 0041bc10-0041bc96
 */

void __fastcall FUN_0041bc10(int *param_1)

{
  int iVar1;
  
  if (param_1[7] != 0) {
    if (param_1[8] != -1) {
      iVar1 = FUN_00453380(&DAT_004da964,param_1[8]);
      FUN_00452da0(iVar1);
    }
    if (param_1[9] != -1) {
      iVar1 = FUN_00453380(&DAT_004da964,param_1[9]);
      FUN_00452da0(iVar1);
    }
    iVar1 = param_1[10];
    if ((-1 < iVar1) && (iVar1 < *param_1)) {
      iVar1 = FUN_00453380(&DAT_004da964,*(int *)(param_1[1] + iVar1 * 0x14));
      FUN_00452da0(iVar1);
    }
    if (param_1[2] != -1) {
      iVar1 = FUN_00453380(&DAT_004da964,param_1[2]);
      FUN_00452da0(iVar1);
    }
    param_1[7] = 0;
  }
  return;
}


