
/* ==== FUN_00405710 @ 00405710 ==== 
 * signature: void * __thiscall FUN_00405710(void * this, void * param_1, uint param_2, uint param_3)
 * body: 00405710-0040590f
 */

void * __thiscall FUN_00405710(void *this,void *param_1,uint param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (*(uint *)((int)param_1 + 8) < param_2) {
    FUN_004714be();
  }
  uVar6 = *(uint *)((int)param_1 + 8) - param_2;
  if (param_3 < uVar6) {
    uVar6 = param_3;
  }
  if (this == param_1) {
    uVar6 = uVar6 + param_2;
    if (*(uint *)((int)this + 8) < uVar6) {
      FUN_004714be();
    }
    FUN_00405bc0(this);
    iVar2 = *(int *)((int)this + 8) - uVar6;
    iVar7 = -1;
    if (iVar2 != -1) {
      iVar7 = iVar2;
    }
    if (iVar7 != 0) {
      puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6);
      FUN_00472450(puVar5,(undefined4 *)((int)puVar5 + iVar7),iVar2 - iVar7);
      uVar6 = *(int *)((int)this + 8) - iVar7;
      uVar3 = FUN_00405980(this,uVar6,'\0');
      if ((char)uVar3 != '\0') {
        *(uint *)((int)this + 8) = uVar6;
        *(undefined1 *)(uVar6 + *(int *)((int)this + 4)) = 0;
      }
    }
    FUN_00405bc0(this);
    uVar6 = *(uint *)((int)this + 8);
    if (uVar6 < param_2) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      return this;
    }
    FUN_00472450(*(undefined4 **)((int)this + 4),
                 (undefined4 *)((int)*(undefined4 **)((int)this + 4) + param_2),uVar6 - param_2);
    uVar6 = *(int *)((int)this + 8) - param_2;
    uVar3 = FUN_00405980(this,uVar6,'\0');
    if ((char)uVar3 == '\0') {
      return this;
    }
    FUN_00405960(this,uVar6);
    return this;
  }
  if ((uVar6 != 0) && (uVar6 == *(uint *)((int)param_1 + 8))) {
    puVar5 = *(undefined4 **)((int)param_1 + 4);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = &DAT_004812ac;
    }
    if (*(byte *)((int)puVar5 + -1) < 0xfe) {
      iVar7 = *(int *)((int)this + 4);
      if (iVar7 != 0) {
        cVar1 = *(char *)(iVar7 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00471287((char *)(iVar7 + -1));
        }
        else {
          *(char *)(iVar7 + -1) = cVar1 + -1;
        }
      }
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      puVar5 = *(undefined4 **)((int)param_1 + 4);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = &DAT_004812ac;
      }
      *(undefined4 **)((int)this + 4) = puVar5;
      *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)param_1 + 8);
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
      *(char *)((int)puVar5 + -1) = *(char *)((int)puVar5 + -1) + '\x01';
      return this;
    }
  }
  uVar4 = FUN_00405aa0();
  if (uVar4 < uVar6) {
    FUN_00471292();
  }
  iVar7 = *(int *)((int)this + 4);
  if (((iVar7 == 0) || (cVar1 = *(char *)(iVar7 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar6 == 0) {
      FUN_00405910(this,'\x01');
      return this;
    }
    if ((*(uint *)((int)this + 0xc) < 0x20) && (uVar6 <= *(uint *)((int)this + 0xc)))
    goto LAB_004058dc;
    FUN_00405910(this,'\x01');
  }
  else if (uVar6 == 0) {
    *(char *)(iVar7 + -1) = cVar1 + -1;
    FUN_00405910(this,'\0');
    return this;
  }
  FUN_00405ab0(uVar6);
LAB_004058dc:
  puVar5 = *(undefined4 **)((int)param_1 + 4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = &DAT_004812ac;
  }
  puVar5 = (undefined4 *)(param_2 + (int)puVar5);
  puVar8 = *(undefined4 **)((int)this + 4);
  for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar4 = uVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  *(uint *)((int)this + 8) = uVar6;
  *(undefined1 *)(uVar6 + *(int *)((int)this + 4)) = 0;
  return this;
}


