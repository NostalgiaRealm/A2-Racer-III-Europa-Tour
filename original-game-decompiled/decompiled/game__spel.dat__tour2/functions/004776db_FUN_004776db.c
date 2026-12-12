
/* ==== FUN_004776db @ 004776db ==== 
 * signature: uint __cdecl FUN_004776db(undefined4 * param_1)
 * body: 004776db-004776f4
 */

uint __cdecl FUN_004776db(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (-1 < *piVar1) {
    bVar2 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    return (uint)bVar2;
  }
  uVar3 = FUN_00477c38(param_1);
  return uVar3;
}


