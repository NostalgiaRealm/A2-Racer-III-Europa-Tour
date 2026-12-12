
/* ==== FUN_00415440 @ 00415440 ==== 
 * signature: void * __thiscall FUN_00415440(void * this, void * param_1)
 * body: 00415440-004156a5
 */

/* WARNING: Removing unreachable block (ram,0x0041552b) */
/* WARNING: Removing unreachable block (ram,0x00415472) */
/* WARNING: Removing unreachable block (ram,0x004155e4) */

void * __thiscall FUN_00415440(void *this,void *param_1)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  FUN_00405710(this,param_1,0,0xffffffff);
  uVar2 = *(uint *)((int)param_1 + 0x18);
  pvVar1 = (void *)((int)this + 0x10);
  if (pvVar1 == (void *)((int)param_1 + 0x10)) {
    FUN_0040d6e0(pvVar1,uVar2,0xffffffff);
    FUN_0040d6e0(pvVar1,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar3 = *(undefined4 **)((int)param_1 + 0x14);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_004812ac;
      }
      if (*(byte *)((int)puVar3 + -1) < 0xfe) {
        FUN_00405910(pvVar1,'\x01');
        puVar3 = *(undefined4 **)((int)param_1 + 0x14);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = &DAT_004812ac;
        }
        *(undefined4 **)((int)this + 0x14) = puVar3;
        *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)param_1 + 0x18);
        *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)param_1 + 0x1c);
        *(char *)((int)puVar3 + -1) = *(char *)((int)puVar3 + -1) + '\x01';
        goto LAB_00415512;
      }
    }
    uVar4 = FUN_00405980(pvVar1,uVar2,'\x01');
    if ((char)uVar4 != '\0') {
      puVar3 = *(undefined4 **)((int)param_1 + 0x14);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_004812ac;
      }
      puVar6 = *(undefined4 **)((int)this + 0x14);
      for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      FUN_00405960(pvVar1,uVar2);
    }
  }
LAB_00415512:
  pvVar1 = (void *)((int)this + 0x20);
  uVar2 = *(uint *)((int)param_1 + 0x28);
  if (pvVar1 == (void *)((int)param_1 + 0x20)) {
    FUN_0040d6e0(pvVar1,uVar2,0xffffffff);
    FUN_0040d6e0(pvVar1,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar3 = *(undefined4 **)((int)param_1 + 0x24);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_004812ac;
      }
      if (*(byte *)((int)puVar3 + -1) < 0xfe) {
        FUN_00405910(pvVar1,'\x01');
        puVar3 = *(undefined4 **)((int)param_1 + 0x24);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = &DAT_004812ac;
        }
        *(undefined4 **)((int)this + 0x24) = puVar3;
        *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)param_1 + 0x28);
        *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)param_1 + 0x2c);
        *(char *)((int)puVar3 + -1) = *(char *)((int)puVar3 + -1) + '\x01';
        goto LAB_004155cb;
      }
    }
    uVar4 = FUN_00405980(pvVar1,uVar2,'\x01');
    if ((char)uVar4 != '\0') {
      puVar3 = *(undefined4 **)((int)param_1 + 0x24);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_004812ac;
      }
      puVar6 = *(undefined4 **)((int)this + 0x24);
      for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      FUN_00405960(pvVar1,uVar2);
    }
  }
LAB_004155cb:
  pvVar1 = (void *)((int)this + 0x30);
  uVar2 = *(uint *)((int)param_1 + 0x38);
  if (pvVar1 == (void *)((int)param_1 + 0x30)) {
    FUN_0040d6e0(pvVar1,uVar2,0xffffffff);
    FUN_0040d6e0(pvVar1,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar3 = *(undefined4 **)((int)param_1 + 0x34);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_004812ac;
      }
      if (*(byte *)((int)puVar3 + -1) < 0xfe) {
        FUN_00405910(pvVar1,'\x01');
        puVar3 = *(undefined4 **)((int)param_1 + 0x34);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = &DAT_004812ac;
        }
        *(undefined4 **)((int)this + 0x34) = puVar3;
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)param_1 + 0x38);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)param_1 + 0x3c);
        *(char *)((int)puVar3 + -1) = *(char *)((int)puVar3 + -1) + '\x01';
        goto LAB_00415686;
      }
    }
    uVar4 = FUN_00405980(pvVar1,uVar2,'\x01');
    if ((char)uVar4 != '\0') {
      puVar3 = *(undefined4 **)((int)param_1 + 0x34);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_004812ac;
      }
      puVar6 = *(undefined4 **)((int)this + 0x34);
      for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      *(uint *)((int)this + 0x38) = uVar2;
      *(undefined1 *)(uVar2 + *(int *)((int)this + 0x34)) = 0;
    }
  }
LAB_00415686:
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)param_1 + 0x48);
  return this;
}


