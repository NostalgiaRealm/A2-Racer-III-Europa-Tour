
/* ==== FUN_00458da0 @ 00458da0 ==== 
 * signature: undefined __cdecl FUN_00458da0(undefined4 param_1, float * param_2, float * param_3, undefined4 param_4, float * param_5)
 * body: 00458da0-00459080
 */

void __cdecl
FUN_00458da0(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,float *param_5)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float afStack_bc [4];
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_80 [12];
  float local_50;
  float local_4c;
  float local_48;
  float afStack_3c [15];
  
  pfVar1 = (float *)&DAT_0050afe8;
  pfVar3 = local_80;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar3 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  local_50 = -*param_2;
  local_4c = -param_2[1];
  local_48 = -param_2[2];
  if (((*param_3 == *param_2) && (param_3[1] == param_2[1])) && (param_3[2] == param_2[2])) {
    FUN_00463cf0((byte *)s__s__d____Divide_by_zero__at__fro_00499f34);
  }
  local_fc = *param_3 - *param_2;
  local_f8 = param_3[1] - param_2[1];
  local_f4 = param_3[2] - param_2[2];
  local_f0 = local_fc;
  local_ec = local_f8;
  fStack_e8 = local_f4;
  fVar4 = (float10)FUN_00409c10();
  fStack_d8 = (float)SQRT(fVar4);
  pfVar1 = (float *)FUN_00444310(&local_fc,&local_f0,fStack_d8);
  fStack_e4 = *pfVar1;
  fStack_e0 = pfVar1[1];
  fStack_dc = pfVar1[2];
  local_fc = fStack_dc * param_5[1] - fStack_e0 * param_5[2];
  local_f8 = fStack_e4 * param_5[2] - fStack_dc * *param_5;
  local_f4 = fStack_e0 * *param_5 - fStack_e4 * param_5[1];
  local_f0 = local_f4 * fStack_e0 - local_f8 * fStack_dc;
  local_ec = local_fc * fStack_dc - local_f4 * fStack_e4;
  fStack_e8 = local_f8 * fStack_e4 - local_fc * fStack_e0;
  fStack_d4 = local_f0;
  fStack_d0 = local_ec;
  fStack_cc = fStack_e8;
  fStack_c8 = local_fc;
  fStack_c4 = local_f8;
  fStack_c0 = local_f4;
  fVar4 = (float10)FUN_00409c10();
  fStack_d8 = (float)SQRT(fVar4);
  pfVar1 = (float *)FUN_00444310(&local_f0,&fStack_c8,fStack_d8);
  fStack_c8 = *pfVar1;
  fStack_c4 = pfVar1[1];
  fStack_c0 = pfVar1[2];
  fVar4 = (float10)FUN_00409c10();
  fStack_d8 = (float)SQRT(fVar4);
  pfVar1 = (float *)FUN_00444310(&local_fc,&fStack_d4,fStack_d8);
  local_f0 = *pfVar1;
  local_ec = pfVar1[1];
  fStack_e8 = pfVar1[2];
  pfVar1 = (float *)FUN_00409bf0(&local_f0,-local_f0,-local_ec,-fStack_e8);
  fStack_d4 = *pfVar1;
  fStack_d0 = pfVar1[1];
  fStack_cc = pfVar1[2];
  pfVar1 = (float *)&DAT_0050afe8;
  pfVar3 = afStack_bc;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar3 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  afStack_bc[0] = fStack_c8;
  fStack_ac = fStack_c4;
  fStack_9c = fStack_c0;
  afStack_bc[2] = fStack_e4;
  fStack_a4 = fStack_e0;
  fStack_94 = fStack_dc;
  afStack_bc[1] = fStack_d4;
  fStack_a8 = fStack_d0;
  fStack_98 = fStack_cc;
  pfVar1 = (float *)FUN_00459420(afStack_3c,afStack_bc,local_80 + 1);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


