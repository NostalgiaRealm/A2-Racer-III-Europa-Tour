
/* ==== FUN_0047e603 @ 0047e603 ==== 
 * signature: undefined4 __cdecl FUN_0047e603(int param_1)
 * body: 0047e603-0047e72f
 */

undefined4 __cdecl FUN_0047e603(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_0051be3c;
    pcVar6 = DAT_0051be3c;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_0047e730(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_0051be48;
    pcVar6 = DAT_0051be48;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_0051be40;
    pcVar6 = DAT_0051be40;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_0051be44;
    pcVar6 = DAT_0051be44;
  }
  iVar1 = DAT_0051bbec;
  iVar4 = DAT_004a001c;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_0051bbec = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_004a001c = 0x8c;
      param_1 = iVar4;
      goto LAB_0047e6c7;
    }
LAB_0047e6f3:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_0047e716;
    }
  }
  else {
LAB_0047e6c7:
    if (iVar2 != 8) goto LAB_0047e6f3;
    if (DAT_004a0010 < DAT_004a0014 + DAT_004a0010) {
      iVar4 = (DAT_004a0014 + DAT_004a0010) - DAT_004a0010;
      puVar3 = (undefined4 *)(DAT_004a0010 * 0xc + 0x49ffa0);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_004a001c);
LAB_0047e716:
  if (iVar2 == 8) {
    DAT_004a001c = param_1;
  }
  DAT_0051bbec = iVar5;
  return 0;
}


