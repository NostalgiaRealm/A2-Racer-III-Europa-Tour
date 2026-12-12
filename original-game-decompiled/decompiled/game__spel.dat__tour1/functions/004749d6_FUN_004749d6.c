
/* ==== FUN_004749d6 @ 004749d6 ==== 
 * signature: exception * __thiscall FUN_004749d6(void * this, byte param_1)
 * body: 004749d6-004749f1
 */

exception * __thiscall FUN_004749d6(void *this,byte param_1)

{
  exception::~exception(this);
  if ((param_1 & 1) != 0) {
    FUN_00471287(this);
  }
  return this;
}


