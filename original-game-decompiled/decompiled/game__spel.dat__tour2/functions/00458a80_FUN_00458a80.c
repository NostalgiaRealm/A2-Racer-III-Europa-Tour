
/* ==== FUN_00458a80 @ 00458a80 ==== 
 * signature: undefined __cdecl FUN_00458a80(undefined4 param_1, float * param_2, float * param_3, undefined4 param_4, float * param_5, float param_6)
 * body: 00458a80-00458d94
 */

void __cdecl
FUN_00458a80(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,float *param_5,
            float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float local_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float local_cc [5];
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float afStack_88 [3];
  float afStack_7c [16];
  float afStack_3c [15];
  
  pfVar4 = (float *)&DAT_0050afe8;
  pfVar5 = local_cc;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  if (((*param_3 == *param_2) && (param_3[1] == param_2[1])) && (param_3[2] == param_2[2])) {
    FUN_00463cf0((byte *)s__s__d____Divide_by_zero__at__fro_00499f34);
  }
  pfVar4 = (float *)FUN_00409bf0(&fStack_e0,*param_3 - *param_2,param_3[1] - param_2[1],
                                 param_3[2] - param_2[2]);
  fStack_d4 = *pfVar4;
  fStack_d0 = pfVar4[1];
  local_cc[0] = pfVar4[2];
  fVar7 = (float10)FUN_00409c10();
  pfVar4 = (float *)FUN_00444310(afStack_88,&fStack_d4,(float)SQRT(fVar7));
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2];
  fStack_f8 = fVar3 * param_5[1] - fVar2 * param_5[2];
  fStack_f4 = fVar1 * param_5[2] - fVar3 * *param_5;
  fStack_f0 = fVar2 * *param_5 - fVar1 * param_5[1];
  fStack_ec = fStack_f0 * fVar2 - fStack_f4 * fVar3;
  fStack_e8 = fStack_f8 * fVar3 - fStack_f0 * fVar1;
  local_e4 = fStack_f4 * fVar1 - fStack_f8 * fVar2;
  fStack_e0 = fStack_f8;
  fStack_dc = fStack_f4;
  fStack_d8 = fStack_f0;
  fStack_d4 = fStack_ec;
  fStack_d0 = fStack_e8;
  local_cc[0] = local_e4;
  fVar7 = (float10)FUN_00409c10();
  pfVar4 = (float *)FUN_00444310(afStack_88,&fStack_f8,(float)SQRT(fVar7));
  fStack_f8 = *pfVar4;
  fStack_f4 = pfVar4[1];
  fStack_f0 = pfVar4[2];
  fVar7 = (float10)FUN_00409c10();
  pfVar4 = (float *)FUN_00444310(afStack_88,&fStack_ec,(float)SQRT(fVar7));
  fStack_ec = *pfVar4;
  fStack_e8 = pfVar4[1];
  local_e4 = pfVar4[2];
  local_cc[1] = fStack_f8;
  fStack_98 = -(fStack_f0 * param_2[2] + fStack_f8 * *param_2 + fStack_f4 * param_2[1]);
  fStack_b8 = fStack_f4;
  fStack_a8 = fStack_f0;
  local_cc[2] = fStack_ec;
  fStack_b4 = fStack_e8;
  fStack_a4 = local_e4;
  local_cc[3] = fVar1;
  fStack_b0 = fVar2;
  fStack_94 = -(local_e4 * param_2[2] + fStack_ec * *param_2 + fStack_e8 * param_2[1]);
  fStack_a0 = fVar3;
  fStack_90 = -(fVar3 * param_2[2] + fVar1 * *param_2 + fVar2 * param_2[1]);
  if (param_6 != 0.0) {
    pfVar4 = local_cc + 1;
    pfVar5 = (float *)FUN_00459150(afStack_7c,-param_6);
    pfVar5 = (float *)FUN_00459420(afStack_3c,pfVar5,pfVar4);
    pfVar4 = local_cc;
    for (iVar6 = 0x10; pfVar4 = pfVar4 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar4 = *pfVar5;
      pfVar5 = pfVar5 + 1;
    }
  }
  pfVar4 = local_cc;
  for (iVar6 = 0x10; pfVar4 = pfVar4 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
    *param_2 = *pfVar4;
    param_2 = param_2 + 1;
  }
  return;
}


