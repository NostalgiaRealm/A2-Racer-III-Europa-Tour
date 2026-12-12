
/* ==== FUN_0044cea0 @ 0044cea0 ==== 
 * signature: int __thiscall FUN_0044cea0(void * this, int param_1, undefined4 param_2, float param_3, undefined4 param_4, float param_5)
 * body: 0044cea0-0044d17e
 */

int __thiscall
FUN_0044cea0(void *this,int param_1,undefined4 param_2,float param_3,undefined4 param_4,
            float param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = *(int *)((int)this + 8);
  if ((param_1 < 0) || (iVar2 < param_1)) {
    FUN_00463cf0((byte *)s__s__d____Illegal_start_chunk___d_004984ec);
  }
  piVar3 = *(int **)((int)this + 4);
  piVar4 = piVar3 + param_1;
  iVar1 = DAT_004e5e40 + piVar3[param_1] * 0x984;
  if ((param_3 - *(float *)(iVar1 + 0x24)) * *(float *)(iVar1 + 0x38) -
      (param_5 - *(float *)(iVar1 + 0x2c)) * *(float *)(iVar1 + 0x30) <= 0.0) {
    for (; param_1 < iVar2; param_1 = param_1 + 1) {
      iVar1 = DAT_004e5e40 + *piVar4 * 0x984;
      if (0.0 < (param_3 - *(float *)(iVar1 + 0x24)) * *(float *)(iVar1 + 0x38) -
                (param_5 - *(float *)(iVar1 + 0x2c)) * *(float *)(iVar1 + 0x30)) goto LAB_0044d166;
      piVar4 = piVar4 + 1;
    }
  }
  else {
    for (; -1 < param_1; param_1 = param_1 + -1) {
      iVar1 = DAT_004e5e40 + *piVar4 * 0x984;
      if ((param_3 - *(float *)(iVar1 + 0x24)) * *(float *)(iVar1 + 0x38) -
          (param_5 - *(float *)(iVar1 + 0x2c)) * *(float *)(iVar1 + 0x30) < 0.0) {
        return param_1;
      }
      piVar4 = piVar4 + -1;
    }
  }
  if (param_1 == 0) {
    param_1 = iVar2 + -1;
    if (-1 < param_1) {
      piVar3 = piVar3 + param_1;
      do {
        iVar2 = DAT_004e5e40 + *piVar3 * 0x984;
        if ((param_3 - *(float *)(iVar2 + 0x24)) * *(float *)(iVar2 + 0x38) -
            (param_5 - *(float *)(iVar2 + 0x2c)) * *(float *)(iVar2 + 0x30) < 0.0) {
          return param_1;
        }
        param_1 = param_1 + -1;
        piVar3 = piVar3 + -1;
      } while (-1 < param_1);
    }
  }
  else {
    param_1 = 0;
    if (0 < iVar2) {
      while (iVar1 = DAT_004e5e40 + *piVar3 * 0x984,
            (param_3 - *(float *)(iVar1 + 0x24)) * *(float *)(iVar1 + 0x38) -
            (param_5 - *(float *)(iVar1 + 0x2c)) * *(float *)(iVar1 + 0x30) <= 0.0) {
        param_1 = param_1 + 1;
        piVar3 = piVar3 + 1;
        if (iVar2 <= param_1) {
          return param_1;
        }
      }
LAB_0044d166:
      param_1 = param_1 + -1;
      if (param_1 == -1) {
        return iVar2 + -1;
      }
    }
  }
  return param_1;
}


