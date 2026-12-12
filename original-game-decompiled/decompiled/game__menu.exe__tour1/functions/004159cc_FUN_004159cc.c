
/* ==== FUN_004159cc @ 004159cc ==== 
 * signature: undefined FUN_004159cc(void)
 * body: 004159cc-00415a03
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004159cc(int param_1,int param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined1 uVar3;
  char cVar4;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  cVar4 = (char)((uint)(param_1 + 1) >> 8);
  *(char *)(param_1 + -0xfffbe6f) = *(char *)(param_1 + -0xfffbe6f) + cVar4;
  pcVar2 = (char *)(unaff_EBX + -0x4433ffbf + unaff_EDI * 4);
  *pcVar2 = *pcVar2 + cVar4;
  puVar1 = (undefined1 *)(unaff_ESI + 0x41 + unaff_EDI * 4);
  *puVar1 = *puVar1;
  *(char *)(unaff_EDI * 5) = *(char *)(unaff_EDI * 5) + (char)param_2;
  pcVar2 = (char *)(unaff_EDI * 5 + 0x41);
  *pcVar2 = *pcVar2 + (char)param_2;
  cVar4 = (char)((uint)param_2 >> 8);
  *(char *)(param_2 * 5) = *(char *)(param_2 * 5) + cVar4;
  *(char *)(param_1 + 0x140041c0) = *(char *)(param_1 + 0x140041c0) + cVar4;
  uVar3 = in((short)param_2);
  return CONCAT31((int3)((uint6)_DAT_b94c0046 >> 8),uVar3);
}


