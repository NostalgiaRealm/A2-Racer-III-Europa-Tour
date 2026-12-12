
/* ==== FUN_0042ac00 @ 0042ac00 ==== 
 * signature: int __fastcall FUN_0042ac00(undefined4 * param_1)
 * body: 0042ac00-0042ac1e
 */

int __fastcall FUN_0042ac00(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 0x8c;
}


