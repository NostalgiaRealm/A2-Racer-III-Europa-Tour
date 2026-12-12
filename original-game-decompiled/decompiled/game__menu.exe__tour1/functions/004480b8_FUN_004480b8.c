
/* ==== FUN_004480b8 @ 004480b8 ==== 
 * signature: undefined FUN_004480b8(void)
 * body: 004480b8-004480ff
 */

void FUN_004480b8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  
  if (param_2 < 0) {
    FUN_00403a20("Cannot truncate below zero.");
  }
  while( true ) {
    iVar2 = FUN_00448198(param_1);
    if (iVar2 <= param_2) break;
    uVar1 = FUN_00448198(param_1);
    iVar2 = uVar1 - 1;
    if (SBORROW4(uVar1,1)) {
      thunk_FUN_00402738(uVar1);
      iVar2 = extraout_EDX;
    }
    FUN_004481a0(param_1,iVar2);
  }
  return;
}


