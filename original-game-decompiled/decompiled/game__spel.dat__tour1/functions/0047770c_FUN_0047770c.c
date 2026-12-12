
/* ==== FUN_0047770c @ 0047770c ==== 
 * signature: uint __cdecl FUN_0047770c(int * param_1, undefined4 * param_2)
 * body: 0047770c-0047772f
 */

uint __cdecl FUN_0047770c(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  void *this;
  
  do {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_004776db(param_2);
    uVar2 = FUN_0047be68(this,uVar1);
  } while (uVar2 != 0);
  return uVar1;
}


