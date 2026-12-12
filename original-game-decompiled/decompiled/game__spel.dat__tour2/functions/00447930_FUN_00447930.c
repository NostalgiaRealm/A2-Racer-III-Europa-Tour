
/* ==== FUN_00447930 @ 00447930 ==== 
 * signature: undefined __cdecl FUN_00447930(int param_1, float param_2, int param_3)
 * body: 00447930-00447f17
 */

void __cdecl FUN_00447930(int param_1,float param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int *piVar8;
  float10 fVar9;
  longlong lVar10;
  float fVar11;
  undefined4 local_48;
  int iStack_44;
  int *local_40;
  float local_3c;
  float fStack_38;
  float fStack_34;
  int iStack_30;
  float fStack_2c;
  float fStack_28;
  int local_24;
  int local_20;
  int iStack_1c;
  int local_18;
  int local_14;
  int local_10;
  float afStack_c [3];
  
  local_48 = 0;
  fVar9 = FUN_00449130(0x4e5de0);
  local_3c = (float)fVar9;
  local_18 = FUN_0044d200(param_1,(int)param_2,&local_24,&local_20,&local_14,&local_10);
  local_40 = &DAT_004e4134;
  iVar4 = DAT_004e40e0;
  do {
    piVar8 = local_40;
    if (local_40[-1] != 0) {
      iVar2 = *local_40;
      iVar6 = iVar2 * 0xc4;
      if (*(int *)(iVar6 + 0x3c + iVar4) != 0) {
        if ((iVar2 < 0) || (DAT_004e40e4 <= iVar2)) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
          iVar4 = DAT_004e40e0;
        }
        if ((*(char *)(DAT_004e40f0 + iVar2) != '\0') && (*(int *)(iVar6 + iVar4) == 1)) {
          lVar10 = __ftol();
          iStack_30 = (int)lVar10;
          *(float *)(iVar6 + 0x90 + iVar4) = (float)iStack_30 * 0.0001;
          iVar4 = DAT_004e40e0;
          lVar10 = __ftol();
          iStack_30 = (int)lVar10;
          *(float *)(iVar6 + 0x98 + iVar4) = (float)iStack_30 * 0.0001;
          iStack_1c = *(int *)(iVar6 + 0x1c + DAT_004e40e0);
          if (iVar2 == DAT_004e5d90) {
            param_2 = local_3c * 0.125;
            iStack_44 = 8;
          }
          else {
            iStack_44 = 1;
            param_2 = local_3c;
          }
          if (((iStack_1c < local_24) || (local_20 < iStack_1c)) &&
             (*(int *)(iVar6 + 0x48 + DAT_004e40e0) == 0)) {
            fVar7 = 1.0;
          }
          else {
            FUN_00448b70(iVar2);
            if (iStack_44 < 1) {
              fVar7 = 1.0;
            }
            else {
              fVar7 = 1.0;
              iStack_30 = iStack_44;
              do {
                if (DAT_004e5d88 != 0) {
                  fVar9 = FUN_0044f1d0(iVar2,&local_48,param_2);
                  fVar7 = (float)fVar9;
                }
                if (((iVar2 == DAT_004e5d90) && (DAT_004e5d88 != 0)) &&
                   (iVar4 = FUN_00447f20(iVar2,param_2,afStack_c,fVar7,&local_48), iVar4 != 0)) {
                  fStack_38 = param_2;
                  if (param_2 < 0.0) {
                    fStack_38 = 0.0;
                  }
                  iVar4 = 1;
                  fVar11 = fStack_38;
                }
                else {
                  fStack_34 = param_2;
                  if (param_2 < 0.0) {
                    fStack_34 = 0.0;
                  }
                  iVar4 = 0;
                  fVar11 = fStack_34;
                }
                FUN_00446da0((void *)(iVar6 + DAT_004e40e0),fVar11,fVar7,local_48,iVar4);
                FUN_00455810(DAT_0050af00 + *(int *)(iVar6 + 0xc + DAT_004e40e0) * 0xa9);
                FUN_00451a30();
                iVar4 = FUN_00451c20();
                if (iVar4 == 0) {
                  *(undefined4 *)(iVar6 + 0x44 + DAT_004e40e0) = 0;
                }
                else {
                  pcVar3 = *(code **)(iVar6 + 0x54 + DAT_004e40e0);
                  if ((pcVar3 != (code *)0x0) && (*(int *)(iVar6 + 0x44 + DAT_004e40e0) == 0)) {
                    (*pcVar3)(iVar2);
                  }
                  *(undefined4 *)(iVar6 + 0x44 + DAT_004e40e0) = 1;
                  *(undefined4 *)(DAT_004e40e0 + 0x44 + DAT_0050ae28 * 0xc4) = 1;
                  if (DAT_0050ae24 == 1) {
                    iVar4 = DAT_004e40e0 + DAT_0050ae2c * 0xc4;
                    pcVar3 = *(code **)(iVar4 + 0x54);
                    if ((pcVar3 != (code *)0x0) && (*(int *)(iVar4 + 0x44) == 0)) {
                      (*pcVar3)(DAT_0050ae2c);
                      *(undefined4 *)(DAT_004e40e0 + 0x44 + DAT_0050ae2c * 0xc4) = 1;
                    }
                  }
                }
                iStack_30 = iStack_30 + -1;
              } while (iStack_30 != 0);
              iStack_30 = 0;
            }
            FUN_00448690(iVar2);
            if (iVar2 == param_3) {
              bVar1 = *(byte *)(iVar6 + 4 + DAT_004e40e0);
            }
            else {
              bVar1 = *(byte *)(iVar6 + 4 + DAT_004e40e0);
            }
            if ((bVar1 & 1) != 0) {
              FUN_00448af0(iVar2);
            }
            FUN_004489b0(iVar2);
          }
          iVar4 = DAT_004e40e0;
          piVar8 = local_40;
          if ((((local_18 != 0) && (*(int *)(iVar6 + 0x48 + DAT_004e40e0) == 0)) &&
              (local_14 <= iStack_1c)) && (iStack_1c <= local_10)) {
            FUN_00448b70(iVar2);
            iVar4 = iStack_44;
            if (0 < iStack_44) {
              do {
                if (DAT_004e5d88 != 0) {
                  fVar9 = FUN_0044f1d0(iVar2,&local_48,param_2);
                  fVar7 = (float)fVar9;
                }
                if (((iVar2 == DAT_004e5d90) && (DAT_004e5d88 != 0)) &&
                   (iVar5 = FUN_00447f20(iVar2,param_2,afStack_c,fVar7,&local_48), iVar5 != 0)) {
                  fStack_2c = param_2;
                  if (param_2 < 0.0) {
                    fStack_2c = 0.0;
                  }
                  iVar5 = 1;
                  fVar11 = fStack_2c;
                }
                else {
                  fStack_28 = param_2;
                  if (param_2 < 0.0) {
                    fStack_28 = 0.0;
                  }
                  iVar5 = 0;
                  fVar11 = fStack_28;
                }
                FUN_00446da0((void *)(iVar6 + DAT_004e40e0),fVar11,fVar7,local_48,iVar5);
                FUN_00455810(DAT_0050af00 + *(int *)(iVar6 + 0xc + DAT_004e40e0) * 0xa9);
                FUN_00451a30();
                iVar5 = FUN_00451c20();
                if (iVar5 == 0) {
                  *(undefined4 *)(iVar6 + 0x44 + DAT_004e40e0) = 0;
                }
                else {
                  pcVar3 = *(code **)(iVar6 + 0x54 + DAT_004e40e0);
                  if ((pcVar3 != (code *)0x0) && (*(int *)(iVar6 + 0x44 + DAT_004e40e0) == 0)) {
                    (*pcVar3)(iVar2);
                  }
                  *(undefined4 *)(iVar6 + 0x44 + DAT_004e40e0) = 1;
                  *(undefined4 *)(DAT_004e40e0 + 0x44 + DAT_0050ae28 * 0xc4) = 1;
                  if (DAT_0050ae24 == 1) {
                    iVar5 = DAT_004e40e0 + DAT_0050ae2c * 0xc4;
                    pcVar3 = *(code **)(iVar5 + 0x54);
                    if ((pcVar3 != (code *)0x0) && (*(int *)(iVar5 + 0x44) == 0)) {
                      (*pcVar3)(DAT_0050ae2c);
                      *(undefined4 *)(DAT_004e40e0 + 0x44 + DAT_0050ae2c * 0xc4) = 1;
                    }
                  }
                }
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            FUN_00448690(iVar2);
            if (iVar2 == param_3) {
              bVar1 = *(byte *)(iVar6 + 4 + DAT_004e40e0);
            }
            else {
              bVar1 = *(byte *)(iVar6 + 4 + DAT_004e40e0);
            }
            if ((bVar1 & 1) != 0) {
              FUN_00448af0(iVar2);
            }
            FUN_004489b0(iVar2);
            iVar4 = DAT_004e40e0;
            piVar8 = local_40;
          }
        }
      }
    }
    local_40 = piVar8 + 2;
  } while ((int)local_40 < 0x4e50d4);
  return;
}


