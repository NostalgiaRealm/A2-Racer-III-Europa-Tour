
/* ==== FUN_0047272e @ 0047272e ==== 
 * signature: undefined __fastcall FUN_0047272e(undefined4 param_1)
 * body: 0047272e-0047272f
 */

void __fastcall FUN_0047272e(undefined4 param_1)

{
  char *pcVar1;
  byte bVar2;
  int in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  byte in_CF;
  byte in_AF;
  int iVar3;
  
  bVar2 = (byte)(in_EAX + 1);
  iVar3 = CONCAT31((int3)((uint)(in_EAX + 1) >> 8),
                   bVar2 + (9 < (bVar2 & 0xf) | in_AF) * '\x06' + (0x99 < bVar2 | in_CF) * '`');
  pcVar1 = (char *)(iVar3 + 0x27);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(iVar3 + 0x27);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(unaff_EDI + 0x4a) = *(char *)(unaff_EDI + 0x4a) + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return;
}


