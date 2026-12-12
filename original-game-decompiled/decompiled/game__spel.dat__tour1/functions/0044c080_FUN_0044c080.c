
/* ==== FUN_0044c080 @ 0044c080 ==== 
 * signature: int __thiscall FUN_0044c080(void * this, int param_1, int param_2)
 * body: 0044c080-0044c0a7
 */

int __thiscall FUN_0044c080(void *this,int param_1,int param_2)

{
  return (uint)*(ushort *)(*(int *)((int)this + 0x8e) + (param_1 + param_2) * 2) * 0x20 +
         *(int *)((int)this + 0x8a);
}


