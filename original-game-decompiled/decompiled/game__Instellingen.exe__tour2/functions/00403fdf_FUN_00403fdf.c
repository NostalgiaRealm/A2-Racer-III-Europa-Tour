
/* ==== FUN_00403fdf @ 00403fdf ==== 
 * signature: undefined4 __cdecl FUN_00403fdf(byte param_1, uint param_2, byte param_3)
 * body: 00403fdf-0040400f
 */

undefined4 __cdecl FUN_00403fdf(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00416f00 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_004071ba + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


