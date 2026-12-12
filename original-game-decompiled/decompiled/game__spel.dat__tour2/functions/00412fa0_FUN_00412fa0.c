
/* ==== FUN_00412fa0 @ 00412fa0 ==== 
 * signature: undefined4 __stdcall FUN_00412fa0(void)
 * body: 00412fa0-00412fc7
 */

undefined4 FUN_00412fa0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004a4dc4;
  do {
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 6;
  } while ((int)puVar1 < 0x4a4e84);
  return 1;
}


