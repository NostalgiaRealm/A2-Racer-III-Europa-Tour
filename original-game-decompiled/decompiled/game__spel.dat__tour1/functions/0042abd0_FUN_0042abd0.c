
/* ==== FUN_0042abd0 @ 0042abd0 ==== 
 * signature: int __fastcall FUN_0042abd0(int param_1)
 * body: 0042abd0-0042abf7
 */

int __fastcall FUN_0042abd0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return (*(int *)(*(int *)(param_1 + 4) + 8) - iVar1) / 0x8c;
}


