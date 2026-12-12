
/* ==== FUN_0041fe10 @ 0041fe10 ==== 
 * signature: undefined __cdecl FUN_0041fe10(undefined4 param_1, int param_2, float param_3)
 * body: 0041fe10-00420071
 */

void __cdecl FUN_0041fe10(undefined4 param_1,int param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_ESI;
  int iVar5;
  float *pfVar6;
  float local_18;
  
  iVar5 = param_2 * 0xc4;
  iVar3 = *(int *)(iVar5 + 0xc + DAT_004e40e0) * 0xa9;
  iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_0050af00 + 4 + iVar3) * 9 + 4 + DAT_0050af98) + 8)
                   * 0x10 + DAT_0050af50);
  FUN_00457630(&DAT_004e3a48,s_CAR_REFLECT_0048b674);
  if (*(int *)(DAT_0050af98 + *(int *)(DAT_0050af00 + 4 + iVar3) * 9) < 3) {
    FUN_00463cf0((byte *)s__s__d____car_type___d__doesn_t_h_0048b6a4);
  }
  FUN_004481c0(param_2,iVar4,0,0,0,0,0,0,0,unaff_ESI);
  iVar3 = FUN_004462b0((void *)(iVar5 + DAT_004e40e0),*(int *)(iVar5 + 0x80 + DAT_004e40e0) + -1);
  *(undefined4 *)(DAT_0050af00 + iVar3 * 0xa9 + 0xa5) = 1;
  FUN_004462b0((void *)(iVar5 + DAT_004e40e0),*(int *)(iVar5 + 0x80 + DAT_004e40e0) + -1);
  iVar4 = iVar4 * 0xbc;
  iVar3 = *(int *)(iVar4 + 0x84 + DAT_0050b238);
  if (0 < iVar3) {
    pfVar6 = (float *)(*(int *)(iVar4 + 0x80 + DAT_0050b238) + 0x1c);
    iVar5 = iVar3;
    do {
      if (local_18 < pfVar6[-1]) {
        local_18 = pfVar6[-1];
      }
      if (param_3 < *pfVar6) {
        param_3 = *pfVar6;
      }
      pfVar6 = pfVar6 + 8;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (local_18 != 0.0) goto LAB_0041fff6;
  }
  local_18 = 1.0;
LAB_0041fff6:
  if (param_3 == 0.0) {
    param_3 = 1.0;
  }
  iVar5 = 0;
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(iVar4 + 0x80 + DAT_0050b238);
      iVar5 = iVar5 + 1;
      *(float *)(iVar2 + 0x18 + iVar3) = (1.0 / local_18) * *(float *)(iVar2 + 0x18 + iVar3);
      iVar2 = *(int *)(iVar4 + 0x80 + DAT_0050b238);
      pfVar6 = (float *)(iVar2 + 0x1c + iVar3);
      pfVar1 = (float *)(iVar2 + 0x1c + iVar3);
      iVar3 = iVar3 + 0x20;
      *pfVar1 = (1.0 / param_3) * *pfVar6;
    } while (iVar5 < *(int *)(iVar4 + 0x84 + DAT_0050b238));
  }
  return;
}


