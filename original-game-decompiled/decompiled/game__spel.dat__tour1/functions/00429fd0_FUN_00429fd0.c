
/* ==== FUN_00429fd0 @ 00429fd0 ==== 
 * signature: undefined __fastcall FUN_00429fd0(void * param_1)
 * body: 00429fd0-0042a0ad
 */

void __fastcall FUN_00429fd0(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  int iVar8;
  int *piStack_24;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float afStack_8 [2];
  
  piVar1 = *(int **)(DAT_0050b1d8 + 4 + *(int *)((int)param_1 + 4) * 0x48);
  iVar2 = FUN_00464430(piVar1);
  if (*(char *)((int)param_1 + 0xac) == '\0') {
    FUN_00463cf0((byte *)s__s___d__Road_bounding_box_not_in_0048f2fc);
  }
  piVar6 = piVar1;
  if (0 < DAT_004e54d8) {
    iVar5 = 0;
    iVar4 = DAT_004e54d8;
    do {
      iVar8 = iVar5 + 0x24 + DAT_004e5e40;
      local_14 = *(float *)(iVar5 + 0x24 + DAT_004e5e40);
      local_10 = *(undefined4 *)(iVar8 + 4);
      local_c = *(undefined4 *)(iVar8 + 8);
      FUN_00429d60(param_1,afStack_8,&local_14);
      iVar8 = iVar2;
      piVar6 = piVar1;
      lVar7 = __ftol();
      iVar3 = (int)lVar7;
      lVar7 = __ftol();
      FUN_00429f60(param_1,(int)lVar7,iVar3,iVar8,(int)piVar6);
      iVar5 = iVar5 + 0x984;
      iVar4 = iVar4 + -1;
      piVar6 = piStack_24;
    } while (iVar4 != 0);
  }
  FUN_00464560(piVar6,iVar2);
  return;
}


