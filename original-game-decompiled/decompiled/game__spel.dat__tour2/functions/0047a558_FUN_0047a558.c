
/* ==== FUN_0047a558 @ 0047a558 ==== 
 * signature: byte * __cdecl FUN_0047a558(byte * param_1, byte * param_2)
 * body: 0047a558-0047a59f
 */

byte * __cdecl FUN_0047a558(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  if (DAT_0051be7c != 0) {
    pbVar1 = param_2 + -1;
    if ((*(byte *)((int)&DAT_0051bf80 + param_2[-1] + 1) & 4) != 0) {
      return param_2 + -2;
    }
    do {
      pbVar1 = pbVar1 + -1;
      if (pbVar1 < param_1) break;
    } while ((*(byte *)((int)&DAT_0051bf80 + *pbVar1 + 1) & 4) != 0);
    param_2 = param_2 + -((int)param_2 - (int)pbVar1 & 1U);
  }
  return param_2 + -1;
}


