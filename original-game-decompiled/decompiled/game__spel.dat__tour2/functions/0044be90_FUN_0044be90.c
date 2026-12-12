
/* ==== FUN_0044be90 @ 0044be90 ==== 
 * signature: int __thiscall FUN_0044be90(void * this, int param_1, int param_2)
 * body: 0044be90-0044beb1
 */

int __thiscall FUN_0044be90(void *this,int param_1,int param_2)

{
  return (uint)*(ushort *)(*(int *)((int)this + 0x7e) + (param_1 + param_2) * 2) * 0x20 +
         *(int *)((int)this + 0x7a);
}


