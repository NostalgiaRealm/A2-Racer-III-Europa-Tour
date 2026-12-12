
/* ==== FUN_0044f9d0 @ 0044f9d0 ==== 
 * signature: undefined4 __cdecl FUN_0044f9d0(float * param_1, float * param_2)
 * body: 0044f9d0-0044fb08
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0044f9d0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int iVar12;
  float local_30 [12];
  
  fVar7 = *param_1;
  fVar8 = param_1[3];
  fVar9 = param_1[2];
  fVar10 = param_1[8];
  FUN_0044fb80(local_30,param_2);
  fVar1 = param_2[0xc];
  fVar2 = param_1[0xc];
  fVar3 = param_2[0xd];
  fVar4 = param_1[0xd];
  fVar5 = param_2[0xe];
  fVar6 = param_1[0xe];
  iVar12 = 4;
  pfVar11 = local_30 + 2;
  do {
    iVar12 = iVar12 + -1;
    pfVar11[-2] = (fVar1 - fVar2) + pfVar11[-2];
    pfVar11[-1] = (fVar3 - fVar4) + pfVar11[-1];
    *pfVar11 = (fVar5 - fVar6) + *pfVar11;
    pfVar11 = pfVar11 + 3;
  } while (iVar12 != 0);
  FUN_0044fc20(local_30,-(int)param_1[0x11]);
  iVar12 = 0;
  pfVar11 = local_30 + 2;
  do {
    if (fVar7 < pfVar11[-2]) {
      if (pfVar11[-2] < fVar8) {
        if (fVar9 < *pfVar11) {
          if (*pfVar11 < fVar10) {
            _DAT_004e5e90 = 1;
            _DAT_004e5eb0 = 0;
            _DAT_004e5e94 = local_30[iVar12 * 3];
            _DAT_004e5e98 = local_30[iVar12 * 3 + 1];
            _DAT_004e5e9c = local_30[iVar12 * 3 + 2];
            return 1;
          }
        }
      }
    }
    iVar12 = iVar12 + 1;
    pfVar11 = pfVar11 + 3;
  } while (iVar12 < 4);
  return 0;
}


