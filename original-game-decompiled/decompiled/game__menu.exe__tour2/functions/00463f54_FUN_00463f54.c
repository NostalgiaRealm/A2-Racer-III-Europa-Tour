
/* ==== FUN_00463f54 @ 00463f54 ==== 
 * signature: undefined FUN_00463f54(void)
 * body: 00463f54-00463f84
 */

void FUN_00463f54(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00463f88(param_1);
  FUN_00463a9c(param_1,CONCAT31((int3)((uint)(PTR_DAT_00473e88 + (param_2 & 0xff) * 7) >> 8),
                                (PTR_DAT_00473e88 + (param_2 & 0xff) * 7)[uVar1 & 0x7f]));
  return;
}


