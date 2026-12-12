
/* ==== FUN_0044ec00 @ 0044ec00 ==== 
 * signature: undefined __cdecl FUN_0044ec00(int param_1, undefined4 param_2)
 * body: 0044ec00-0044edbd
 */

void __cdecl FUN_0044ec00(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  
  iVar7 = param_1 * 0xc4;
  iVar4 = FUN_004468e0(iVar7 + DAT_004e40e0);
  if (*(int *)(iVar7 + 0x3c + DAT_004e40e0) != 0) {
    if (199 < DAT_004e9a90) {
      FUN_00463cf0((byte *)s__s__d____Max_nb_of_bboxs_reached_00498a30);
    }
    iVar3 = DAT_004e9a90;
    iVar4 = iVar4 * 0xbc;
    iVar5 = DAT_004e9a90 * 0x4c;
    puVar1 = (undefined4 *)(iVar4 + 0x10 + DAT_0050b238);
    *(undefined4 *)(&DAT_004e5f30 + iVar5) = *puVar1;
    *(undefined4 *)(&DAT_004e5f34 + iVar5) = puVar1[1];
    *(undefined4 *)(&DAT_004e5f38 + iVar5) = puVar1[2];
    puVar1 = (undefined4 *)(iVar4 + 0x1c + DAT_0050b238);
    *(undefined4 *)(&DAT_004e5f3c + iVar5) = *puVar1;
    *(undefined4 *)(&DAT_004e5f40 + iVar5) = puVar1[1];
    *(undefined4 *)(&DAT_004e5f44 + iVar5) = puVar1[2];
    puVar1 = (undefined4 *)(iVar4 + 0x4c + DAT_0050b238);
    *(undefined4 *)(&DAT_004e5f48 + iVar5) = *puVar1;
    *(undefined4 *)(&DAT_004e5f4c + iVar5) = puVar1[1];
    *(undefined4 *)(&DAT_004e5f50 + iVar5) = puVar1[2];
    puVar1 = (undefined4 *)(iVar4 + 0x40 + DAT_0050b238);
    *(undefined4 *)(&DAT_004e5f54 + iVar5) = *puVar1;
    *(undefined4 *)(&DAT_004e5f58 + iVar5) = puVar1[1];
    *(undefined4 *)(&DAT_004e5f5c + iVar5) = puVar1[2];
    iVar8 = DAT_0050af00;
    iVar6 = *(int *)(iVar7 + 0xc + DAT_004e40e0) * 0xa9 + DAT_0050af00;
    *(undefined4 *)(&DAT_004e5f60 + iVar5) = *(undefined4 *)(iVar6 + 0x50);
    *(undefined4 *)(&DAT_004e5f64 + iVar5) = *(undefined4 *)(iVar6 + 0x54);
    *(undefined4 *)(&DAT_004e5f68 + iVar5) = *(undefined4 *)(iVar6 + 0x58);
    iVar7 = *(int *)(iVar7 + 0xc + DAT_004e40e0);
    pfVar2 = (float *)(iVar8 + iVar7 + 0x78 + iVar7 * 0xa8);
    if (*(float *)(iVar8 + iVar7 + 0x78 + iVar7 * 0xa8) <= 0.0) {
      FUN_0047372e((double)*pfVar2);
    }
    else {
      FUN_004738ff((double)*pfVar2);
    }
    iVar8 = iVar3 * 0x4c;
    lVar9 = __ftol();
    iVar7 = DAT_0050b238;
    (&DAT_004e5f74)[iVar3 * 0x13] = (int)lVar9;
    *(undefined4 *)(&DAT_004e5f6c + iVar8) = *(undefined4 *)(iVar4 + 0x74 + iVar7);
    DAT_004e9a90 = DAT_004e9a90 + 1;
    *(undefined4 *)(&DAT_004e5f70 + iVar8) = param_2;
    *(undefined4 *)(&DAT_004e5f78 + iVar8) = 1;
  }
  return;
}


