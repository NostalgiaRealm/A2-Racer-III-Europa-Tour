
/* ==== FUN_00464112 @ 00464112 ==== 
 * signature: undefined4 __fastcall FUN_00464112(byte * param_1, undefined4 param_2)
 * body: 00464112-00464113
 */

undefined4 __fastcall FUN_00464112(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar6;
  int in_EAX;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  byte bVar7;
  char cVar9;
  char cVar10;
  byte *unaff_EBX;
  int unaff_ESI;
  byte *unaff_EDI;
  undefined4 *puVar11;
  byte in_CF;
  int *unaff_retaddr;
  undefined4 auStack_70 [5];
  undefined4 uStack_5c;
  byte *pbVar8;
  
  iVar2 = in_EAX + *(int *)(in_EAX + 0x46) + (uint)in_CF;
  cVar10 = (char)unaff_EBX;
  *param_1 = *param_1 + cVar10;
  *unaff_EDI = *unaff_EDI + cVar10;
  cRam0d004640 = cRam0d004640 + (char)((uint)(iVar2 + 2) >> 8);
  cVar6 = (char)((uint)param_1 >> 8);
  *unaff_EBX = *unaff_EBX + cVar6;
  cVar9 = (char)((uint)param_2 >> 8);
  *param_1 = *param_1 + cVar9;
  *unaff_EDI = *unaff_EDI + cVar9;
  pbVar3 = (byte *)(iVar2 + 7);
  bVar1 = (byte)pbVar3;
  *pbVar3 = *pbVar3 + bVar1;
  bVar7 = (byte)param_1;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *param_1 = *param_1 | bVar1;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  bVar7 = bVar7 + *pbVar3;
  pbVar8 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),bVar7);
  *pbVar3 = *pbVar3 | bVar7;
  *unaff_EBX = *unaff_EBX | bVar1;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  pbVar3[(int)pbVar8] = pbVar3[(int)pbVar8] | bVar1;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  pbVar3 = (byte *)(iVar2 + 0x808080f);
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *(byte *)(unaff_ESI + 7) = *(byte *)(unaff_ESI + 7) | (byte)pbVar3;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *unaff_EDI = *unaff_EDI | (byte)pbVar3;
  iVar4 = CONCAT31((int3)((uint)param_2 >> 8),0x40);
  *(char *)(unaff_ESI + 0x7c004648) =
       *(char *)(unaff_ESI + 0x7c004648) + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_ESI + 0x49) = *(char *)(unaff_ESI + 0x49) + cVar10;
  *(char *)(iVar2 + -0x4bf7b1b0) = *(char *)(iVar2 + -0x4bf7b1b0) + bVar7;
  *(char *)(unaff_ESI + 0x7000464b) = *(char *)(unaff_ESI + 0x7000464b) + bVar7;
  pcVar5 = (char *)(iVar4 + 0x40);
  *pcVar5 = *pcVar5 + cVar6;
  pcVar5 = (char *)(iVar4 + -0x5fffb9c0);
  *pcVar5 = *pcVar5 + cVar10;
  iVar4 = iVar2 + 0x8080813;
  pcVar5 = (char *)(iVar2 + 0x8080859 + iVar4 * 2);
  cVar6 = (char)((uint)iVar4 >> 8);
  *pcVar5 = *pcVar5 + cVar6;
  iVar2 = CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(cVar6 + (char)iVar4,(char)iVar4));
  *(char *)(unaff_ESI + 0x4f) = *(char *)(unaff_ESI + 0x4f) + cVar9;
  *(char *)(unaff_ESI + -0x47ffb9b0) =
       *(char *)(unaff_ESI + -0x47ffb9b0) + (char)((uint)(iVar2 + 1) >> 8);
  pcVar5 = (char *)(iVar2 * 3 + 0x4082004c);
  *pcVar5 = *pcVar5 + '@';
  pcVar5 = (char *)(iVar2 + 3);
  *pcVar5 = *pcVar5 + (char)pcVar5;
  *pbVar8 = *pbVar8 | bVar7;
  puVar11 = auStack_70;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  auStack_70[0] = 0x6c;
  FUN_004645a0(unaff_retaddr);
  iVar2 = (**(code **)(*unaff_retaddr + 100))();
  if (iVar2 != 0) {
    FUN_00463f40(iVar2);
    FUN_00463cf0((byte *)s__s__d____could_not_lock_surface___0049c4d4);
  }
  return uStack_5c;
}


