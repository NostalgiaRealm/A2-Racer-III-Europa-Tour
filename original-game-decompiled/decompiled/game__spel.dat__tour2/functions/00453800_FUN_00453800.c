
/* ==== FUN_00453800 @ 00453800 ==== 
 * signature: undefined __thiscall FUN_00453800(void * this, uint param_1)
 * body: 00453800-00453a6d
 */

/* WARNING: Removing unreachable block (ram,0x004538bc) */
/* WARNING: Removing unreachable block (ram,0x00453979) */

void __thiscall FUN_00453800(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  LPCSTR pCVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  FUN_004548d0((uint)(*(int *)this != 0),(byte *)s__s___d__Sound_types_not_allocate_00499340);
  FUN_00454880(*(int *)((int)this + 4),0,*(int *)((int)this + 8) + -1);
  pCVar8 = *(LPCSTR *)(param_1 + 0x1c);
  if (pCVar8 == (LPCSTR)0x0) {
    pCVar8 = "";
  }
  iVar1 = FUN_0046d290(pCVar8);
  FUN_004548d0(iVar1,(byte *)s__s___d__Can_t_find_filename__s_w_00499300);
  iVar1 = *(int *)((int)this + 4);
  *(int *)((int)this + 4) = iVar1 + 1;
  iVar1 = *(int *)this + iVar1 * 0x38;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  pvVar6 = (void *)(iVar1 + 0x18);
  uVar9 = *(uint *)(param_1 + 0x20);
  if (pvVar6 == (void *)(param_1 + 0x18)) {
    FUN_0040d6e0(pvVar6,uVar9,0xffffffff);
    FUN_0040d6e0(pvVar6,0,0);
  }
  else {
    if (uVar9 != 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x1c);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = &DAT_004812ac;
      }
      if (*(byte *)((int)puVar5 + -1) < 0xfe) {
        FUN_00405910(pvVar6,'\x01');
        puVar5 = *(undefined4 **)(param_1 + 0x1c);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = &DAT_004812ac;
        }
        *(undefined4 **)(iVar1 + 0x1c) = puVar5;
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
        *(char *)((int)puVar5 + -1) = *(char *)((int)puVar5 + -1) + '\x01';
        goto LAB_00453964;
      }
    }
    uVar3 = FUN_00405980(pvVar6,uVar9,'\x01');
    if ((char)uVar3 != '\0') {
      puVar5 = *(undefined4 **)(param_1 + 0x1c);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = &DAT_004812ac;
      }
      puVar10 = *(undefined4 **)(iVar1 + 0x1c);
      for (uVar4 = uVar9 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar10 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar4 = uVar9 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      *(uint *)(iVar1 + 0x20) = uVar9;
      *(undefined1 *)(*(int *)(iVar1 + 0x1c) + uVar9) = 0;
    }
  }
LAB_00453964:
  uVar9 = *(uint *)(param_1 + 0x30);
  pvVar6 = (void *)(iVar1 + 0x28);
  if (pvVar6 == (void *)(param_1 + 0x28)) {
    if (*(uint *)(iVar1 + 0x30) < uVar9) {
      FUN_004714be();
    }
    FUN_00405bc0(pvVar6);
    iVar2 = *(int *)(iVar1 + 0x30) - uVar9;
    iVar7 = -1;
    if (iVar2 != -1) {
      iVar7 = iVar2;
    }
    if (iVar7 != 0) {
      puVar5 = (undefined4 *)(uVar9 + *(int *)(iVar1 + 0x2c));
      FUN_00472450(puVar5,(undefined4 *)((int)puVar5 + iVar7),iVar2 - iVar7);
      uVar9 = *(int *)(iVar1 + 0x30) - iVar7;
      uVar3 = FUN_00405980(pvVar6,uVar9,'\0');
      if ((char)uVar3 != '\0') {
        FUN_00405960(pvVar6,uVar9);
      }
    }
    FUN_0040d6e0(pvVar6,0,0);
    return;
  }
  if (uVar9 != 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = &DAT_004812ac;
    }
    if (*(byte *)((int)puVar5 + -1) < 0xfe) {
      FUN_00405910(pvVar6,'\x01');
      puVar5 = *(undefined4 **)(param_1 + 0x2c);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = &DAT_004812ac;
      }
      *(undefined4 **)(iVar1 + 0x2c) = puVar5;
      *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
      *(char *)((int)puVar5 + -1) = *(char *)((int)puVar5 + -1) + '\x01';
      return;
    }
  }
  uVar3 = FUN_00405980(pvVar6,uVar9,'\x01');
  if ((char)uVar3 != '\0') {
    puVar5 = &DAT_004812ac;
    if (*(undefined4 **)(param_1 + 0x2c) != (undefined4 *)0x0) {
      puVar5 = *(undefined4 **)(param_1 + 0x2c);
    }
    puVar10 = *(undefined4 **)(iVar1 + 0x2c);
    for (uVar4 = uVar9 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar10 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar10 = puVar10 + 1;
    }
    for (uVar4 = uVar9 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    *(uint *)(iVar1 + 0x30) = uVar9;
    *(undefined1 *)(*(int *)(iVar1 + 0x2c) + uVar9) = 0;
  }
  return;
}


