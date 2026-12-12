
/* ==== FUN_0047aff4 @ 0047aff4 ==== 
 * signature: uint __thiscall FUN_0047aff4(void * this, uint param_1, uint param_2)
 * body: 0047aff4-0047b028
 */

uint __thiscall FUN_0047aff4(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_0047b03f(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_0047b0d1(uVar1);
  return uVar1;
}


