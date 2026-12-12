
/* ==== FUN_0044bf40 @ 0044bf40 ==== 
 * signature: int __thiscall FUN_0044bf40(void * this, int param_1, int param_2)
 * body: 0044bf40-0044bf61
 */

int __thiscall FUN_0044bf40(void *this,int param_1,int param_2)

{
  return (uint)*(ushort *)(*(int *)((int)this + 0x6e) + (param_1 + param_2) * 2) * 0x20 +
         *(int *)((int)this + 0x6a);
}


