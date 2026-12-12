
/* ==== FUN_0040d0cd @ 0040d0cd ==== 
 * signature: undefined __fastcall FUN_0040d0cd(undefined4 param_1, int param_2, int param_3)
 * body: 0040d0cd-0040d0cf
 */

void __fastcall FUN_0040d0cd(undefined4 param_1,int param_2,int param_3)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  char unaff_BH;
  byte in_CF;
  
  iVar1 = (in_EAX - param_2) - (uint)in_CF;
  pcVar2 = (char *)(iVar1 + -0x2f);
  *pcVar2 = *pcVar2 + unaff_BH;
  pcVar2 = (char *)(iVar1 + 2);
  cRam000040d0 = cRam000040d0 + (char)((uint)param_2 >> 8);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  if (DAT_0049434c != 0) {
    (&DAT_004a3be4)[param_3 * 0xd] = 0;
  }
  return;
}


