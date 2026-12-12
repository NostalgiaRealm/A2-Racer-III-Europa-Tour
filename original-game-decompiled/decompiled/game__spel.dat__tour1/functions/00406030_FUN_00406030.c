
/* ==== FUN_00406030 @ 00406030 ==== 
 * signature: undefined4 __cdecl FUN_00406030(int param_1, int param_2)
 * body: 00406030-00406393
 */

undefined4 __cdecl FUN_00406030(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  longlong lVar12;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  iVar6 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480158;
  local_c = ExceptionList;
  iVar8 = 6;
  local_1c[0] = (undefined1)param_1;
  ExceptionList = &local_c;
  FUN_00405910(local_1c,'\0');
  local_4 = 0;
  if ((DAT_004da518 == 0) || ((iVar2 = FUN_00403750(param_1), iVar2 == 2 && (DAT_004da514 != 2)))) {
LAB_00406075:
    local_4 = 0xffffffff;
    FUN_00405910(local_1c,'\x01');
  }
  else {
    if (param_2 == DAT_004da8a0) {
      if (DAT_004da494 == 0) {
        param_1 = DAT_004a3bb8;
      }
      else {
        param_1 = DAT_004a3bbc;
      }
    }
    else {
      param_1 = DAT_004a3bc0;
    }
    iVar2 = FUN_004064c0(param_2);
    if ((&DAT_004d91c4)[DAT_004da458 * 0x24] == 1) {
      fVar11 = FUN_00449130(0x4e5de0);
      uVar3 = FUN_00471ea1();
      lVar12 = __ftol();
      if ((float)(fVar11 * (float10)5000.0) < (float)(((int)uVar3 % (int)lVar12) * 200))
      goto LAB_00406075;
    }
    iVar9 = DAT_004da8a0;
    piVar4 = &DAT_004a2b50;
    do {
      if (*piVar4 == -1) break;
      piVar4 = piVar4 + 0x2a;
      iVar8 = iVar8 + 1;
    } while ((int)piVar4 < 0x4a3b10);
    if ((&DAT_004a2760)[iVar8 * 0x2a] == -1) {
      iVar7 = 0;
      piVar4 = &DAT_004a2b54;
      do {
        if ((piVar4[0xb] == param_2) && (*piVar4 != 0x19)) {
          iVar7 = iVar7 + 1;
        }
        piVar4 = piVar4 + 0x2a;
      } while ((int)piVar4 < 0x4a3b14);
      if (iVar7 < param_1) {
        iVar7 = iVar8 * 0xa8;
        bVar10 = param_2 == DAT_004da8a0;
        (&DAT_004a2760)[iVar8 * 0x2a] = iVar6;
        *(undefined4 *)(&DAT_004a2764 + iVar7) = 0x18;
        *(int *)(&DAT_004a2790 + iVar7) = param_2;
        *(undefined4 *)(&DAT_004a2800 + iVar7) = 0x41980000;
        if (bVar10) {
          FUN_00411970(&DAT_004a4c18,1,iVar9);
        }
        if (iVar2 == -1) {
          DAT_004da8f4 = 0x3f800000;
        }
        else {
          *(undefined4 *)(&DAT_004a27b4 + iVar2 * 0xa8) = 0x3f800000;
        }
        iVar9 = iVar6 * 0xc4;
        *(uint *)(iVar9 + 4 + DAT_004e40e0) = *(uint *)(iVar9 + 4 + DAT_004e40e0) | 3;
        *(undefined4 *)(iVar9 + 0x30 + DAT_004e40e0) =
             *(undefined4 *)(DAT_004e40e0 + 0x30 + DAT_004da8a0 * 0xc4);
        FUN_00414050(iVar6,1);
        iVar2 = FUN_0040b480(iVar6);
        if (-1 < iVar2) {
          iVar2 = FUN_0040b480(iVar6);
          *(uint *)(&DAT_004a3bf0 + iVar2 * 0x34) = *(uint *)(&DAT_004a3bf0 + iVar2 * 0x34) | 0x4000
          ;
        }
        *(code **)(iVar9 + 0x4c + DAT_004e40e0) = FUN_00403240;
        *(undefined4 *)(iVar9 + 0x40 + DAT_004e40e0) = 0;
        *(code **)(iVar9 + 0x50 + DAT_004e40e0) = FUN_0041a870;
        puVar5 = FUN_00403790(iVar6);
        *(undefined4 **)(&DAT_004a2770 + iVar7) = puVar5;
        *(undefined4 *)(&DAT_004a2768 + iVar7) = 0;
        *(undefined4 *)(&DAT_004a276c + iVar7) = 0;
        iVar6 = FUN_00403750(iVar6);
        (&DAT_004a27d0)[iVar8 * 0x2a] = iVar6 + 6;
        *(undefined4 *)(&DAT_004a27a8 + iVar7) = 0xc0400000;
        if (local_18 != 0) {
          cVar1 = *(char *)(local_18 + -1);
          if ((cVar1 != '\0') && (cVar1 != -1)) {
            *(char *)(local_18 + -1) = cVar1 + -1;
            ExceptionList = local_c;
            return 1;
          }
          FUN_00471287((LPVOID)(local_18 + -1));
        }
        ExceptionList = local_c;
        return 1;
      }
    }
    if (local_18 != 0) {
      cVar1 = *(char *)(local_18 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00471287((LPVOID)(local_18 + -1));
      }
      else {
        *(char *)(local_18 + -1) = cVar1 + -1;
      }
    }
  }
  ExceptionList = local_c;
  return 0;
}


