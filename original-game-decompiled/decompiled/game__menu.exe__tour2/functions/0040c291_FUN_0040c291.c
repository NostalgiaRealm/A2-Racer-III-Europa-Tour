
/* ==== FUN_0040c291 @ 0040c291 ==== 
 * signature: undefined FUN_0040c291(void)
 * body: 0040c291-0040c303
 */

uint FUN_0040c291(void)

{
  ulonglong uVar1;
  char cVar2;
  int extraout_ECX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int unaff_EBP;
  undefined2 *unaff_EDI;
  char *pcVar6;
  char *pcVar7;
  byte bVar8;
  uint uStack_4;
  
  bVar8 = 0;
  uStack_4 = 0x40c296;
  FUN_0040c225();
  uStack_4 = 0x40c29b;
  cVar2 = FUN_0040c21c();
  *unaff_EDI = CONCAT11(DAT_004754f7,cVar2);
  pcVar7 = (char *)(unaff_EDI + (uint)bVar8 * -2 + 1);
  do {
    uStack_4 = 0x40c2ac;
    cVar2 = FUN_0040c21c();
    pcVar6 = pcVar7 + (uint)bVar8 * -2 + 1;
    *pcVar7 = cVar2;
    pcVar7 = pcVar6;
  } while (extraout_ECX != 1);
  uVar3 = *(uint *)(unaff_EBP + 8);
  if (3 < uVar3) {
    uVar3 = 0;
  }
  cVar2 = *(char *)(unaff_EBP + -0x19);
  uVar4 = (int)*(short *)(unaff_EBP + -0x1c) - 1;
  *pcVar6 = 'E';
  if (cVar2 == '\0') {
    uVar4 = 0;
  }
  else if ((int)uVar4 < 0) {
    cVar2 = '-';
    uVar4 = -uVar4;
    goto LAB_0040c2de;
  }
  cVar2 = '+';
LAB_0040c2de:
  pcVar6[(uint)bVar8 * -2 + 1] = cVar2;
  puVar5 = &uStack_4;
  uStack_4 = uVar4;
  do {
    do {
      uVar1 = (ulonglong)uVar4;
      uVar4 = uVar4 / 10;
      *(char *)puVar5 = (char)(uVar1 % 10) + '0';
      puVar5 = (uint *)((int)puVar5 + 1);
      uVar3 = uVar3 - 1;
    } while (uVar4 != 0);
    pcVar7 = pcVar6 + (uint)bVar8 * -2 + 1 + (uint)bVar8 * -2 + 1;
  } while (0 < (int)uVar3);
  do {
    puVar5 = (uint *)((int)puVar5 + -1);
    *pcVar7 = *(char *)puVar5;
    pcVar7 = pcVar7 + (uint)bVar8 * -2 + 1;
  } while (puVar5 != &uStack_4);
  return uStack_4;
}


