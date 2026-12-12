
/* ==== FUN_0047d47e @ 0047d47e ==== 
 * signature: undefined4 __cdecl FUN_0047d47e(byte param_1, uint param_2, byte param_3)
 * body: 0047d47e-0047d4ae
 */

undefined4 __cdecl FUN_0047d47e(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_0051bf80 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0049fc9a + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


