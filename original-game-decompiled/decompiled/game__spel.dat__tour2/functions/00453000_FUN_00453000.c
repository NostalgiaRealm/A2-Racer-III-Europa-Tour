
/* ==== FUN_00453000 @ 00453000 ==== 
 * signature: int __thiscall FUN_00453000(void * this, int param_1)
 * body: 00453000-0045303c
 */

int __thiscall FUN_00453000(void *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = __ftol();
  param_1 = 100 - ((int)lVar1 * 100) / *(int *)((int)this + 0xc);
  FUN_00454970(&param_1,0,100);
  return param_1;
}


