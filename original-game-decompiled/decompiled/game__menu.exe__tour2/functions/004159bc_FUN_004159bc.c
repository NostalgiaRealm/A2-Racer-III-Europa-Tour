
/* ==== FUN_004159bc @ 004159bc ==== 
 * signature: undefined FUN_004159bc(void)
 * body: 004159bc-00415a0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004159bc(int param_1,int param_2)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  char cVar6;
  int iVar4;
  char *pcVar5;
  int extraout_ECX;
  int extraout_EDX;
  char cVar7;
  char *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar4 = param_1 + 1;
  *(char *)(param_1 + -0x1fffbe6f) = *(char *)(param_1 + -0x1fffbe6f) + (char)param_2;
  unaff_EBX[unaff_EDI * 4 + -0x4443ffbf] = unaff_EBX[unaff_EDI * 4 + -0x4443ffbf] + (char)param_2;
  cVar3 = (char)iVar4;
  cVar7 = (char)unaff_EBX;
  cVar6 = (char)((uint)iVar4 >> 8) + cVar7;
  pcVar1 = (char *)(unaff_ESI + 0x41 + unaff_EDI * 4);
  *pcVar1 = *pcVar1 + cVar7;
  *(char *)(unaff_EDI * 5) = *(char *)(unaff_EDI * 5) + cVar3;
  pcVar1 = (char *)(unaff_EDI * 5 + 0x41);
  *pcVar1 = *pcVar1 + cVar3;
  *(char *)(param_2 * 5) = *(char *)(param_2 * 5) + cVar6;
  pcVar1 = (char *)(CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(cVar6,cVar3)) + 0x40041bf);
  *pcVar1 = *pcVar1 + cVar6;
  pcVar1 = (char *)((int)_DAT_b93c0046 + 0xc0041cb);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *unaff_EBX = *unaff_EBX + cVar7;
  pcVar2 = (code *)swi(0x41);
  pcVar5 = (char *)(*pcVar2)();
  pcVar1 = (char *)(unaff_EBP + 0x41 + extraout_ECX * 8);
  *pcVar1 = *pcVar1 + (char)extraout_EDX;
  *pcVar5 = *pcVar5 + (char)((uint)extraout_ECX >> 8);
  *(char *)(extraout_EDX + -0xbffbe6e) =
       *(char *)(extraout_EDX + -0xbffbe6e) + (char)((uint)pcVar5 >> 8);
  return;
}


