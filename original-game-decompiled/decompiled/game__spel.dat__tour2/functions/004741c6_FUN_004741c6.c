
/* ==== FUN_004741c6 @ 004741c6 ==== 
 * signature: float10 __fastcall FUN_004741c6(int param_1)
 * body: 004741c6-004741c7
 */

float10 __fastcall FUN_004741c6(int param_1)

{
  float fVar1;
  char cVar2;
  char cVar4;
  undefined4 in_EAX;
  char *pcVar3;
  int unaff_EBX;
  float10 in_ST0;
  
  fVar1 = *(float *)(param_1 + 0x47);
  cVar4 = (char)((uint)in_EAX >> 8);
  cVar2 = (char)in_EAX + cVar4;
  pcVar3 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),
                            CONCAT11(cVar4 + (char)((uint)(param_1 + 1) >> 8),cVar2));
  *pcVar3 = *pcVar3 + cVar2;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1 + '\x02';
  return in_ST0 + (float10)fVar1;
}


