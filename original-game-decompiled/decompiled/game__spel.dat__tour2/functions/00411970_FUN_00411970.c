
/* ==== FUN_00411970 @ 00411970 ==== 
 * signature: undefined __thiscall FUN_00411970(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00411970-00411a4a
 */

void __thiscall FUN_00411970(void *this,undefined4 param_1,undefined4 param_2)

{
  if (*(int *)((int)this + 400) == 0) {
    *(undefined4 *)((int)this + 400) = param_1;
    *(undefined4 *)((int)this + 0x188) = param_2;
  }
  switch(*(undefined4 *)((int)this + 400)) {
  case 1:
    if (*(int *)((int)this + 0x18c) == 0) {
      *(undefined4 *)((int)this + 0x18c) = 1;
      *(undefined4 *)((int)this + 0x180) = 0;
      FUN_00411a80();
      return;
    }
    break;
  case 2:
    if (*(int *)((int)this + 0x18c) == 0) {
      *(undefined4 *)((int)this + 0x18c) = 8;
      *(undefined4 *)((int)this + 0x180) = 0;
      FUN_00411a80();
      return;
    }
    break;
  case 3:
    if (*(int *)((int)this + 0x18c) == 0) {
      *(undefined4 *)((int)this + 0x18c) = 9;
      *(undefined4 *)((int)this + 0x180) = 0;
      FUN_00411a80();
      return;
    }
    break;
  case 4:
    if (*(int *)((int)this + 0x18c) == 0) {
      *(undefined4 *)((int)this + 0x18c) = 0xb;
      *(undefined4 *)((int)this + 0x180) = 0;
      FUN_00411a80();
      return;
    }
    break;
  case 5:
    if (*(int *)((int)this + 0x18c) == 0) {
      *(undefined4 *)((int)this + 0x18c) = 0xe;
      *(undefined4 *)((int)this + 0x180) = 0;
      FUN_00411a80();
    }
  }
  return;
}


