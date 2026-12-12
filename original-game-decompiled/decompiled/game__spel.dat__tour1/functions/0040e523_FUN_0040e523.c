
/* ==== FUN_0040e523 @ 0040e523 ==== 
 * signature: int __stdcall FUN_0040e523(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, float * param_6, float * param_7)
 * body: 0040e523-0040e52f
 */

/* WARNING: Switch with 1 destination removed at 0x0040e638 : 6 cases all go to same destination */

int FUN_0040e523(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                float *param_6,float *param_7)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float afStack_f0 [2];
  float fStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_c8;
  char acStack_c4 [4];
  int iStack_c0;
  char acStack_bc [4];
  int iStack_b8;
  int iStack_b0;
  int iStack_a0;
  
  iVar5 = 0;
  if (0x19 < param_3) {
    return -2;
  }
  if (param_4 < 0) {
    FUN_00463cf0((byte *)s_Illegal_waypoint__d__Function_Sc_004882f8);
  }
  if (0 < param_3) {
    pcVar1 = acStack_c4 + 1;
    iVar4 = param_3;
    do {
      pcVar1[-1] = '\0';
      *pcVar1 = '\0';
      pcVar1[1] = '\0';
      pcVar1[3] = -1;
      pcVar1[4] = -1;
      pcVar1[5] = -1;
      pcVar1[6] = -1;
      pcVar1 = pcVar1 + 8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iStack_dc = param_2 * 0xa8;
  iStack_e0 = *(int *)(DAT_004e54d4 +
                      *(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[param_2 * 0x2a] * 0xc4) * 4);
  iVar4 = param_4;
  if (param_4 < 1) {
LAB_0040e7d3:
    if (((iStack_b0 < 0) || (iStack_a0 < 0)) || (iStack_b8 < 0)) {
      FUN_00463cf0((byte *)s_Illegal_waypoint_in_het_laatste_s_00488370);
    }
    FUN_004134b0(iStack_b0,afStack_f0);
    *param_6 = afStack_f0[0];
    param_6[2] = fStack_e8;
    FUN_004134b0(iStack_a0,afStack_f0);
    *param_7 = afStack_f0[0];
    param_7[2] = fStack_e8;
    return iStack_b8;
  }
LAB_0040e5f9:
  *(int *)(acStack_bc + iVar5 * 8 + -4) = iVar4;
  if (param_2 < 0x1e) {
    uStack_d8 = *(undefined4 *)
                 (DAT_004e40e0 + 0x1c + *(int *)((int)&DAT_004a2760 + iStack_dc) * 0xc4);
  }
  if (param_2 < 6) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    uStack_f8 = 1;
    uStack_f4 = 2;
    uStack_fc = 0;
  }
  if (acStack_c4[iVar5 * 8] != '\0') {
LAB_0040e718:
    pcVar1 = acStack_c4 + iVar5 * 8 + 2;
    do {
      if (pcVar1[-1] == '\0') {
        iVar2 = FUN_004130f0(param_3,iVar4,uStack_f4);
        pcVar1[-1] = '\x01';
        if ((-1 < iVar2) && (iVar3 = FUN_004134e0(iVar2,&DAT_004a4a28), iVar3 == 0))
        goto LAB_0040e79c;
      }
      if (*pcVar1 == '\0') {
        iVar2 = FUN_004130f0(param_3,iVar4,uStack_fc);
        *pcVar1 = '\x01';
        if ((-1 < iVar2) && (iVar4 = FUN_004134e0(iVar2,&DAT_004a4a28), iVar4 == 0))
        goto LAB_0040e79c;
      }
      if (iVar5 == 0) {
        iVar5 = FUN_004130f0(param_3,iStack_c0,uStack_f8);
        if (((iVar5 < 0) && (iVar5 = FUN_004130f0(param_3,iStack_c0,uStack_f4), iVar5 < 0)) &&
           (iVar5 = FUN_004130f0(param_3,iStack_c0,uStack_fc), iVar5 < 0)) {
          if (iStack_c0 < 1) {
            FUN_00463cf0((byte *)s_Invalid_waypoint___d_File___s_Li_00488348);
            return -1;
          }
        }
        else {
          FUN_004134b0(iVar5,&fStack_d4);
          iVar4 = FUN_004130f0(param_3,iVar5,uStack_f8);
          bVar6 = iVar4 == 0;
          bVar7 = false;
          if (iVar4 < 0) {
            iVar4 = FUN_004130f0(param_3,iVar5,uStack_f4);
            bVar6 = iVar4 == 0;
            bVar7 = false;
            if (iVar4 < 0) {
              iVar4 = FUN_004130f0(param_3,iVar5,uStack_fc);
              bVar7 = iVar4 < 0;
              bVar6 = iVar4 == 0;
            }
          }
          iStack_c0 = iVar5;
          if (!bVar6 && !bVar7) {
            FUN_004134b0(iVar4,afStack_f0);
            param_6[2] = fStack_e8;
            *param_6 = afStack_f0[0];
            FUN_00413550(iStack_e0,&uStack_c8,&iStack_e4);
            if (iStack_e4 == 1) {
              fVar8 = ((float10)*param_6 - (float10)fStack_d4) * (float10)0.46511626;
              fVar9 = ((float10)param_6[1] - (float10)fStack_d0) * (float10)0.46511626;
              fVar10 = (float10)fcos((float10)1024.0);
              fVar11 = (float10)fsin((float10)1024.0);
              fVar12 = (fVar8 * fVar10 - fVar9 * fVar11) + (float10)*param_6;
              *param_6 = (float)fVar12;
              param_6[2] = (float)(fVar9 * fVar10 + fVar8 * fVar11 + (float10)param_6[2]);
              *param_7 = (float)fVar12;
              param_7[2] = param_6[2];
            }
            return iVar4;
          }
        }
        FUN_004134b0(iStack_c0,afStack_f0);
        *param_6 = afStack_f0[0];
        param_6[2] = fStack_e8;
        return -1;
      }
      iVar4 = *(int *)(pcVar1 + -6);
      iVar5 = iVar5 + -1;
      pcVar1 = pcVar1 + -8;
    } while( true );
  }
  iVar2 = FUN_004130f0(param_3,iVar4,uStack_f8);
  acStack_c4[iVar5 * 8] = '\x01';
  if ((iVar2 < 0) || (iVar3 = FUN_004134e0(iVar2,&DAT_004a4a28), iVar3 != 0)) goto LAB_0040e718;
  iVar5 = iVar5 + 1;
  acStack_c4[iVar5 * 8] = '\0';
  acStack_c4[iVar5 * 8 + 2] = '\0';
  acStack_c4[iVar5 * 8 + 1] = '\0';
  goto LAB_0040e7c6;
LAB_0040e79c:
  iVar5 = iVar5 + 1;
  acStack_c4[iVar5 * 8] = '\0';
  acStack_c4[iVar5 * 8 + 2] = '\0';
  acStack_c4[iVar5 * 8 + 1] = '\0';
  *(int *)(acStack_bc + iVar5 * 8 + -4) = iVar2;
LAB_0040e7c6:
  iVar4 = iVar2;
  if (param_4 <= iVar5) goto LAB_0040e7d3;
  goto LAB_0040e5f9;
}


