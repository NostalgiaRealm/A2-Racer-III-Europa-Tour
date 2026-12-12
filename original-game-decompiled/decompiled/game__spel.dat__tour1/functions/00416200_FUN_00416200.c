
/* ==== FUN_00416200 @ 00416200 ==== 
 * signature: undefined __cdecl FUN_00416200(int param_1, float param_2, float param_3)
 * body: 00416200-00416559
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00416200(int param_1,float param_2,float param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  float10 fVar5;
  float10 fVar6;
  float local_8;
  float local_4;
  
  bVar4 = DAT_004da958 != 0;
  fVar5 = FUN_00449130(0x4e5de0);
  local_4 = (float)fVar5;
  if (param_2 == 0.0) {
    iVar3 = param_1 * 0xc4;
    if (0.0 <= *(float *)(iVar3 + 0x98 + DAT_004e40e0)) {
      *(float *)(iVar3 + 0x98 + DAT_004e40e0) =
           *(float *)(iVar3 + 0x98 + DAT_004e40e0) -
           local_4 * *(float *)(&DAT_004a4f88 + DAT_004da8a4 * 0x7c);
      if (0.0 <= *(float *)(iVar3 + 0x98 + DAT_004e40e0)) goto LAB_004162e5;
    }
    else {
      *(float *)(iVar3 + 0x98 + DAT_004e40e0) =
           local_4 * *(float *)(&DAT_004a4f88 + DAT_004da8a4 * 0x7c) +
           *(float *)(iVar3 + 0x98 + DAT_004e40e0);
      if (*(float *)(iVar3 + 0x98 + DAT_004e40e0) <= 0.0) goto LAB_004162e5;
    }
    *(undefined4 *)(iVar3 + 0x98 + DAT_004e40e0) = 0;
  }
LAB_004162e5:
  if (0.0 < param_2) {
    DAT_004a6644 = '\0';
  }
  iVar3 = param_1 * 0xc4;
  fVar2 = *(float *)(iVar3 + 0x98 + DAT_004e40e0);
  fVar5 = FUN_00415b70(param_1,DAT_004a6648,&local_8);
  if (1.0 < *(float *)(iVar3 + 0x98 + DAT_004e40e0)) {
    if ((*(float *)(&DAT_004a4f78 + DAT_004da8a4 * 0x7c) < local_8) &&
       (DAT_004a6648 < (int)(bVar4 + 4))) {
      DAT_004a6648 = DAT_004a6648 + 1;
      fVar5 = FUN_00415b70(param_1,DAT_004a6648,&local_8);
    }
    if ((local_8 < *(float *)(&DAT_004a4f7c + DAT_004da8a4 * 0x7c)) && (0 < DAT_004a6648)) {
      DAT_004a6648 = DAT_004a6648 + -1;
      fVar5 = FUN_00415b70(param_1,DAT_004a6648,&local_8);
    }
  }
  fVar6 = (float10)*(float *)(&DAT_004a4f84 + DAT_004da8a4 * 0x7c);
  if ((float10)0.0 < fVar6) {
    fVar6 = -fVar6;
  }
  if (DAT_004da954 != 0) {
    fVar6 = fVar6 - (float10)0.5;
  }
  if (DAT_004da864 != 0) {
    fVar5 = (float10)0.0;
    fVar6 = (float10)0.0;
  }
  *(float *)(iVar3 + 0x98 + DAT_004e40e0) =
       (float)((fVar6 * (float10)param_3 + fVar5 * (float10)param_2) * (float10)local_4 +
              (float10)fVar2);
  if (param_3 <= 0.0) {
    DAT_004a6640 = 0;
  }
  else {
    DAT_004a6640 = 1;
    if ((ABS(*(float *)(iVar3 + 0x98 + DAT_004e40e0)) < 0.4) && (DAT_004a6644 == '\0')) {
      *(undefined4 *)(iVar3 + 0x98 + DAT_004e40e0) = 0;
      DAT_004a6644 = '\x01';
    }
    param_3 = param_3 * *(float *)(iVar3 + 0x98 + DAT_004e40e0);
    iVar1 = iVar3 + DAT_004e40e0;
    if (1000.0 < param_3) {
      param_3 = 1000.0;
    }
    fVar5 = FUN_00449130(0x4e5de0);
    *(float *)(iVar1 + 0x9c) =
         (float)((float10)*(float *)(iVar1 + 0x9c) - fVar5 * (float10)param_3 * (float10)0.5);
  }
  if (*(float *)(iVar3 + 0x98 + DAT_004e40e0) <= 0.0) {
    DAT_004a6640 = 0;
    _DAT_004a58c8 = 0x44480000;
  }
  if ((*(float *)(iVar3 + 0x98 + DAT_004e40e0) < 0.0) && (0.0 < param_2)) {
    DAT_004a6640 = 1;
  }
  if (*(float *)(iVar3 + 0x98 + DAT_004e40e0) < -13.333) {
    *(undefined4 *)(iVar3 + 0x98 + DAT_004e40e0) = 0xc15553f8;
  }
  return;
}


