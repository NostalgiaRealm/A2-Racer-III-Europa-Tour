
/* ==== FUN_0046ff1c @ 0046ff1c ==== 
 * signature: uint __thiscall FUN_0046ff1c(void * this, uint param_1)
 * body: 0046ff1c-0046ffc8
 */

uint __thiscall FUN_0046ff1c(void *this,uint param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = **(uint **)((int)this + 0x1c);
  if (((uVar3 == 0) || (uVar3 <= **(uint **)((int)this + 0xc))) ||
     ((param_1 != 0xffffffff && (*(byte *)(uVar3 - 1) != param_1)))) {
    if ((*(int **)((int)this + 0x50) != (int *)0x0) && (param_1 != 0xffffffff)) {
      if (*(int *)((int)this + 0x38) == 0) {
        uVar3 = FUN_004743d9(param_1 & 0xff,*(int **)((int)this + 0x50));
        if (uVar3 != 0xffffffff) {
          return param_1;
        }
      }
      else {
        pvVar1 = *(void **)((int)this + 0x44);
        iVar2 = *(int *)((int)pvVar1 + 8);
        if (iVar2 != 0) {
          FUN_00470330(pvVar1);
          uVar4 = FUN_0047035c(*(int *)((int)pvVar1 + 4),*(int **)((int)this + 0x50),iVar2);
          if ((char)uVar4 != '\0') {
            FUN_0040d6e0(*(void **)((int)this + 0x44),0,0xffffffff);
            *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x3c);
            return param_1;
          }
        }
      }
    }
    uVar3 = 0xffffffff;
  }
  else {
    FUN_00470261((int)this);
    uVar3 = -(uint)(param_1 != 0xffffffff) & param_1;
  }
  return uVar3;
}


