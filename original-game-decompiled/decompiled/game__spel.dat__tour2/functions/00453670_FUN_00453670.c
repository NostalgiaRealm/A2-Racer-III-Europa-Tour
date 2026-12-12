
/* ==== FUN_00453670 @ 00453670 ==== 
 * signature: undefined4 * __thiscall FUN_00453670(void * this, byte param_1)
 * body: 00453670-004536c3
 */

undefined4 * __thiscall FUN_00453670(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_00471f41(this,0x38,*(int *)((int)this + -4),FUN_00453c90);
    if ((param_1 & 1) != 0) {
      FUN_00471287((undefined4 *)((int)this + -4));
    }
    return (undefined4 *)((int)this + -4);
  }
  FUN_00453c90(this);
  if ((param_1 & 1) != 0) {
    FUN_00471287(this);
  }
  return this;
}


