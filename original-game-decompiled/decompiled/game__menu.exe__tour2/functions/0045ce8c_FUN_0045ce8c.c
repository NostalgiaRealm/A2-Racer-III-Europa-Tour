
/* ==== FUN_0045ce8c @ 0045ce8c ==== 
 * signature: undefined FUN_0045ce8c(void)
 * body: 0045ce8c-0045ceb9;0045cee9-0045cf0d
 */

/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ce8c(int param_1,int param_2,char param_3)

{
  code *pcVar1;
  char cVar2;
  char cVar6;
  char *pcVar3;
  undefined4 uVar4;
  undefined2 uVar8;
  char *pcVar5;
  byte extraout_CL;
  byte bVar9;
  int extraout_EDX;
  int unaff_EBX;
  uint *puVar10;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  byte bVar7;
  
  pcVar3 = (char *)(param_1 + 1U ^ 0xcf);
  pcVar3[unaff_EDI * 8 + 0x40] = pcVar3[unaff_EDI * 8 + 0x40] + param_3;
  pcVar5 = (char *)(unaff_EBP + -0x33d3ffba + param_2 * 8);
  *pcVar5 = *pcVar5 + (char)pcVar3;
  *pcVar3 = *pcVar3 + (char)(param_1 + 1U >> 8);
  pcVar1 = (code *)swi(0x43);
  uVar4 = (*pcVar1)();
  bVar7 = (byte)((uint)uVar4 >> 8);
  bVar9 = (byte)extraout_EDX;
  uVar8 = (undefined2)((uint)uVar4 >> 0x10);
  cVar2 = (char)uVar4;
  cVar6 = bVar7 + bVar9;
  if (!CARRY1(bVar7,bVar9)) {
    cVar6 = cVar6 * '\x02';
    pcVar5 = (char *)CONCAT22(uVar8,CONCAT11(cVar6,cVar2));
    pcVar5[-0x2b] = pcVar5[-0x2b] + cVar2;
    *pcVar5 = *pcVar5 + cVar6;
    pcVar5[0xd] = pcVar5[0xd] + bVar9;
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  (&stack0xd5080042)[unaff_ESI * 2] = (&stack0xd5080042)[unaff_ESI * 2] + cVar2;
  puVar10 = (uint *)(unaff_EBX + 3);
  *puVar10 = *puVar10 << (extraout_CL & 0x1f) | *puVar10 >> 0x20 - (extraout_CL & 0x1f);
  pcVar5 = (char *)CONCAT22(uVar8,(ushort)(byte)(cVar2 + (cVar6 + bVar9) * 'C'));
  *pcVar5 = *pcVar5 + (char)((uint)extraout_EDX >> 8);
  puVar10 = (uint *)(extraout_EDX + 1);
  *(char *)(unaff_EBP + 0x2c0042d0) = *(char *)(unaff_EBP + 0x2c0042d0) + (char)((uint)puVar10 >> 8)
  ;
  *puVar10 = *puVar10 << 1 | (uint)((int)*puVar10 < 0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)(_DAT_c4004275);
  return;
}


