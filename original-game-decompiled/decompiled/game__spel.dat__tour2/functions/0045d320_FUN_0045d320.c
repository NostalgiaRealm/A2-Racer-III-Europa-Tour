
/* ==== FUN_0045d320 @ 0045d320 ==== 
 * signature: undefined __thiscall FUN_0045d320(void * this, int param_1)
 * body: 0045d320-0045d63c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0045d320(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int local_4;
  
  if (*(int *)this == 2) {
    iVar5 = 0;
    local_4 = 0;
    if (0 < *(int *)((int)this + 0x84)) {
      do {
        if (DAT_0050b1e4 == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
        }
        if ((param_1 < 0) || (DAT_0050b1dc <= param_1)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        }
        if (*(char *)(DAT_0050b1e8 + param_1) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        }
        *(float *)(iVar5 + 0x18 + *(int *)((int)this + 0x80)) =
             ABS(*(float *)(iVar5 + 0x18 + *(int *)((int)this + 0x80))) * _DAT_0050b228 +
             *(float *)(param_1 * 0x48 + 0x34 + DAT_0050b1d8);
        if (DAT_0050b1e4 == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
        }
        if ((param_1 < 0) || (DAT_0050b1dc <= param_1)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        }
        if (*(char *)(DAT_0050b1e8 + param_1) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        }
        iVar1 = iVar5 + 0x1c;
        iVar2 = iVar5 + 0x1c;
        iVar5 = iVar5 + 0x20;
        *(float *)(iVar2 + *(int *)((int)this + 0x80)) =
             ABS(*(float *)(iVar1 + *(int *)((int)this + 0x80))) * _DAT_0050b22c +
             *(float *)(param_1 * 0x48 + 0x38 + DAT_0050b1d8);
        local_4 = local_4 + 1;
      } while (local_4 < *(int *)((int)this + 0x84));
      return;
    }
  }
  else {
    iVar5 = 0;
    local_4 = 0;
    if (0 < *(int *)((int)this + 0x7c)) {
      do {
        if (DAT_0050b1e4 == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
        }
        if ((param_1 < 0) || (DAT_0050b1dc <= param_1)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        }
        if (*(char *)(DAT_0050b1e8 + param_1) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        }
        *(float *)(*(int *)((int)this + 0x78) + 0x18 + iVar5) =
             ABS(*(float *)(*(int *)((int)this + 0x78) + 0x18 + iVar5)) * _DAT_0050b228 +
             *(float *)(param_1 * 0x48 + 0x34 + DAT_0050b1d8);
        if (DAT_0050b1e4 == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
        }
        if ((param_1 < 0) || (DAT_0050b1dc <= param_1)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        }
        if (*(char *)(DAT_0050b1e8 + param_1) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        }
        pfVar3 = (float *)(*(int *)((int)this + 0x78) + 0x1c + iVar5);
        pfVar4 = (float *)(*(int *)((int)this + 0x78) + 0x1c + iVar5);
        iVar5 = iVar5 + 0x20;
        *pfVar4 = ABS(*pfVar3) * _DAT_0050b22c + *(float *)(param_1 * 0x48 + 0x38 + DAT_0050b1d8);
        local_4 = local_4 + 1;
      } while (local_4 < *(int *)((int)this + 0x7c));
    }
  }
  return;
}


