
/* ==== FUN_0047108c @ 0047108c ==== 
 * signature: int * __thiscall FUN_0047108c(void * this, byte param_1)
 * body: 0047108c-004710aa
 */

int * __thiscall FUN_0047108c(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -8);
  FUN_004704f5(piVar1);
  if ((param_1 & 1) != 0) {
    FUN_00471287(piVar1);
  }
  return piVar1;
}


