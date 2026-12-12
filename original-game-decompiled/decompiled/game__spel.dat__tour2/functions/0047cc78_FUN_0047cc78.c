
/* ==== FUN_0047cc78 @ 0047cc78 ==== 
 * signature: undefined4 __stdcall FUN_0047cc78(undefined4 param_1, uint param_2)
 * body: 0047cc78-0047cc9e
 */

undefined4 FUN_0047cc78(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0047cc06();
    return in_EAX;
  }
  FUN_0047cc06();
  return in_EAX;
}


