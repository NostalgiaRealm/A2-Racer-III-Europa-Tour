
/* ==== FUN_00405a7e @ 00405a7e ==== 
 * signature: undefined FUN_00405a7e(void)
 * body: 00405a7e-00405a7f
 */

int FUN_00405a7e(int param_1)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  
  *(char *)(in_EAX + -0x57ffbfa5) = *(char *)(in_EAX + -0x57ffbfa5) + (byte)unaff_EBX;
  pcVar1 = (char *)(param_1 + 0x458b0040 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | (byte)unaff_EBX;
  return in_EAX + 2;
}


