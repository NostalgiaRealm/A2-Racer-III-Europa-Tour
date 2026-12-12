
/* ==== FUN_00474159 @ 00474159 ==== 
 * signature: undefined __fastcall FUN_00474159(int param_1, char param_2)
 * body: 00474159-0047415b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00474159(int param_1,char param_2)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  
  pcVar1 = (char *)(param_1 + 0x419c0048 + in_EAX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)in_EAX >> 8);
  pcVar1 = (char *)(param_1 + 0x418c0048 + in_EAX * 2);
  *pcVar1 = *pcVar1 + param_2;
  pcVar1 = (char *)(param_1 + 0x417c0048 + in_EAX * 2);
  *pcVar1 = *pcVar1 + (char)in_EAX;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1 + '\x01';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


