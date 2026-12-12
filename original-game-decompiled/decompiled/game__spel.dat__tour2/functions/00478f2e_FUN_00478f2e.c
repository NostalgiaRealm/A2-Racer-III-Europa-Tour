
/* ==== FUN_00478f2e @ 00478f2e ==== 
 * signature: LONG __cdecl FUN_00478f2e(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00478f2e-0047906e
 */

LONG __cdecl FUN_00478f2e(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = FUN_0047906f(param_1);
  uVar3 = DAT_0051bbec;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_0051bbec = param_2;
      if (piVar4[1] == 8) {
        if (DAT_004a0010 < DAT_004a0014 + DAT_004a0010) {
          iVar6 = (DAT_004a0014 + DAT_004a0010) - DAT_004a0010;
          puVar7 = (undefined4 *)(DAT_004a0010 * 0xc + 0x49ffa0);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_004a001c;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_004a001c = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_004a001c = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_004a001c = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_004a001c = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_004a001c = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_004a001c = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_004a001c = 0x8a;
        }
        (*pcVar1)(8,DAT_004a001c);
        DAT_004a001c = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_0051bbec = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}


