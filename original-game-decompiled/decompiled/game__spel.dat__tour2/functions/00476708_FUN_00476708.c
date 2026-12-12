
/* ==== FUN_00476708 @ 00476708 ==== 
 * signature: uint __cdecl FUN_00476708(undefined4 param_1, uint param_2)
 * body: 00476708-0047671d
 */

uint __cdecl FUN_00476708(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}


