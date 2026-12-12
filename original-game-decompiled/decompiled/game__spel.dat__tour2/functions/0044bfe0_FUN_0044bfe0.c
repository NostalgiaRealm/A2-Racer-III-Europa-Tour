
/* ==== FUN_0044bfe0 @ 0044bfe0 ==== 
 * signature: int __thiscall FUN_0044bfe0(void * this, int param_1, int param_2)
 * body: 0044bfe0-0044c001
 */

int __thiscall FUN_0044bfe0(void *this,int param_1,int param_2)

{
  return (uint)*(ushort *)(*(int *)((int)this + 0x5e) + (param_1 + param_2) * 2) * 0x20 +
         *(int *)((int)this + 0x5a);
}


