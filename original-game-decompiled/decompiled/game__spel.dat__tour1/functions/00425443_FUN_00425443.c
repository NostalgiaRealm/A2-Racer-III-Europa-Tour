
/* ==== FUN_00425443 @ 00425443 ==== 
 * signature: undefined __stdcall FUN_00425443(void)
 * body: 00425443-00425662
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00425443(void)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  longlong lVar4;
  undefined4 uVar5;
  float local_18;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_004a809c = DAT_0048bdc0;
  FUN_00422390(1);
  iVar3 = DAT_004a7590;
  DAT_004a7bb8 = DAT_004a75d0;
  if (*(int *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + 0x70 + DAT_004e5eb8) == 0) {
    fVar2 = 0.0;
    local_18 = 0.0;
    local_10 = 0.0;
  }
  else {
    pfVar1 = (float *)FUN_0044e0e0((void *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + DAT_004e5eb8),
                                   &local_c,unaff_EDI);
    local_18 = *pfVar1;
    fVar2 = pfVar1[1];
    local_10 = pfVar1[2];
  }
  local_c = 0;
  local_8 = 0x41a00000;
  local_4 = 0;
  uVar5 = *(undefined4 *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4);
  iVar3 = iVar3 * 0x160;
  FUN_0044e1b0((void *)(iVar3 + DAT_004e5eb8),uVar5,0,0x41a00000,0);
  FUN_0044e0b0((void *)(DAT_004e5eb8 + iVar3),uVar5,local_18,fVar2,local_10);
  _DAT_004a8084 = SQRT(local_18 * local_18 + local_10 * local_10);
  FUN_00449130(0x4e5de0);
  lVar4 = __ftol();
  DAT_004a8088 = (int)lVar4;
  _DAT_004a807c = (float)(int)(0x708 / (longlong)DAT_004a8088);
  if (*(int *)(DAT_004e40e0 + DAT_004da8a0 * 0xc4 + 0x1c) <
      *(int *)(DAT_004e40e0 + 0x20 + DAT_004da8a0 * 0xc4)) {
    _DAT_004a807c = -_DAT_004a807c;
  }
  if (DAT_004da8ac < 0) {
    _DAT_004a807c = -_DAT_004a807c;
  }
  DAT_004a808c = 0;
  _DAT_004a8070 = 20.0 / (float)DAT_004a8088;
  FUN_0044e260(iVar3 + DAT_004e5eb8);
  FUN_00425300();
  uVar5 = 4;
  FUN_00421810(4);
  DAT_004a8090 = 0;
  DAT_004a8094 = *(undefined4 *)(DAT_004e40e0 + 0x34 + DAT_004da8a0 * 0xc4);
  *(undefined4 *)(DAT_004e40e0 + 0x34 + DAT_004da8a0 * 0xc4) = 1;
  FUN_0042ed50(2,200,1,uVar5);
  return;
}


