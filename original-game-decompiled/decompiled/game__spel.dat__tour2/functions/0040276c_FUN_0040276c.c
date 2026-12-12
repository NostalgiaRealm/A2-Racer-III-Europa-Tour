
/* ==== FUN_0040276c @ 0040276c ==== 
 * signature: undefined4 __cdecl FUN_0040276c(int param_1)
 * body: 0040276c-004027c0
 */

undefined4 __cdecl FUN_0040276c(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined8 uVar2;
  
  uVar2 = FUN_0040ef20(*(int *)(&DAT_004a2790 + param_1 * 0xa8),
                       *(int *)(DAT_004e40e0 + 0x24 +
                               *(int *)(&DAT_004a2790 + param_1 * 0xa8) * 0xc4));
  if ((int)uVar2 == -1) {
    bVar1 = FUN_00402530(param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      return 1;
    }
  }
  return 0;
}


