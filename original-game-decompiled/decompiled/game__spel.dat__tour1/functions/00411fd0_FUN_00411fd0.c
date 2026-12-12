
/* ==== FUN_00411fd0 @ 00411fd0 ==== 
 * signature: undefined1 * __thiscall FUN_00411fd0(void * this, undefined1 * param_1)
 * body: 00411fd0-004120e9
 */

/* WARNING: Removing unreachable block (ram,0x00411ff7) */

undefined1 * __thiscall FUN_00411fd0(void *this,undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  uVar5 = *(uint *)(param_1 + 8);
  if (this == param_1) {
    if (uVar5 != 0) {
      FUN_004714be();
    }
    FUN_00405bc0(this);
    iVar1 = *(int *)((int)this + 8) - uVar5;
    iVar6 = -1;
    if (iVar1 != -1) {
      iVar6 = iVar1;
    }
    if (iVar6 != 0) {
      puVar3 = (undefined4 *)(*(int *)((int)this + 4) + uVar5);
      FUN_00472450(puVar3,(undefined4 *)((int)puVar3 + iVar6),iVar1 - iVar6);
      uVar5 = *(int *)((int)this + 8) - iVar6;
      uVar2 = FUN_00405980(this,uVar5,'\0');
      if ((char)uVar2 != '\0') {
        FUN_00405960(this,uVar5);
      }
    }
    FUN_00405bc0(this);
    return this;
  }
  if (uVar5 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = &DAT_004812ac;
    }
    if (*(byte *)((int)puVar3 + -1) < 0xfe) {
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      puVar3 = *(undefined4 **)(param_1 + 4);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_004812ac;
      }
      *(undefined4 **)((int)this + 4) = puVar3;
      *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(char *)((int)puVar3 + -1) = *(char *)((int)puVar3 + -1) + '\x01';
      return this;
    }
  }
  uVar2 = FUN_00405980(this,uVar5,'\x01');
  if ((char)uVar2 != '\0') {
    puVar3 = *(undefined4 **)(param_1 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = &DAT_004812ac;
    }
    puVar7 = *(undefined4 **)((int)this + 4);
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    FUN_00405960(this,uVar5);
  }
  return this;
}


