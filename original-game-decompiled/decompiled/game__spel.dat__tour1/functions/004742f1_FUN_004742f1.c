
/* ==== FUN_004742f1 @ 004742f1 ==== 
 * signature: undefined __fastcall FUN_004742f1(undefined4 param_1, undefined4 param_2)
 * body: 004742f1-004742f3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004742f1(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  char in_CF;
  int iVar3;
  
  cVar2 = (char)in_EAX + 'C' + in_CF;
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  pcVar1 = (char *)(unaff_EBX + iVar3 * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(unaff_EBX + iVar3 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)in_EAX >> 8);
  pcVar1 = (char *)(unaff_EBX + iVar3 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(unaff_EBX + iVar3 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(unaff_EBX + iVar3 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(unaff_EBX + 0x47 + iVar3 * 2);
  *pcVar1 = *pcVar1 + cVar2;
  *(char *)(unaff_EDI + 0x49) = *(char *)(unaff_EDI + 0x49) + (char)param_2;
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


