
/* ==== FUN_00410690 @ 00410690 ==== 
 * signature: undefined __cdecl FUN_00410690(float * param_1, int param_2, int param_3)
 * body: 00410690-0041079a
 */

void __cdecl FUN_00410690(float *param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int unaff_EDI;
  undefined4 uVar7;
  
  if (*(int *)(&DAT_004a2764 + param_2 * 0xa8) == 0x16) {
    uVar7 = 6;
  }
  else {
    uVar7 = 7;
  }
  iVar6 = FUN_00413a50(param_3,uVar7,unaff_EDI);
  if (iVar6 == -1) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    return;
  }
  pfVar1 = (float *)(param_3 * 0x50 + 8 + DAT_004e5df8);
  pfVar2 = (float *)(iVar6 * 0x50 + 8 + DAT_004e5df8);
  fVar4 = pfVar1[2];
  fVar5 = pfVar2[2];
  fVar3 = *(float *)(&DAT_004a27a4 + param_2 * 0xa8);
  *param_1 = (*pfVar2 - *pfVar1) * fVar3 * 0.4;
  param_1[1] = 0.0;
  param_1[2] = (fVar5 - fVar4) * fVar3 * 0.4;
  return;
}


