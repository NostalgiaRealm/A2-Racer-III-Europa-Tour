
/* ==== FUN_0046eb6d @ 0046eb6d ==== 
 * signature: undefined __stdcall FUN_0046eb6d(void)
 * body: 0046eb6d-0046eb6f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0046eb6d(void)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte *pbVar5;
  undefined3 uVar6;
  byte bVar7;
  byte *extraout_ECX;
  char *unaff_EBX;
  short sVar8;
  int unaff_EBP;
  int unaff_ESI;
  byte *unaff_EDI;
  undefined2 in_SS;
  undefined8 uVar10;
  undefined1 *puVar9;
  
  sVar8 = (short)&stack0x00000000 + -4;
  puVar9 = (undefined1 *)CONCAT22((short)((uint)&stack0x00000000 >> 0x10),sVar8);
  puVar3 = (undefined4 *)segment(in_SS,sVar8);
  *puVar3 = 0x46eb76;
  uVar10 = func_0xe7daebbc();
  pcVar1 = (char *)((int)uVar10 + 0x46 + unaff_EBP * 8);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)((int)((ulonglong)uVar10 >> 0x20) + -0x18);
  *pcVar1 = *pcVar1 + (char)((ulonglong)uVar10 >> 0x20);
  out(0x46,(int)uVar10);
  *(char *)(unaff_EBP + 0x440046e8) = *(char *)(unaff_EBP + 0x440046e8) + (char)unaff_EBX;
  *(undefined4 *)(puVar9 + -4) = 0x46eb8e;
  pbVar5 = (byte *)func_0xe7ffebd4();
  bVar4 = (byte)pbVar5;
  *(char *)(unaff_ESI + 0x46eb) = *(char *)(unaff_ESI + 0x46eb) + bVar4;
  bVar7 = (byte)extraout_ECX;
  *pbVar5 = *pbVar5 | bVar7;
  *extraout_ECX = *extraout_ECX | bVar4;
  cVar2 = *unaff_EBX;
  uVar6 = (undefined3)((uint)pbVar5 >> 8);
  pbVar5 = (byte *)CONCAT31(uVar6,bVar4 + cVar2);
  *pbVar5 = *pbVar5 | bVar7;
  *pbVar5 = *pbVar5 | bVar7;
  *pbVar5 = *pbVar5 | bVar7;
  bVar4 = bVar4 + cVar2 + 8;
  pbVar5 = (byte *)CONCAT31(uVar6,bVar4);
  bRam08080608 = bRam08080608 | bVar4;
  *pbVar5 = *pbVar5 | bVar7;
  *pbVar5 = *pbVar5 | bVar7;
  *unaff_EDI = *unaff_EDI | bVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


