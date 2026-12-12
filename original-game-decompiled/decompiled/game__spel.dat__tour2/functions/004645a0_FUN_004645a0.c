
/* ==== FUN_004645a0 @ 004645a0 ==== 
 * signature: undefined __cdecl FUN_004645a0(int * param_1)
 * body: 004645a0-004645b6
 */

void __cdecl FUN_004645a0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x6c))(param_1);
  }
  return;
}


