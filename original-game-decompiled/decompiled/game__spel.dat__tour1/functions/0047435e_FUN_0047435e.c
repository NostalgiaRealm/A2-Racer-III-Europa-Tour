
/* ==== FUN_0047435e @ 0047435e ==== 
 * signature: int __fastcall FUN_0047435e(char param_1)
 * body: 0047435e-0047435f
 */

int __fastcall FUN_0047435e(char param_1)

{
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  bool in_OF;
  
  if (!in_OF) {
    *(char *)(in_EAX + 0x43) = *(char *)(in_EAX + 0x43) + (char)((uint)unaff_EBX >> 8);
    *(char *)(in_EAX + -0x63ffb8bd) = *(char *)(in_EAX + -0x63ffb8bd) + param_1;
    *(char *)(unaff_EBX + 0x5f5e0846) = *(char *)(unaff_EBX + 0x5f5e0846) + param_1;
    return in_EAX;
  }
  *(char *)(unaff_EDI + 2) = (char)in_EAX;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  return *(int *)(unaff_EBP + 8);
}


