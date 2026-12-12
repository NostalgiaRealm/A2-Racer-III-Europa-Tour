
/* ==== FUN_00418660 @ 00418660 ==== 
 * signature: undefined __cdecl FUN_00418660(int param_1, float param_2, float param_3, float param_4)
 * body: 00418660-00418847
 */

void __cdecl FUN_00418660(int param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  longlong lVar7;
  
  if (DAT_004da460 == 8) {
    FUN_00416dd0(param_1);
    return;
  }
  if (DAT_004da460 != 0) {
    DAT_004da864 = 1;
    param_2 = 0.0;
    param_3 = 0.0;
  }
  DAT_004a4f04 = 0;
  iVar5 = FUN_0041a820(param_1);
  if (1 < iVar5) {
    iVar5 = param_1 * 0xc4;
    fVar2 = *(float *)(iVar5 + 0x98 + DAT_004e40e0);
    fVar3 = *(float *)(iVar5 + 0x90 + DAT_004e40e0);
    pfVar1 = (float *)(iVar5 + 0x98 + DAT_004e40e0);
    fVar2 = fVar2 * fVar2 + fVar3 * fVar3;
    if (100.0 <= fVar2) {
      if (fVar2 < 20.0) {
        param_4 = ((3.0 - fVar2 * 0.15) + 1.0) * param_4;
        fVar6 = FUN_00449130(0x4e5de0);
        *pfVar1 = (float)((float10)*pfVar1 -
                         fVar6 * (float10)*(float *)(iVar5 + 0x98 + DAT_004e40e0) * (float10)0.1);
      }
      FUN_00418060(param_1,param_4);
    }
    else {
      if (fVar2 < 5.0) {
        param_4 = fVar2 * 0.2 * param_4;
      }
      FUN_00417b90(param_1,param_4);
    }
    FUN_00418390(param_1,param_2,param_3);
    FUN_00418510(param_1);
    if (*(float *)(iVar5 + 0x98 + DAT_004e40e0) < -15.0) {
      *(undefined4 *)(iVar5 + 0x98 + DAT_004e40e0) = 0xc1700000;
    }
    iVar4 = DAT_004e40e0;
    lVar7 = __ftol();
    DAT_004a4f04 = (int)lVar7;
    if (10 < DAT_004a4f04) {
      DAT_004a4f04 = 10;
    }
    if ((DAT_004da864 != 0) && (1.0 < ABS(*(float *)(iVar5 + 0x98 + iVar4)))) {
      DAT_004a4f04 = 10;
    }
  }
  if ((DAT_004a6648 == 0) && (80.0 <= param_2)) {
    DAT_004a4f04 = 10;
  }
  return;
}


