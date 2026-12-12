
/* ==== FUN_0043aff0 @ 0043aff0 ==== 
 * signature: undefined4 * __thiscall FUN_0043aff0(void * this, int param_1)
 * body: 0043aff0-0043b23f
 */

undefined4 * __thiscall FUN_0043aff0(void *this,int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  float in_stack_0000003c;
  float fStack00000048;
  void *pvStack00000054;
  undefined4 auStackY_88 [14];
  undefined4 uStackY_50;
  undefined4 uVar6;
  float *pfVar7;
  float *pfVar8;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480513;
  local_c = ExceptionList;
  puVar2 = (undefined4 *)&stack0x00000008;
  puVar3 = auStackY_88;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  ExceptionList = &local_c;
  FUN_0043dcd0(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_004815ec;
  *(undefined4 *)((int)this + 0x94) = 0x41a00000;
  fVar5 = FUN_0043fa60(-20.0,20.0);
  local_24 = (float)fVar5;
  fStack00000048 = in_stack_0000003c + 0.12;
  local_20 = fStack00000048;
  fVar5 = FUN_0043fa60(-*(float *)((int)this + 0x94),*(float *)((int)this + 0x94));
  local_1c = (float)fVar5;
  local_18 = local_24 * 4.0;
  fVar5 = FUN_0043fa60(20.0,30.0);
  local_14 = (float)fVar5;
  local_10 = local_1c * 4.0;
  uStackY_50 = 0x43b0e4;
  pvVar1 = operator_new(0x78);
  local_4._0_1_ = 1;
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    pfVar8 = &local_24;
    pfVar7 = &local_18;
    uVar6 = 0x3f800000;
    uStackY_50 = 0x43b117;
    pvStack00000054 = pvVar1;
    fVar5 = FUN_0043fa60(4.0,8.0);
    puVar2 = FUN_0043b480(pvVar1,(float)fVar5,uVar6,pfVar7,pfVar8);
  }
  local_4._0_1_ = 0;
  *(undefined4 **)((int)this + 0xac) = puVar2;
  if (1 < param_1) {
    pvStack00000054 = (void *)(param_1 + -1);
    do {
      fVar5 = FUN_0043fa60(-*(float *)((int)this + 0x94),*(float *)((int)this + 0x94));
      local_24 = (float)fVar5;
      local_20 = fStack00000048;
      fVar5 = FUN_0043fa60(-*(float *)((int)this + 0x94),*(float *)((int)this + 0x94));
      local_1c = (float)fVar5;
      local_18 = local_24 * 4.0;
      fVar5 = FUN_0043fa60(20.0,30.0);
      local_14 = (float)fVar5;
      local_10 = local_1c * 4.0;
      uStackY_50 = 0x43b1c6;
      pvVar1 = operator_new(0x78);
      local_4._0_1_ = 2;
      if (pvVar1 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        pfVar8 = &local_24;
        pfVar7 = &local_18;
        uVar6 = 0x3f800000;
        uStackY_50 = 0x43b1f6;
        fVar5 = FUN_0043fa60(4.0,8.0);
        puVar3 = FUN_0043b480(pvVar1,(float)fVar5,uVar6,pfVar7,pfVar8);
      }
      local_4._0_1_ = 0;
      FUN_0043d680(puVar2,(int)puVar3);
      pvStack00000054 = (void *)((int)pvStack00000054 + -1);
    } while (pvStack00000054 != (void *)0x0);
  }
  ExceptionList = local_c;
  return this;
}


