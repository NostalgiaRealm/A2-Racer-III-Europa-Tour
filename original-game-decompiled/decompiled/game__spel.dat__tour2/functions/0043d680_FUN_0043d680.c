
/* ==== FUN_0043d680 @ 0043d680 ==== 
 * signature: undefined __thiscall FUN_0043d680(void * this, int param_1)
 * body: 0043d680-0043d6c8
 */

void __thiscall FUN_0043d680(void *this,int param_1)

{
  undefined4 uVar1;
  
  FUN_004483d0((uint)(param_1 != 0),(byte *)s__s___d__Can_not_insert_particle___00495f18);
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)((int)this + 0x68);
    *(void **)(param_1 + 0x6c) = this;
    *(undefined4 *)(param_1 + 0x68) = uVar1;
    *(int *)((int)this + 0x68) = param_1;
    if (*(void **)(param_1 + 0x68) != (void *)0x0) {
      FUN_0043d840(*(void **)(param_1 + 0x68),param_1);
    }
  }
  return;
}


