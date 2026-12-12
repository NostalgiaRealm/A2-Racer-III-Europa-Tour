
/* ==== FUN_00470136 @ 00470136 ==== 
 * signature: int * __thiscall FUN_00470136(void * this, byte param_1)
 * body: 00470136-00470154
 */

int * __thiscall FUN_00470136(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -4);
  FUN_0046f7ad(piVar1);
  if ((param_1 & 1) != 0) {
    FUN_00471287(piVar1);
  }
  return piVar1;
}


