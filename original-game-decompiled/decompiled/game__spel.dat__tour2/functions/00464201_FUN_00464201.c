
/* ==== FUN_00464201 @ 00464201 ==== 
 * signature: undefined4 __fastcall FUN_00464201(byte * param_1, undefined4 param_2)
 * body: 00464201-00464203
 */

undefined4 __fastcall FUN_00464201(byte *param_1,undefined4 param_2)

{
  char cVar3;
  int in_EAX;
  int iVar1;
  char *pcVar2;
  byte bVar4;
  undefined4 unaff_EBX;
  int unaff_ESI;
  undefined4 *puVar5;
  int *unaff_retaddr;
  undefined4 auStack_70 [5];
  undefined4 uStack_5c;
  
  iVar1 = CONCAT31((int3)((uint)param_2 >> 8),0x40);
  *(char *)(unaff_ESI + 0x7c004641) =
       *(char *)(unaff_ESI + 0x7c004641) + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_ESI + 0x42) = *(char *)(unaff_ESI + 0x42) + (char)unaff_EBX;
  bVar4 = (byte)param_1;
  *(char *)(in_EAX + -0x53ffb9bf) = *(char *)(in_EAX + -0x53ffb9bf) + bVar4;
  *(char *)(unaff_ESI + 0x70004644) = *(char *)(unaff_ESI + 0x70004644) + bVar4;
  pcVar2 = (char *)(iVar1 + 0x40);
  *pcVar2 = *pcVar2 + (char)((uint)param_1 >> 8);
  pcVar2 = (char *)(iVar1 + -0x5fffb9c0);
  *pcVar2 = *pcVar2 + (char)unaff_EBX;
  iVar1 = in_EAX + 4;
  pcVar2 = (char *)(in_EAX + 0x4a + iVar1 * 2);
  cVar3 = (char)((uint)iVar1 >> 8);
  *pcVar2 = *pcVar2 + cVar3;
  iVar1 = CONCAT22((short)((uint)iVar1 >> 0x10),CONCAT11(cVar3 + (char)iVar1,(char)iVar1));
  *(char *)(unaff_ESI + 0x48) = *(char *)(unaff_ESI + 0x48) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_ESI + -0x47ffb9b7) =
       *(char *)(unaff_ESI + -0x47ffb9b7) + (char)((uint)(iVar1 + 1) >> 8);
  pcVar2 = (char *)(iVar1 * 3 + 0x4082004c);
  *pcVar2 = *pcVar2 + '@';
  pcVar2 = (char *)(iVar1 + 3);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *param_1 = *param_1 | bVar4;
  puVar5 = auStack_70;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  auStack_70[0] = 0x6c;
  FUN_004645a0(unaff_retaddr);
  iVar1 = (**(code **)(*unaff_retaddr + 100))();
  if (iVar1 != 0) {
    FUN_00463f40(iVar1);
    FUN_00463cf0((byte *)s__s__d____could_not_lock_surface___0049c4d4);
  }
  return uStack_5c;
}


