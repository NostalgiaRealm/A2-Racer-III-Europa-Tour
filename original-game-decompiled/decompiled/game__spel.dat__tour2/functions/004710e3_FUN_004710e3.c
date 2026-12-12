
/* ==== FUN_004710e3 @ 004710e3 ==== 
 * signature: undefined __thiscall FUN_004710e3(void * this, undefined4 param_1, char param_2)
 * body: 004710e3-0047112c
 */

void __thiscall FUN_004710e3(void *this,undefined4 param_1,char param_2)

{
  uint uVar1;
  
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = param_1;
  uVar1 = FUN_00471d30(0x20);
  *(short *)((int)this + 0x30) = (short)uVar1;
  FUN_0047190c((int)this);
  if (*(int *)((int)this + 0x28) == 0) {
    FUN_004715e8();
  }
  if (param_2 != '\0') {
    FUN_004718d7((int)this);
  }
  return;
}


