
/* ==== FUN_0047b688 @ 0047b688 ==== 
 * signature: undefined * __stdcall FUN_0047b688(void)
 * body: 0047b688-0047b6eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0047b688(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_0047b6ec(&local_10,(uint *)&stack0x00000004);
  _DAT_0051bd30 = FUN_0047e370(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0051bd08);
  _DAT_0051bd28 = (int)DAT_0051bd0a;
  _DAT_0051bd2c = (int)DAT_0051bd08;
  _DAT_0051bd34 = &DAT_0051bd0c;
  return &DAT_0051bd28;
}


