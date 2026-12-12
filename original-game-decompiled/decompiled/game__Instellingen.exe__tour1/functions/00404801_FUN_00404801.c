
/* ==== FUN_00404801 @ 00404801 ==== 
 * signature: undefined __fastcall FUN_00404801(int param_1, undefined4 param_2)
 * body: 00404801-00404803
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00404801(int param_1,undefined4 param_2)

{
  char *pcVar1;
  uint in_EAX;
  uint uVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  uVar2 = in_EAX & 0xffffff48;
  pcVar1 = (char *)(uVar2 + 1 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(uVar2 + 2 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(uVar2 + 3 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(uVar2 + 0x44 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)(uVar2 + 4);
  pcVar1 = (char *)(uVar2 + 0x44 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(uVar2 + 0x44 + param_1 * 2);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(char *)(unaff_EDI + 0x48) = *(char *)(unaff_EDI + 0x48) + (char)(uVar2 + 4 >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


