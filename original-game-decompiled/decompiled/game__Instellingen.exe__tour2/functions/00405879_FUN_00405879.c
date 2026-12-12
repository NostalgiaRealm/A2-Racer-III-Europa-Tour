
/* ==== FUN_00405879 @ 00405879 ==== 
 * signature: undefined FUN_00405879(void)
 * body: 00405879-0040587b
 */

void __fastcall FUN_00405879(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  float10 in_ST0;
  
  *(short *)(in_EAX + 0x40) = (short)ROUND(in_ST0);
  pcVar1 = (char *)(param_3 + 0x58b40041 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(param_3 + 0x58a40042 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(param_3 + 0x448b0043 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(int *)(unaff_EDI + -0x1c + param_1 * 4) = param_3 + 3;
  *(undefined4 *)(unaff_EDI + -0x18 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x18 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0x14 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x14 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0x10 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x10 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0xc + param_1 * 4) = *(undefined4 *)(unaff_ESI + -0xc + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -8 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -8 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -4 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -4 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x004058df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_004057d5::switchdataD_004058e8)[param_2])();
  return;
}


