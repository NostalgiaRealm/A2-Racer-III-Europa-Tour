
/* ==== FUN_00449ca0 @ 00449ca0 ==== 
 * signature: LPVOID __thiscall FUN_00449ca0(void * this, byte param_1)
 * body: 00449ca0-00449cda
 */

LPVOID __thiscall FUN_00449ca0(void *this,byte param_1)

{
  if ((param_1 & 2) == 0) {
    if ((param_1 & 1) != 0) {
      FUN_00471287(this);
    }
  }
  else {
    this = (void *)((int)this + -4);
    if ((param_1 & 1) != 0) {
      FUN_00471287(this);
      return this;
    }
  }
  return this;
}


