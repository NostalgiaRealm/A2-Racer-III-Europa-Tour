
/* ==== FUN_00472596 @ 00472596 ==== 
 * signature: uint __fastcall FUN_00472596(char param_1, undefined4 param_2)
 * body: 00472596-00472597
 */

uint __fastcall FUN_00472596(char param_1,undefined4 param_2)

{
  uint in_EAX;
  int unaff_EBX;
  
  *(char *)(in_EAX + 0xbc004725) = *(char *)(in_EAX + 0xbc004725) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return in_EAX & 0x25d00047;
}


