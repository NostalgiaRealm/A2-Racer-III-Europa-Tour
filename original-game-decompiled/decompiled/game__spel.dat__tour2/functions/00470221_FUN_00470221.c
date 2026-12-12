
/* ==== FUN_00470221 @ 00470221 ==== 
 * signature: undefined __thiscall FUN_00470221(void * this, undefined4 param_1, char param_2)
 * body: 00470221-00470260
 */

void __thiscall FUN_00470221(void *this,undefined4 param_1,char param_2)

{
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined1 *)((int)this + 0x30) = 0x20;
  FUN_0047190c((int)this);
  if (*(int *)((int)this + 0x28) == 0) {
    FUN_004715e8();
  }
  if (param_2 != '\0') {
    FUN_004718d7((int)this);
  }
  return;
}


