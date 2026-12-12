
/* ==== FUN_0047112d @ 0047112d ==== 
 * signature: undefined __thiscall FUN_0047112d(void * this, int param_1)
 * body: 0047112d-00471140
 */

void __thiscall FUN_0047112d(void *this,int param_1)

{
  **(int **)((int)this + 0x2c) = **(int **)((int)this + 0x2c) - param_1;
  **(int **)((int)this + 0x1c) = **(int **)((int)this + 0x1c) + param_1 * 2;
  return;
}


