
/* ==== FUN_00470171 @ 00470171 ==== 
 * signature: int * __thiscall FUN_00470171(void * this, byte param_1)
 * body: 00470171-0047018f
 */

int * __thiscall FUN_00470171(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -8);
  FUN_0046f769(piVar1);
  if ((param_1 & 1) != 0) {
    FUN_00471287(piVar1);
  }
  return piVar1;
}


