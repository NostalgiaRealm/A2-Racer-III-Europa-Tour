
/* ==== FUN_00414fa0 @ 00414fa0 ==== 
 * signature: undefined __thiscall FUN_00414fa0(void * this, undefined1 * param_1, uint param_2, undefined1 * param_3)
 * body: 00414fa0-00415344
 */

void __thiscall FUN_00414fa0(void *this,undefined1 *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  void *this_00;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  void *pvVar9;
  
  puVar6 = *(undefined1 **)((int)this + 8);
  if ((uint)((*(int *)((int)this + 0xc) - (int)puVar6) / 0x4c) < param_2) {
    iVar4 = *(int *)((int)this + 4);
    if ((iVar4 == 0) || (uVar5 = ((int)puVar6 - iVar4) / 0x4c, uVar5 <= param_2)) {
      uVar5 = param_2;
    }
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = ((int)puVar6 - iVar4) / 0x4c;
    }
    iVar4 = iVar4 + uVar5;
    iVar2 = iVar4;
    if (iVar4 < 0) {
      iVar2 = 0;
    }
    puVar3 = operator_new(iVar2 * 0x4c);
    puVar6 = puVar3;
    for (puVar7 = *(undefined1 **)((int)this + 4); uVar5 = param_2, puVar1 = puVar6,
        puVar7 != param_1; puVar7 = puVar7 + 0x4c) {
      FUN_00415350(puVar6,puVar7);
      puVar6 = puVar6 + 0x4c;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      FUN_00415350(puVar1,param_3);
      puVar1 = puVar1 + 0x4c;
    }
    puVar6 = puVar6 + param_2 * 0x4c;
    puVar7 = *(undefined1 **)((int)this + 8);
    for (; param_1 != puVar7; param_1 = param_1 + 0x4c) {
      FUN_00415350(puVar6,param_1);
      puVar6 = puVar6 + 0x4c;
    }
    iVar2 = *(int *)((int)this + 8);
    for (iVar8 = *(int *)((int)this + 4); iVar8 != iVar2; iVar8 = iVar8 + 0x4c) {
      FUN_00414d00(iVar8);
    }
    FUN_00471287(*(LPVOID *)((int)this + 4));
    *(undefined1 **)((int)this + 0xc) = puVar3 + iVar4 * 0x4c;
    if (*(int *)((int)this + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x4c;
    }
    *(undefined1 **)((int)this + 4) = puVar3;
    *(undefined1 **)((int)this + 8) = puVar3 + (param_2 + iVar4) * 0x4c;
    return;
  }
  if ((uint)(((int)puVar6 - (int)param_1) / 0x4c) < param_2) {
    puVar7 = param_1 + param_2 * 0x4c;
    for (puVar3 = param_1; puVar3 != puVar6; puVar3 = puVar3 + 0x4c) {
      FUN_00415350(puVar7,puVar3);
      puVar7 = puVar7 + 0x4c;
    }
    puVar6 = *(undefined1 **)((int)this + 8);
    for (iVar4 = param_2 - ((int)puVar6 - (int)param_1) / 0x4c; iVar4 != 0; iVar4 = iVar4 + -1) {
      FUN_00415350(puVar6,param_3);
      puVar6 = puVar6 + 0x4c;
    }
    puVar6 = *(undefined1 **)((int)this + 8);
    for (; param_1 != puVar6; param_1 = param_1 + 0x4c) {
      FUN_00415440(param_1,param_3);
    }
  }
  else {
    if (param_2 == 0) {
      return;
    }
    puVar7 = puVar6;
    for (puVar3 = puVar6 + param_2 * -0x4c; puVar3 != puVar6; puVar3 = puVar3 + 0x4c) {
      FUN_00415350(puVar7,puVar3);
      puVar7 = puVar7 + 0x4c;
    }
    this_00 = *(void **)((int)this + 8);
    puVar6 = (undefined1 *)((int)this_00 + param_2 * -0x4c);
    if (param_1 != puVar6) {
      puVar7 = puVar6 + 0x20;
      pvVar9 = (void *)((int)this_00 + 0x20);
      do {
        puVar6 = puVar6 + -0x4c;
        this_00 = (void *)((int)this_00 + -0x4c);
        FUN_00405710(this_00,puVar6,0,0xffffffff);
        FUN_00405710((void *)((int)pvVar9 + -0x5c),puVar7 + -0x5c,0,0xffffffff);
        FUN_00405710((void *)((int)pvVar9 + -0x4c),puVar7 + -0x4c,0,0xffffffff);
        FUN_00405710((void *)((int)pvVar9 + -0x3c),puVar7 + -0x3c,0,0xffffffff);
        *(undefined4 *)((int)pvVar9 + -0x2c) = *(undefined4 *)(puVar7 + -0x2c);
        *(undefined4 *)((int)pvVar9 + -0x28) = *(undefined4 *)(puVar7 + -0x28);
        *(undefined4 *)((int)pvVar9 + -0x24) = *(undefined4 *)(puVar7 + -0x24);
        puVar7 = puVar7 + -0x4c;
        pvVar9 = (void *)((int)pvVar9 + -0x4c);
      } while (puVar6 != param_1);
    }
    if (param_1 != param_1 + param_2 * 0x4c) {
      puVar6 = param_1 + 0x20;
      do {
        FUN_00405710(puVar6 + -0x20,param_3,0,0xffffffff);
        FUN_00405710(puVar6 + -0x10,param_3 + 0x10,0,0xffffffff);
        FUN_00405710(puVar6,param_3 + 0x20,0,0xffffffff);
        FUN_00405710(puVar6 + 0x10,param_3 + 0x30,0,0xffffffff);
        *(undefined4 *)(puVar6 + 0x20) = *(undefined4 *)(param_3 + 0x40);
        *(undefined4 *)(puVar6 + 0x24) = *(undefined4 *)(param_3 + 0x44);
        *(undefined4 *)(puVar6 + 0x28) = *(undefined4 *)(param_3 + 0x48);
        puVar7 = puVar6 + 0x2c;
        puVar6 = puVar6 + 0x4c;
      } while (puVar7 != param_1 + param_2 * 0x4c);
    }
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x4c;
  return;
}


