
/* ==== FUN_0044cd60 @ 0044cd60 ==== 
 * signature: undefined FUN_0044cd60(void)
 * body: 0044cd60-0044cdd7
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_0044cd60(uint param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int iVar6;
  int unaff_ESI;
  int *piVar7;
  int unaff_EDI;
  
  pcVar1 = (char *)((param_1 | 0xd2) - 0x2c);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(unaff_EBX + param_2 * 8);
  *pcVar1 = *pcVar1 + (byte)param_3;
  iVar4 = CONCAT31((int3)(param_1 >> 8),(char)(param_1 | 0xd2) + (char)((uint)param_3 >> 8));
  pbVar2 = (byte *)(iVar4 * 2 + 0xe);
  bVar3 = (byte)param_3 & 7;
  *pbVar2 = *pbVar2 << bVar3 | *pbVar2 >> 8 - bVar3;
  iVar6 = *(int *)(unaff_EDI + 0x68) * 0x726f6353;
  piVar7 = (int *)(unaff_ESI + 1);
  *(undefined4 *)(iVar6 + -4) = 0x44cd90;
  TDataObject_vmt_004((int *)(iVar4 + -1),piVar7);
  *(undefined4 *)(iVar6 + -4) = 0x44cd9d;
  iVar5 = FUN_00403000(piVar7,(int)&PTR_TDataObject_vmt_000_0044cc1c);
  *(undefined4 *)(iVar6 + -4) = 0x44cdac;
  FUN_00402a64((byte *)(iVar4 + 3),(byte *)(iVar5 + 4),0x20);
  *(undefined4 *)(iVar6 + -4) = 0x44cdb9;
  FUN_00403000(piVar7,(int)&PTR_TDataObject_vmt_000_0044cc1c);
  *(undefined2 *)(iVar4 + 0x24) = *(undefined2 *)(iVar5 + 0x25);
  *(undefined4 *)(iVar6 + -4) = 0x44cdce;
  FUN_00403000(piVar7,(int)&PTR_TDataObject_vmt_000_0044cc1c);
  *(undefined4 *)(iVar4 + 0x27) = *(undefined4 *)(iVar5 + 0x28);
  return;
}


