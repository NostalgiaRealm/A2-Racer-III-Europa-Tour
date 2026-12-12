
/* ==== FUN_00422862 @ 00422862 ==== 
 * signature: float10 __fastcall FUN_00422862(undefined1 * param_1, int param_2)
 * body: 00422862-00422863
 */

float10 __fastcall FUN_00422862(undefined1 *param_1,int param_2)

{
  char *pcVar1;
  double dVar2;
  char cVar3;
  uint in_EAX;
  double *unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  byte in_AF;
  float10 in_ST0;
  byte bVar4;
  
  dVar2 = *unaff_EBX;
  *(char *)(in_EAX + 0x24) = *(char *)(in_EAX + 0x24) + (char)(in_EAX >> 8);
  *(char *)(unaff_ESI + -0x47ffbddc) =
       *(char *)(unaff_ESI + -0x47ffbddc) + (char)((uint)unaff_EBX >> 8);
  *param_1 = *param_1;
  bVar4 = (byte)(in_EAX & 0x265c0042);
  cVar3 = bVar4 + (9 < (bVar4 & 0xf) | in_AF) * '\x06' + (0x99 < bVar4) * '`';
  *(char *)(unaff_EDI + 0x42) = *(char *)(unaff_EDI + 0x42) + (char)param_1;
  *(undefined1 *)(unaff_ESI + 0x27) = *(undefined1 *)(unaff_ESI + 0x27);
  pcVar1 = (char *)(CONCAT31((int3)((in_EAX & 0x265c0042) >> 8),cVar3) + 0x59004227);
  *pcVar1 = *pcVar1 + cVar3;
  *(char *)(param_2 + 5) = *(char *)(param_2 + 5) - cVar3;
  return in_ST0 - (float10)dVar2;
}


