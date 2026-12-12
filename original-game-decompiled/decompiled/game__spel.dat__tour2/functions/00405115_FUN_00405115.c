
/* ==== FUN_00405115 @ 00405115 ==== 
 * signature: undefined __fastcall FUN_00405115(int param_1, int param_2)
 * body: 00405115-00405117
 */

void __fastcall FUN_00405115(int param_1,int param_2)

{
  char *pcVar1;
  int in_EAX;
  char cVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  
  cVar2 = (char)((uint)param_1 >> 8);
  *(char *)(param_1 + 0x50) = *(char *)(param_1 + 0x50) + cVar2;
  *(char *)(unaff_EDI + 0x50) = *(char *)(unaff_EDI + 0x50) + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(in_EAX + 0x43 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBP + 0x53004050) = *(char *)(unaff_EBP + 0x53004050) + (char)param_2;
  *(char *)(param_2 + -0x5fffbfb0) = *(char *)(param_2 + -0x5fffbfb0) + (char)param_1;
  *(char *)(unaff_EBX + -0x6fffbfb0) = *(char *)(unaff_EBX + -0x6fffbfb0) + cVar2;
  FUN_00411970(&DAT_004a4c18,2,0);
  FUN_00401a20((float)(in_EAX + 3));
  return;
}


