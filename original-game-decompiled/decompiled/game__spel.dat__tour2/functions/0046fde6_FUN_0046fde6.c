
/* ==== FUN_0046fde6 @ 0046fde6 ==== 
 * signature: int __thiscall FUN_0046fde6(void * this, int param_1)
 * body: 0046fde6-0046ff1b
 */

int __thiscall FUN_0046fde6(void *this,int param_1)

{
  void *pvVar1;
  void *pvVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int local_14;
  char *local_10;
  int local_c;
  char local_5;
  
  if (param_1 == -1) {
    return 0;
  }
  uVar4 = **(uint **)((int)this + 0x20);
  cVar6 = (char)param_1;
  if ((uVar4 != 0) && (uVar4 < **(int **)((int)this + 0x30) + uVar4)) {
    pcVar3 = (char *)FUN_00470281((int)this);
    *pcVar3 = cVar6;
    return param_1;
  }
  if (*(int **)((int)this + 0x50) == (int *)0x0) {
    return -1;
  }
  if (*(int *)((int)this + 0x38) == 0) {
    uVar4 = FUN_004743b5((int)cVar6,*(int **)((int)this + 0x50));
joined_r0x0046fed1:
    if (uVar4 != 0xffffffff) {
      return param_1;
    }
  }
  else {
    local_5 = cVar6;
    FUN_0040d6e0(*(void **)((int)this + 0x44),0,0xffffffff);
    FUN_004701c8(*(void **)((int)this + 0x44),8,'\0');
    pvVar1 = *(void **)((int)this + 0x44);
    FUN_00470330(pvVar1);
    pvVar2 = *(void **)((int)this + 0x44);
    local_c = *(int *)((int)pvVar1 + 4);
    FUN_00470330(pvVar2);
    iVar5 = (**(code **)(**(int **)((int)this + 0x38) + 0x14))
                      ((int)this + 0x40,&local_5,&stack0xfffffffc,&local_10,
                       *(undefined4 *)((int)pvVar2 + 4),
                       -(uint)(local_c != 0) & *(int *)((int)pvVar1 + 8) + local_c,&local_14);
    if (iVar5 != 0) {
      if (iVar5 != 1) {
        if (iVar5 != 3) {
          return -1;
        }
        uVar4 = FUN_004743b5((int)local_5,*(int **)((int)this + 0x50));
        goto joined_r0x0046fed1;
      }
      if (local_10 == &local_5) {
        return -1;
      }
    }
    pvVar1 = *(void **)((int)this + 0x44);
    FUN_00470330(pvVar1);
    uVar7 = local_14 - *(int *)((int)pvVar1 + 4);
    pvVar1 = *(void **)((int)this + 0x44);
    FUN_00470330(pvVar1);
    uVar4 = FUN_00472a6b(*(char **)((int)pvVar1 + 4),uVar7,1,*(int **)((int)this + 0x50));
    if (uVar4 == uVar7) {
      return param_1;
    }
  }
  return -1;
}


