
/* ==== FUN_004496e0 @ 004496e0 ==== 
 * signature: undefined __register FUN_004496e0(uint param_1, int * param_2)
 * body: 004496e0-004496f5
 */

void FUN_004496e0(uint param_1,int *param_2)

{
  int extraout_ECX;
  int iVar1;
  int *extraout_EDX;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 < 0) {
    param_1 = thunk_FUN_00402738(param_1);
    iVar1 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_00410fc8(param_2,*(undefined4 *)(param_1 + 0x28),iVar1);
  return;
}


