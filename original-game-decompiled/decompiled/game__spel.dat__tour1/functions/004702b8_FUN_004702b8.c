
/* ==== FUN_004702b8 @ 004702b8 ==== 
 * signature: undefined __thiscall FUN_004702b8(void * this, int param_1, int param_2)
 * body: 004702b8-0047032f
 */

void __thiscall FUN_004702b8(void *this,int param_1,int param_2)

{
  locale *this_00;
  undefined4 uVar1;
  
  *(bool *)((int)this + 0x48) = param_2 == 1;
  if (param_2 == 0) {
    this_00 = (locale *)((int)this + 0x4c);
    std::locale::~locale(this_00);
    if (this_00 != (locale *)0x0) {
      FUN_0046fbcd((undefined4 *)this_00);
    }
    *(undefined4 *)((int)this + 0x44) = 0;
  }
  FUN_00471203((int)this);
  if ((param_1 != 0) && (*(char *)((int)this + 0x48) == '\0')) {
    *(int *)((int)this + 0x1c) = param_1;
    *(int *)((int)this + 0xc) = param_1 + 8;
    *(int *)((int)this + 0x10) = param_1 + 8;
    *(int *)((int)this + 0x20) = param_1;
    *(int *)((int)this + 0x2c) = param_1 + 4;
    *(int *)((int)this + 0x30) = param_1 + 4;
  }
  *(int *)((int)this + 0x50) = param_1;
  *(undefined4 *)((int)this + 0x40) = DAT_0051be60;
  uVar1 = DAT_0051be60;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = uVar1;
  return;
}


