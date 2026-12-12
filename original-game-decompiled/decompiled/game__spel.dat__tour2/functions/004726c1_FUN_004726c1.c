
/* ==== FUN_004726c1 @ 004726c1 ==== 
 * signature: undefined __fastcall FUN_004726c1(undefined4 param_1, undefined4 param_2)
 * body: 004726c1-004726c3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004726c1(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char in_AH;
  int unaff_EBX;
  int unaff_EDI;
  
  cVar1 = in(0x26);
  *(char *)(unaff_EDI + 4) = *(char *)(unaff_EDI + 4) + cVar1;
  *(char *)(unaff_EDI + 5) = *(char *)(unaff_EDI + 5) + (char)param_1;
  *(char *)(unaff_EDI + 6) = *(char *)(unaff_EDI + 6) + (char)param_2;
  *(char *)(unaff_EDI + 7) =
       *(char *)(unaff_EDI + 7) +
       in_AH + (char)((uint)param_1 >> 8) + (char)((uint)param_2 >> 8) +
       (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


