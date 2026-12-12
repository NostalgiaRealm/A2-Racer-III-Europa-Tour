
/* ==== FUN_00408940 @ 00408940 ==== 
 * signature: undefined __cdecl FUN_00408940(float * param_1, int param_2)
 * body: 00408940-00408ad7
 */

void __cdecl FUN_00408940(float *param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float10 fVar12;
  
  FUN_00463b40((byte *)s_calc_target_pos___START_0048744c);
  iVar11 = param_2 * 0x6c;
  iVar4 = *(int *)(iVar11 + DAT_004a3b10);
  iVar5 = *(int *)(iVar11 + 4 + DAT_004a3b10);
  iVar1 = iVar11 + DAT_004a3b10;
  if (iVar4 == iVar5) {
    FUN_00463b40((byte *)s_No_switch__00487468);
  }
  else {
    fVar12 = FUN_00449130(0x4e5de0);
    *(float *)(iVar1 + 0xc) = (float)(fVar12 + (float10)*(float *)(iVar1 + 0xc));
    FUN_00463b40((byte *)s_Timer_value____f__00487474);
    if (*(float *)(iVar11 + 0xc + DAT_004a3b10) <= 2.0) {
      pfVar2 = (float *)(iVar4 * 0x50 + 8 + DAT_004e5df8);
      fVar6 = pfVar2[1];
      fVar7 = pfVar2[2];
      pfVar3 = (float *)(iVar5 * 0x50 + 8 + DAT_004e5df8);
      fVar10 = *(float *)(iVar11 + 0xc + DAT_004a3b10) * 0.5 * 0.75 + 0.25;
      fVar8 = pfVar3[1];
      fVar9 = pfVar3[2];
      *param_1 = (*pfVar2 - *pfVar3) * fVar10 + *pfVar3;
      param_1[1] = (fVar6 - fVar8) * fVar10 + fVar8;
      param_1[2] = fVar10 * (fVar7 - fVar9) + fVar9;
      return;
    }
    *(int *)(iVar11 + 4 + DAT_004a3b10) = iVar4;
    *(undefined4 *)(iVar11 + 0xc + DAT_004a3b10) = 0;
  }
  pfVar2 = (float *)(iVar4 * 0x50 + 8 + DAT_004e5df8);
  *param_1 = *pfVar2;
  param_1[1] = pfVar2[1];
  param_1[2] = pfVar2[2];
  return;
}


