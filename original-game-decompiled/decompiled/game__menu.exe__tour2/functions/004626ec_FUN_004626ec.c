
/* ==== FUN_004626ec @ 004626ec ==== 
 * signature: undefined FUN_004626ec(void)
 * body: 004626ec-00462765;00462795-004627b9
 */

/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004626ec(char *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  byte bVar7;
  undefined3 uVar8;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined2 uVar9;
  char cVar10;
  byte extraout_CL;
  int iVar11;
  byte bVar12;
  int extraout_EDX;
  int unaff_EBX;
  uint *puVar13;
  int unaff_EBP;
  int unaff_ESI;
  int *piVar14;
  int unaff_EDI;
  char *pcVar3;
  
  cVar2 = (char)param_1;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  param_1[unaff_EBP] = param_1[unaff_EBP] + (char)unaff_EBX;
  piVar14 = (int *)(unaff_ESI + 2);
  uVar8 = (undefined3)((uint)param_1 >> 8);
  cVar2 = cVar2 + (char)((uint)param_2 >> 8);
  pcVar3 = (char *)CONCAT31(uVar8,cVar2);
  *piVar14 = *piVar14 - (int)pcVar3;
  *(char *)piVar14 = *(char *)piVar14 - cVar2;
  *pcVar3 = *pcVar3 + '\x01';
  piVar14 = (int *)(unaff_ESI + 3);
  *pcVar3 = *pcVar3 + cVar2;
  *pcVar3 = *pcVar3 + cVar2;
  cVar10 = (char)param_3 + cVar2;
  *piVar14 = *piVar14 - (int)pcVar3;
  pcVar3 = (char *)CONCAT31(uVar8,cVar2 + -3);
  *pcVar3 = *pcVar3 + cVar2 + -3;
  cVar2 = in(0x22);
  iVar4 = CONCAT22((short)((uint)param_1 >> 0x10),
                   CONCAT11((char)((uint)param_1 >> 8) + cVar10,cVar2));
  iVar11 = CONCAT31((int3)((uint)param_3 >> 8),cVar10) + 1;
  pcVar3 = (char *)(iVar4 + -0x3633ffbd + iVar11 * 8);
  *pcVar3 = *pcVar3 + (char)iVar11;
  pcVar3 = (char *)(iVar4 + -0x13afffc0 + (int)piVar14);
  *pcVar3 = *pcVar3 + (char)param_2;
  pcVar3 = (char *)((int)piVar14 + unaff_EBP + 1);
  *pcVar3 = *pcVar3 + cVar2;
  *(char *)(iVar4 + 1) = *(char *)(iVar4 + 1) + (char)unaff_EBX + '\x02';
  pcVar5 = (char *)(iVar4 + 2);
  pcVar3 = (char *)(unaff_EBP + 0x45 + (int)piVar14 * 8);
  cVar2 = (char)((uint)pcVar5 >> 8);
  *pcVar3 = *pcVar3 + cVar2;
  *(char *)(iVar4 + -0x20) = *(char *)(iVar4 + -0x20) + (char)pcVar5;
  pcVar3 = (char *)(unaff_EDI + iVar11 * 8);
  *pcVar3 = *pcVar3 + (char)((uint)(param_2 + 1) >> 8);
  pcVar3 = (char *)(iVar4 + 0x42 + unaff_EDI * 8);
  *pcVar3 = *pcVar3 + (char)iVar11;
  pcVar3 = (char *)(unaff_EBP + -0x33d3ffb9 + (param_2 + 1) * 8);
  *pcVar3 = *pcVar3 + (char)pcVar5;
  *pcVar5 = *pcVar5 + cVar2;
  pcVar1 = (code *)swi(0x43);
  uVar6 = (*pcVar1)();
  bVar7 = (byte)((uint)uVar6 >> 8);
  bVar12 = (byte)extraout_EDX;
  uVar9 = (undefined2)((uint)uVar6 >> 0x10);
  cVar10 = (char)uVar6;
  cVar2 = bVar7 + bVar12;
  if (!CARRY1(bVar7,bVar12)) {
    cVar2 = cVar2 * '\x02';
    pcVar3 = (char *)CONCAT22(uVar9,CONCAT11(cVar2,cVar10));
    pcVar3[-0x2b] = pcVar3[-0x2b] + cVar10;
    *pcVar3 = *pcVar3 + cVar2;
    pcVar3[0xd] = pcVar3[0xd] + bVar12;
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&stack0xd5080043)[(int)piVar14 * 2] = (&stack0xd5080043)[(int)piVar14 * 2] + cVar10;
  puVar13 = (uint *)(unaff_EBX + 5);
  *puVar13 = *puVar13 << (extraout_CL & 0x1f) | *puVar13 >> 0x20 - (extraout_CL & 0x1f);
  pcVar3 = (char *)CONCAT22(uVar9,(ushort)(byte)(cVar10 + (cVar2 + bVar12) * 'C'));
  *pcVar3 = *pcVar3 + (char)((uint)extraout_EDX >> 8);
  puVar13 = (uint *)(extraout_EDX + 1);
  *(char *)(unaff_EBP + 0x2c0042d1) = *(char *)(unaff_EBP + 0x2c0042d1) + (char)((uint)puVar13 >> 8)
  ;
  *puVar13 = *puVar13 << 1 | (uint)((int)*puVar13 < 0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)(_DAT_c4004275);
  return;
}


