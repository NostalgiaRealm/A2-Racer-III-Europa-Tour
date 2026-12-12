
/* ==== FUN_00474447 @ 00474447 ==== 
 * signature: undefined4 __cdecl FUN_00474447(char * param_1, ulonglong * param_2)
 * body: 00474447-00474468
 */

undefined4 __cdecl FUN_00474447(char *param_1,ulonglong *param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_0047aa4e(param_1);
  *param_2 = uVar2;
  uVar1 = 0xffffffff;
  if (((uint)*param_2 & *(uint *)((int)param_2 + 4)) != 0xffffffff) {
    uVar1 = 0;
  }
  return uVar1;
}


