
/* ==== FUN_00405a11 @ 00405a11 ==== 
 * signature: undefined FUN_00405a11(void)
 * body: 00405a11-00405a13
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00405a11(char param_1,int param_2)

{
  char *pcVar1;
  uint in_EAX;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  pcVar1 = (char *)(param_2 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  iVar2 = (in_EAX ^ 0x5a) + 2;
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)iVar2;
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + param_1;
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)param_2;
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(param_2 + 0x40 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)iVar2 >> 8);
  *(char *)(unaff_EDI + 0x5a) = *(char *)(unaff_EDI + 0x5a) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


