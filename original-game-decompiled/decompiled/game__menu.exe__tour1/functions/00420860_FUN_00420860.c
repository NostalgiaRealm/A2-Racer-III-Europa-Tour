
/* ==== FUN_00420860 @ 00420860 ==== 
 * signature: undefined FUN_00420860(void)
 * body: 00420860-004208a0;004208bd-00420932
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00420860(int param_1,int *param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar9;
  int iVar4;
  int iVar5;
  char cVar10;
  undefined2 uVar14;
  undefined1 *puVar6;
  char cVar11;
  int iVar7;
  byte bVar12;
  char *pcVar8;
  undefined2 extraout_CX;
  byte *pbVar15;
  uint *puVar16;
  int extraout_EDX;
  char cVar17;
  char cVar18;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  byte in_AF;
  bool bVar19;
  undefined3 uVar13;
  
  LOCK();
  iVar4 = *param_2;
  *param_2 = param_1;
  UNLOCK();
  iVar4 = iVar4 + 1;
  bVar3 = (byte)param_3;
  iVar5 = CONCAT22((short)((uint)iVar4 >> 0x10),
                   CONCAT11((char)((uint)iVar4 >> 8) + bVar3,(char)iVar4));
  pcVar8 = (char *)(unaff_EBX + -0x6773ffbe + unaff_EBP * 2);
  cVar17 = (char)unaff_EBX;
  *pcVar8 = *pcVar8 + cVar17;
  bVar9 = (byte)((uint)param_2 >> 8);
  uVar14 = (undefined2)((uint)param_2 >> 0x10);
  cVar2 = (char)param_2;
  cVar10 = bVar9 * '\x02';
  pbVar15 = (byte *)CONCAT22(uVar14,CONCAT11(cVar10,cVar2));
  if (!CARRY1(bVar9,bVar9)) {
    cVar11 = (char)((uint)(iVar5 + 2) >> 8);
    cVar10 = cVar10 + cVar11;
    pcVar8 = (char *)CONCAT22(uVar14,CONCAT11(cVar10,cVar2));
    cVar18 = (char)((uint)unaff_EBX >> 8);
    *pcVar8 = *pcVar8 + cVar18;
    *pcVar8 = *pcVar8 + cVar11;
    unaff_EDI[-0x2b27ffbe] = unaff_EDI[-0x2b27ffbe] + cVar17;
    pcVar8 = (char *)(param_3 + 0x48 + unaff_EBX * 8);
    *pcVar8 = *pcVar8 + (char)iVar4 + '\x03';
    pcVar8 = (char *)(CONCAT22(uVar14,CONCAT11(cVar10 + cVar18,cVar2)) + -0x53ffbd22);
    *pcVar8 = *pcVar8 + cVar2;
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(undefined4 *)(param_1 + -4) = 0x42;
  pcVar8 = (char *)(param_1 + 0x73cc003e + unaff_ESI * 2);
  *pcVar8 = *pcVar8 + (char)(iVar5 + 2);
  iVar4 = iVar5 + 3;
  bVar9 = *pbVar15;
  *pbVar15 = *pbVar15 + bVar3;
  if (CARRY1(bVar9,bVar3) || *pbVar15 == 0) {
    bVar19 = SCARRY1(cVar10,bVar3);
    iVar7 = CONCAT22(uVar14,CONCAT11(cVar10 + bVar3,cVar2));
    if ((byte)(cVar10 + bVar3) != '\0') goto LAB_00420911;
    *unaff_EDI = *unaff_EDI;
    *(char *)(iVar7 + -0x6b) = *(char *)(iVar7 + -0x6b) + cVar2;
    pbVar15 = (byte *)(iVar5 + 5);
    uVar13 = (undefined3)((uint)iVar7 >> 8);
    puVar6 = (undefined1 *)CONCAT31(uVar13,cVar2 * '\x02');
    *pbVar15 = *pbVar15 << 1 | (char)*pbVar15 < '\0';
    cVar11 = (char)((uint)param_3 >> 8);
    puVar6[-0x34] = puVar6[-0x34] + cVar11;
    puVar16 = (uint *)(iVar5 + 7);
    *puVar6 = *puVar6;
    *puVar16 = *puVar16 << 1 | (uint)((int)*puVar16 < 0);
    cVar10 = cVar2 * '\x02' + -0x67;
    pcVar8 = (char *)(CONCAT31(uVar13,cVar10) + 0xc00429d);
    *pcVar8 = *pcVar8 + bVar3;
    cVar11 = bVar3 + cVar11;
    pbVar15 = (byte *)CONCAT22(uVar14,CONCAT11(cVar11,cVar10));
    *(char *)(iVar5 + 10) = *(char *)(iVar5 + 10) - cVar10;
    *(undefined4 *)(param_1 + -8) = 0x100042a8;
    pbVar15[-0x2e] = pbVar15[-0x2e] + cVar11;
    iVar4 = iVar5 + 0xb;
    *pbVar15 = *pbVar15 + bVar3;
  }
  param_3 = CONCAT31((int3)((uint)param_3 >> 8),0x42);
  bVar19 = SCARRY1((char)pbVar15,cVar17);
  iVar7 = CONCAT31((int3)((uint)pbVar15 >> 8),(char)pbVar15 + cVar17);
LAB_00420911:
  uVar14 = (undefined2)param_3;
  pcVar1 = (code *)swi(4);
  if (bVar19) {
    iVar7 = (*pcVar1)();
    iVar4 = extraout_EDX;
    uVar14 = extraout_CX;
  }
  puVar16 = (uint *)(iVar4 + 1);
  bVar3 = (byte)iVar7;
  bVar12 = (char)((uint)iVar7 >> 8) + (char)uVar14;
  pbVar15 = (byte *)CONCAT22((short)((uint)iVar7 >> 0x10),CONCAT11(bVar12,bVar3));
  *puVar16 = *puVar16 << 1 | (uint)((int)*puVar16 < 0);
  bVar9 = *pbVar15;
  *pbVar15 = *pbVar15 + bVar12;
  uVar13 = (undefined3)((uint)pbVar15 >> 8);
  cVar10 = bVar3 + (9 < (bVar3 & 0xf) | in_AF) * '\x06' +
           (0x99 < bVar3 || CARRY1(bVar9,bVar12)) * '`';
  pcVar8 = (char *)CONCAT31(uVar13,cVar10);
  *pcVar8 = *pcVar8 + (char)((ushort)uVar14 >> 8);
  *(char *)(iVar4 + 3) = *(char *)(iVar4 + 3) - cVar10;
  DAT_07b006b0 = DAT_07b006b0 + cVar10;
  return CONCAT31(uVar13,0x11);
}


