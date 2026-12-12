
/* ==== FUN_00420850 @ 00420850 ==== 
 * signature: undefined FUN_00420850(void)
 * body: 00420850-004208d1;004208fd-00420922
 */

undefined4 FUN_00420850(int param_1)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar10;
  int iVar5;
  int iVar6;
  undefined2 uVar12;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  byte bVar13;
  int extraout_EDX;
  int iVar14;
  byte *pbVar15;
  uint *puVar16;
  int extraout_EDX_00;
  char cVar17;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  byte in_AF;
  undefined4 uStack_4;
  undefined3 uVar11;
  
  bVar13 = 0;
  uStack_4 = 0x420859;
  iVar5 = func_0x4c424ae0(param_1 + 1);
  iVar6 = iVar5 + 1;
  pcVar8 = (char *)(extraout_EDX * 5 + 0x6b8c0042);
  bVar4 = (byte)((uint)unaff_EBX >> 8);
  *pcVar8 = *pcVar8 + bVar4;
  iVar14 = extraout_EDX + 1;
  pcVar8 = (char *)(iVar5 + 0x43 + unaff_EBX * 4);
  *pcVar8 = *pcVar8 + bVar4;
  bVar3 = (byte)((uint)iVar6 >> 8);
  uVar12 = (undefined2)((uint)iVar6 >> 0x10);
  cVar2 = (char)iVar6;
  cVar10 = bVar3 + (byte)iVar14;
  uVar9 = CONCAT22(uVar12,CONCAT11(cVar10,cVar2));
  cVar17 = (char)unaff_EBX;
  iVar5 = extraout_ECX;
  if (!CARRY1(bVar3,(byte)iVar14)) {
    cVar10 = cVar10 * '\x02';
    pcVar8 = (char *)CONCAT22(uVar12,CONCAT11(cVar10,cVar2));
    *pcVar8 = *pcVar8 + (char)((uint)(extraout_ECX + 1) >> 8);
    *pcVar8 = *pcVar8 + cVar10;
    pcVar7 = (char *)CONCAT22(uVar12,CONCAT11(cVar10 + (char)((uint)(extraout_ECX + 5) >> 8),cVar2))
    ;
    iVar5 = extraout_ECX + 6;
    *(char *)(unaff_EDI + -0x2b37ffbe) = *(char *)(unaff_EDI + -0x2b37ffbe) + (char)iVar5;
    pcVar8 = (char *)(extraout_ECX + 0x48 + unaff_EBX * 8);
    *pcVar8 = *pcVar8 + cVar2;
    pcVar7[-0x22] = pcVar7[-0x22] + (char)((uint)(extraout_EDX + 2) >> 8);
    pcVar8 = (char *)(unaff_EBP + -0x2d1bffbe + unaff_EBX * 8);
    *pcVar8 = *pcVar8 + cVar17;
    pcVar8 = (char *)(unaff_EBX + (extraout_EDX + 4) * 8);
    *pcVar8 = *pcVar8 + cVar2;
    pbVar15 = (byte *)(extraout_EDX + 5);
    *pcVar7 = *pcVar7 + cVar17;
    *pbVar15 = *pbVar15 << 1 | (char)*pbVar15 < '\0';
    cVar10 = (char)&uStack_4 + '\x02';
    unaff_ESI = unaff_ESI + 1 + (uint)bVar13 * -2;
    iVar14 = extraout_EDX + 6;
    uVar9 = CONCAT22((short)((uint)((int)&uStack_4 + 2) >> 0x10),
                     CONCAT11((char)((uint)((int)&uStack_4 + 2) >> 8) + cVar10,cVar10));
  }
  uStack_4 = 0x42;
  bVar3 = (byte)uVar9;
  (&stack0x73bc003e)[unaff_ESI * 2] = (&stack0x73bc003e)[unaff_ESI * 2] + bVar3;
  iVar6 = iVar14 + 1;
  uVar11 = (undefined3)((uint)uVar9 >> 8);
  pcVar8 = (char *)CONCAT31(uVar11,bVar3 + bVar4);
  if (!CARRY1(bVar3,bVar4) && (byte)(bVar3 + bVar4) != '\0') {
    pcVar7 = (char *)(unaff_EBP + 0x27140042 + unaff_ESI * 2);
    *pcVar7 = *pcVar7 + bVar4;
    *pcVar8 = *pcVar8 + (char)((uint)(iVar14 + 2) >> 8);
    puVar16 = (uint *)(iVar14 + 3);
    *(char *)(unaff_EBP + 0x2c0042d0) =
         *(char *)(unaff_EBP + 0x2c0042d0) + (char)((uint)puVar16 >> 8);
    *puVar16 = *puVar16 << 1 | (uint)((int)*puVar16 < 0);
    pcVar1 = (code *)swi(3);
    uVar9 = (*pcVar1)(0x42);
    return uVar9;
  }
  pbVar15 = (byte *)CONCAT31(uVar11,(char)iVar5 + 'B');
  pcVar1 = (code *)swi(4);
  if (SCARRY1((char)iVar5,'B')) {
    pbVar15 = (byte *)(*pcVar1)();
    iVar5 = extraout_ECX_00;
    iVar6 = extraout_EDX_00;
  }
  pcVar8 = (char *)(iVar5 + 0x26ec0042 + (iVar6 + 1) * 8);
  *pcVar8 = *pcVar8 + bVar4;
  bVar13 = (char)iVar6 + 2;
  bVar3 = *pbVar15;
  *pbVar15 = *pbVar15 + bVar13;
  bVar4 = (byte)pbVar15;
  uVar11 = (undefined3)((uint)pbVar15 >> 8);
  cVar10 = bVar4 + (9 < (bVar4 & 0xf) | in_AF) * '\x06' +
           (0x99 < bVar4 || CARRY1(bVar3,bVar13)) * '`';
  pcVar8 = (char *)CONCAT31(uVar11,cVar10);
  *pcVar8 = *pcVar8 + cVar17;
  *(char *)(iVar6 + 3) = *(char *)(iVar6 + 3) - cVar10;
  DAT_07b006b0 = DAT_07b006b0 + cVar10;
  return CONCAT31(uVar11,0x11);
}


