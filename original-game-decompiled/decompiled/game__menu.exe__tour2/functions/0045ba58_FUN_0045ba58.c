
/* ==== FUN_0045ba58 @ 0045ba58 ==== 
 * signature: undefined FUN_0045ba58(void)
 * body: 0045ba58-0045ba84
 */

/* WARNING: This function may have set the stack pointer */

void FUN_0045ba58(char *param_1)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  bVar2 = (byte)param_1;
  *param_1 = *param_1 + bVar2;
  *param_1 = *param_1 + bVar2;
  *param_1 = *param_1 + bVar2;
  *(char *)(unaff_EBX + -0x42f7ffbb) = (char)((uint)unaff_EBX >> 8);
  cVar3 = (char)((uint)param_1 >> 8);
  DAT_5f004600 = DAT_5f004600 + cVar3;
  *param_1 = *param_1 + bVar2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)(CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar3 * '\x02',bVar2))
                           >> 8),bVar2 & *(byte *)(unaff_EBP + 1)));
  return;
}


