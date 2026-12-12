
/* ==== FUN_00471051 @ 00471051 ==== 
 * signature: int * __thiscall FUN_00471051(void * this, byte param_1)
 * body: 00471051-0047106f
 */

int * __thiscall FUN_00471051(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -4);
  FUN_00470539(piVar1);
  if ((param_1 & 1) != 0) {
    FUN_00471287(piVar1);
  }
  return piVar1;
}


