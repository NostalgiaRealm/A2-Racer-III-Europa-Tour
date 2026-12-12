
/* ==== FUN_0047cc2c @ 0047cc2c ==== 
 * signature: undefined4 __stdcall FUN_0047cc2c(uint param_1)
 * body: 0047cc2c-0047cc52
 */

undefined4 FUN_0047cc2c(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0047cc06();
    return in_EAX;
  }
  FUN_0047cc06();
  return in_EAX;
}


