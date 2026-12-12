
/* ==== FUN_0044f670 @ 0044f670 ==== 
 * signature: float10 __cdecl FUN_0044f670(float * param_1, float * param_2, float * param_3)
 * body: 0044f670-0044f820
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_0044f670(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30 [2];
  float local_28 [10];
  
  pfVar7 = param_2;
  local_60 = *param_1;
  local_5c = param_1[1];
  local_54 = param_1[3];
  local_58 = param_1[2];
  local_50 = param_1[4];
  local_4c = param_1[5];
  local_48 = param_1[6];
  local_44 = param_1[7];
  local_3c = param_1[9];
  local_40 = param_1[8];
  local_38 = param_1[10];
  local_34 = param_1[0xb];
  FUN_0044fb80(local_30,param_2);
  fVar1 = pfVar7[0xc];
  fVar2 = param_1[0xc];
  fVar3 = pfVar7[0xd];
  fVar4 = param_1[0xd];
  fVar5 = pfVar7[0xe];
  fVar6 = param_1[0xe];
  iVar9 = 4;
  pfVar8 = local_28;
  do {
    iVar9 = iVar9 + -1;
    pfVar8[-2] = (fVar1 - fVar2) + pfVar8[-2];
    pfVar8[-1] = (fVar3 - fVar4) + pfVar8[-1];
    *pfVar8 = (fVar5 - fVar6) + *pfVar8;
    pfVar8 = pfVar8 + 3;
  } while (iVar9 != 0);
  FUN_0044fc20(local_30,-(int)param_1[0x11]);
  pfVar8 = param_3;
  iVar9 = FUN_0044f830(&local_60,local_30,param_3);
  if (iVar9 == 0) {
    return (float10)1.0;
  }
  fVar10 = FUN_00450060(local_30,&local_60,*pfVar8,pfVar8[1],pfVar8[2],(int *)&param_2,&local_64);
  if (param_2 != (float *)0xffffffff) {
    _DAT_004e5e90 = 1;
    _DAT_004e5e94 = pfVar7[(int)param_2 * 3];
    _DAT_004e5e98 = pfVar7[(int)param_2 * 3 + 1];
    _DAT_004e5e9c = pfVar7[(int)param_2 * 3 + 2];
    _DAT_004e5eb0 = local_64;
  }
  if ((1.0 < (float)fVar10) || ((float)fVar10 < 0.0)) {
    FUN_00463cf0((byte *)s__s__d____Clip_cannot_be___f__00498a70);
  }
  return (float10)(float)param_2;
}


