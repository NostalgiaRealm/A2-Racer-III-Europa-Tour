
/* ==== FUN_0043fb90 @ 0043fb90 ==== 
 * signature: undefined __cdecl FUN_0043fb90(float * param_1, float * param_2, int param_3)
 * body: 0043fb90-0043fc09
 */

void __cdecl FUN_0043fb90(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  int local_44;
  float local_40 [16];
  
  local_44 = 4;
  pfVar8 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar8 = 0.0;
    pfVar8 = pfVar8 + 1;
  }
  iVar5 = 0;
  do {
    pfVar8 = (float *)((int)local_40 + iVar5);
    iVar9 = 4;
    pfVar10 = param_2;
    do {
      iVar7 = 4;
      fVar1 = *pfVar8;
      pfVar6 = (float *)(iVar5 + param_3);
      pfVar4 = pfVar10;
      do {
        fVar2 = *pfVar6;
        fVar3 = *pfVar4;
        pfVar4 = pfVar4 + 4;
        pfVar6 = pfVar6 + 1;
        iVar7 = iVar7 + -1;
        fVar1 = fVar2 * fVar3 + fVar1;
      } while (iVar7 != 0);
      *pfVar8 = fVar1;
      pfVar8 = pfVar8 + 1;
      pfVar10 = pfVar10 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    iVar5 = iVar5 + 0x10;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  pfVar8 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *param_1 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


