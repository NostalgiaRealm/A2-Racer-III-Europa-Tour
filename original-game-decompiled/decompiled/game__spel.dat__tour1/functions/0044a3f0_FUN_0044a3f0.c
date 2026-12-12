
/* ==== FUN_0044a3f0 @ 0044a3f0 ==== 
 * signature: undefined __thiscall FUN_0044a3f0(void * this, int * param_1)
 * body: 0044a3f0-0044a60d
 */

void __thiscall FUN_0044a3f0(void *this,int *param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  int *unaff_ESI;
  int iVar5;
  float *pfStack_10c;
  float *local_108;
  float *pfStack_104;
  int iStack_100;
  int aiStack_fc [12];
  int aiStack_cc [12];
  float afStack_9c [16];
  float afStack_5c [23];
  
  FUN_004730f3((char *)&local_108,4,1,param_1);
  pfVar2 = local_108;
  if (0x10 < (int)local_108) {
    FUN_00463cf0((byte *)s__s__d____Too_many_road_planes____004982f4);
    pfVar2 = pfStack_104;
  }
  iVar5 = 0;
  if (0 < (int)pfVar2) {
    pfVar2 = afStack_9c;
    do {
      fVar1 = (float)FUN_00452110(param_1,unaff_ESI);
      *pfVar2 = fVar1;
      iVar5 = iVar5 + 1;
      pfVar2 = pfVar2 + 1;
    } while (iVar5 < (int)pfStack_104);
  }
  FUN_004730f3((char *)&pfStack_10c,4,1,param_1);
  pfVar2 = pfStack_10c;
  if (0x18 < (int)pfStack_10c) {
    FUN_00463cf0((byte *)s__s__d____Too_many_land_planes____004982c0);
    pfVar2 = local_108;
  }
  iVar5 = 0;
  if (0 < (int)pfVar2) {
    pfVar2 = afStack_5c;
    do {
      fVar1 = (float)FUN_00452110(param_1,unaff_ESI);
      *pfVar2 = fVar1;
      iVar5 = iVar5 + 1;
      pfVar2 = pfVar2 + 1;
    } while (iVar5 < (int)pfStack_10c);
  }
  FUN_004730f3((char *)&local_108,4,1,param_1);
  pfVar2 = local_108;
  if (0xc < (int)local_108) {
    FUN_00463cf0((byte *)s__s__d____Too_many_extra_planes___0049828c);
    pfVar2 = pfStack_104;
  }
  iVar5 = 0;
  if (0 < (int)pfVar2) {
    piVar4 = aiStack_fc;
    do {
      iVar3 = FUN_00452110(param_1,unaff_ESI);
      *piVar4 = iVar3;
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < (int)local_108);
  }
  FUN_004730f3((char *)&iStack_100,4,1,param_1);
  iVar5 = iStack_100;
  if (0xc < iStack_100) {
    FUN_00463cf0((byte *)s__s__d____Too_many_rail_planes____00498258);
    iVar5 = aiStack_fc[0];
  }
  iVar3 = 0;
  if (0 < iVar5) {
    piVar4 = aiStack_cc;
    do {
      iVar5 = FUN_00452110(param_1,unaff_ESI);
      *piVar4 = iVar5;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
      iVar5 = iStack_100;
    } while (iVar3 < iStack_100);
  }
  FUN_0044a610(this,afStack_9c,(int *)pfStack_104,afStack_5c,pfStack_10c,aiStack_fc,(int)local_108,
               aiStack_cc,iVar5);
  if (DAT_0050ae74 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__free_all__s__d_00498218);
  }
  iVar5 = 0;
  if (0 < DAT_0050ae6c) {
    do {
      iVar5 = iVar5 + 1;
      *(undefined1 *)(DAT_0050ae78 + -1 + iVar5) = 0;
    } while (iVar5 < DAT_0050ae6c);
  }
  DAT_0050ae70 = 0;
  return;
}


