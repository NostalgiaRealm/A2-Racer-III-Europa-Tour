
/* ==== FUN_00446da0 @ 00446da0 ==== 
 * signature: undefined __thiscall FUN_00446da0(void * this, float param_1, float param_2, undefined4 param_3, int param_4)
 * body: 00446da0-004470c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00446da0(void *this,float param_1,float param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float10 extraout_ST0;
  longlong lVar7;
  
  if (param_1 < 0.0) {
    FUN_00463cf0((byte *)s__s__d____Illegal_dt___f__while_i_004979b8);
  }
  FUN_0047372e((double)*(float *)(DAT_0050af00 + *(int *)((int)this + 0xc) * 0xa9 + 0x78));
  __ftol();
  __ftol();
  lVar7 = __ftol();
  iVar6 = DAT_0050af00 + *(int *)((int)this + 0xc) * 0xa9;
  fVar2 = *(float *)((int)this + 0xa0);
  *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x54);
  *(float *)(iVar6 + 0x50) = (float)(extraout_ST0 + (float10)*(float *)(iVar6 + 0x50));
  *(float *)(iVar6 + 0x58) = (float)(int)lVar7 * 0.0001 + *(float *)(iVar6 + 0x58);
  if (param_4 == 0) {
    iVar6 = *(int *)((int)this + 0xc);
    *(float *)(DAT_0050af00 + iVar6 + 0x78 + iVar6 * 0xa8) =
         (_DAT_00499e98 * param_2 * fVar2) / 6.2831855 +
         *(float *)(DAT_0050af00 + iVar6 + 0x78 + iVar6 * 0xa8);
  }
  lVar7 = __ftol();
  iVar6 = (-(int)lVar7 & DAT_00499e9c) * 4;
  pfVar1 = (float *)((int)this + 0x90);
  fVar2 = *(float *)(iVar6 + DAT_0050afe0);
  fVar3 = *pfVar1;
  fVar4 = *(float *)(iVar6 + DAT_0050b028);
  *pfVar1 = *(float *)(iVar6 + DAT_0050b028) * *pfVar1 -
            *(float *)(iVar6 + DAT_0050afe0) * *(float *)((int)this + 0x98);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x94);
  fVar5 = *(float *)((int)this + 0x84);
  *(float *)((int)this + 0x98) = fVar4 * *(float *)((int)this + 0x98) + fVar2 * fVar3;
  *pfVar1 = fVar5 * *(float *)((int)this + 0xa8) * param_2 + *pfVar1;
  *(float *)((int)this + 0x94) =
       fVar5 * *(float *)((int)this + 0xac) * param_2 + *(float *)((int)this + 0x94);
  *(float *)((int)this + 0x98) =
       fVar5 * *(float *)((int)this + 0xb0) * param_2 + *(float *)((int)this + 0x98);
  *(float *)((int)this + 0xa0) =
       *(float *)((int)this + 0xb4) * *(float *)((int)this + 0x88) * param_2 +
       *(float *)((int)this + 0xa0);
  return;
}


