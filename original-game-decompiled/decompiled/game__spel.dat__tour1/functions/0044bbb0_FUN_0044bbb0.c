
/* ==== FUN_0044bbb0 @ 0044bbb0 ==== 
 * signature: undefined __thiscall FUN_0044bbb0(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 0044bbb0-0044bcdf
 */

void __thiscall FUN_0044bbb0(void *this,int param_1,int param_2,int param_3,int param_4)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_3 << 7);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  *(void **)((int)this + 0x5a) = pvVar1;
  pvVar1 = operator_new(param_2 << 7);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  *(void **)((int)this + 0x7a) = pvVar1;
  pvVar1 = operator_new(param_1 << 7);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  *(void **)((int)this + 0x6a) = pvVar1;
  pvVar1 = operator_new(param_4 << 7);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  *(void **)((int)this + 0x8a) = pvVar1;
  pvVar1 = operator_new(param_3 * 0x18);
  *(void **)((int)this + 0x5e) = pvVar1;
  pvVar1 = operator_new(param_4 * 0xc);
  *(void **)((int)this + 0x8e) = pvVar1;
  pvVar1 = operator_new(param_2 * 0xc);
  *(void **)((int)this + 0x7e) = pvVar1;
  pvVar1 = operator_new(param_1 * 0xc);
  *(void **)((int)this + 0x6e) = pvVar1;
  *(undefined4 *)((int)this + 0x92) = 0;
  *(undefined4 *)((int)this + 0x82) = 0;
  *(undefined4 *)((int)this + 0x62) = 0;
  *(undefined4 *)((int)this + 0x72) = 0;
  *(undefined4 *)((int)this + 0x96) = 0;
  *(undefined4 *)((int)this + 0x86) = 0;
  *(undefined4 *)((int)this + 0x66) = 0;
  *(undefined4 *)((int)this + 0x76) = 0;
  DAT_004e5e88 = this;
  return;
}


