
/* ==== FUN_004245a0 @ 004245a0 ==== 
 * signature: undefined __cdecl FUN_004245a0(undefined4 * param_1, byte * param_2, int param_3, undefined4 param_4)
 * body: 004245a0-004247a1
 */

void __cdecl FUN_004245a0(undefined4 *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  longlong lVar9;
  undefined4 unaff_retaddr;
  uint local_8;
  uint local_4;
  
  FUN_0046a940(param_3);
  iVar2 = FUN_0046b220((char *)param_2);
  param_1[5] = iVar2;
  uVar3 = *(undefined4 *)(*(int *)(*(int *)(DAT_00510b30 + 0x68) + 0x30c) + 8);
  param_1[7] = param_4;
  param_1[6] = uVar3;
  iVar2 = FUN_0042e090();
  uVar3 = FUN_00428a90(iVar2);
  param_1[4] = uVar3;
  piVar4 = (int *)FUN_004645c0(param_1[5],param_1[6]);
  param_1[3] = piVar4;
  FUN_004645a0(piVar4);
  local_8 = FUN_00468e20(0xff,8);
  local_4 = local_8;
  iVar2 = (**(code **)(*(int *)param_1[3] + 0x74))((int *)param_1[3],8,&local_8);
  if (iVar2 != 0) {
    FUN_00463f40(iVar2);
    FUN_00463cf0((byte *)s_Error_setting_color_key__s__0048c620);
  }
  uVar5 = FUN_00468e20(0xff,8);
  FUN_00464830((int *)param_1[3],uVar5);
  iVar2 = (**(code **)(*DAT_0050b768 + 0x74))(DAT_0050b768,8,&stack0xffffffec);
  if (iVar2 != 0) {
    FUN_00463f40(iVar2);
    FUN_00463cf0((byte *)s_Error_setting_color_key__s__0048c63c);
  }
  iVar2 = FUN_0042e090();
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      uVar5 = 2;
      goto LAB_004246c3;
    }
    if (iVar2 != 2) {
      FUN_0042e090();
      FUN_00463cf0((byte *)s__s___d__Unknown_renderfocus__Foc_0048c67c);
      uVar5 = local_8;
      goto LAB_004246c3;
    }
  }
  uVar5 = 1;
LAB_004246c3:
  uVar6 = FUN_00468e20(0xff,8);
  FUN_00464940(uVar5,0,0,param_1[5],param_1[6],uVar6);
  FUN_0046ac00(uVar5,0,0,param_2);
  piVar4 = (int *)FUN_00428a90(uVar5);
  FUN_0046a5a0(piVar4,(int *)param_1[3],0,0,param_1[5],param_1[6],0);
  FUN_00449130(0x4e5de0);
  lVar9 = __ftol();
  param_1[8] = (int)lVar9;
  uVar5 = 0xffffffff;
  param_1[9] = 0;
  pbVar7 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  if (0x13 < ~uVar5 - 1) {
    iVar2 = -1;
    pbVar7 = param_2;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar1 != 0);
    FUN_00463cf0((byte *)s__s___d__String_too_long_for_gfx_L_0048c6c8);
  }
  uVar5 = 0xffffffff;
  do {
    pbVar7 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pbVar7 = param_2 + 1;
    bVar1 = *param_2;
    param_2 = pbVar7;
  } while (bVar1 != 0);
  uVar5 = ~uVar5;
  pbVar7 = pbVar7 + -uVar5;
  pbVar8 = (byte *)(param_1 + 10);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pbVar8 = *(undefined4 *)pbVar7;
    pbVar7 = pbVar7 + 4;
    pbVar8 = pbVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pbVar8 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    pbVar8 = pbVar8 + 1;
  }
  param_1[1] = unaff_retaddr;
  param_1[2] = 0;
  *param_1 = 1;
  return;
}


