
/* ==== FUN_00471162 @ 00471162 ==== 
 * signature: undefined __thiscall FUN_00471162(void * this, int param_1)
 * body: 00471162-00471175
 */

void __thiscall FUN_00471162(void *this,int param_1)

{
  **(int **)((int)this + 0x30) = **(int **)((int)this + 0x30) - param_1;
  **(int **)((int)this + 0x20) = **(int **)((int)this + 0x20) + param_1 * 2;
  return;
}


