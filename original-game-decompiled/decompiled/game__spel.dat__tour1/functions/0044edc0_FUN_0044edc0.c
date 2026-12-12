
/* ==== FUN_0044edc0 @ 0044edc0 ==== 
 * signature: undefined __cdecl FUN_0044edc0(int param_1, float param_2)
 * body: 0044edc0-0044ef85
 */

void __cdecl FUN_0044edc0(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = *(int *)(DAT_004e5e40 + 0xf4 + (int)param_2 * 4 + param_1 * 0x984);
  if (199 < DAT_004e9a90) {
    FUN_00463cf0((byte *)s__s__d____Max_nb_of_bboxs_reached_00498a30);
  }
  iVar1 = DAT_004e9a90;
  iVar2 = DAT_004e9a90 * 0x4c;
  *(undefined4 *)(&DAT_004e5f30 + iVar2) = 0xc1200000;
  *(undefined4 *)(&DAT_004e5f34 + iVar2) = 0;
  *(undefined4 *)(&DAT_004e5f38 + iVar2) = 0xbf800000;
  *(undefined4 *)(&DAT_004e5f3c + iVar2) = 0;
  *(undefined4 *)(&DAT_004e5f40 + iVar2) = 0;
  *(undefined4 *)(&DAT_004e5f44 + iVar2) = 0xbf800000;
  *(undefined4 *)(&DAT_004e5f48 + iVar2) = 0;
  *(undefined4 *)(&DAT_004e5f4c + iVar2) = 0;
  *(float *)(&DAT_004e5f50 + iVar2) = param_2 + 1.0;
  *(undefined4 *)(&DAT_004e5f54 + iVar2) = 0xc1200000;
  *(undefined4 *)(&DAT_004e5f58 + iVar2) = 0;
  *(float *)(&DAT_004e5f5c + iVar2) = param_2 + 1.0;
  puVar3 = (undefined4 *)(DAT_0050aeb0 + iVar4 * 0x60);
  *(undefined4 *)(&DAT_004e5f60 + iVar2) = *puVar3;
  *(undefined4 *)(&DAT_004e5f64 + iVar2) = puVar3[1];
  *(undefined4 *)(&DAT_004e5f68 + iVar2) = puVar3[2];
  if ((float)puVar3[6] <= 0.0) {
    FUN_0047372e((double)(float)puVar3[6]);
  }
  else {
    FUN_004738ff((double)(float)puVar3[6]);
  }
  iVar4 = iVar1 * 0x4c;
  lVar5 = __ftol();
  (&DAT_004e5f74)[iVar1 * 0x13] = (int)lVar5;
  *(undefined4 *)(&DAT_004e5f6c + iVar4) = 0;
  *(undefined4 *)(&DAT_004e5f70 + iVar4) = 0xffffffff;
  *(undefined4 *)(&DAT_004e5f78 + iVar4) = 0;
  DAT_004e9a90 = DAT_004e9a90 + 1;
  return;
}


