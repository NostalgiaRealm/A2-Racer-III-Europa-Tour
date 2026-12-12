
/* ==== FUN_004470d0 @ 004470d0 ==== 
 * signature: undefined __thiscall FUN_004470d0(void * this, float param_1, float param_2, float param_3, float param_4, undefined4 param_5, float param_6)
 * body: 004470d0-00447126
 */

void __thiscall
FUN_004470d0(void *this,float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
            float param_6)

{
  *(float *)((int)this + 0xa8) = param_1 + *(float *)((int)this + 0xa8);
  *(float *)((int)this + 0xac) = param_2 + *(float *)((int)this + 0xac);
  *(float *)((int)this + 0xb0) = param_3 + *(float *)((int)this + 0xb0);
  *(float *)((int)this + 0xb4) =
       param_1 * -param_6 + param_4 * param_3 + *(float *)((int)this + 0xb4);
  return;
}


