
/* ==== FUN_0047cd78 @ 0047cd78 ==== 
 * signature: undefined4 __stdcall FUN_0047cd78(undefined4 param_1, uint param_2)
 * body: 0047cd78-0047cd9e
 */

undefined4 FUN_0047cd78(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0047cc19();
    return in_EAX;
  }
  FUN_0047cc19();
  return in_EAX;
}


