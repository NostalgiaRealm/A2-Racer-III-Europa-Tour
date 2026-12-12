
/* ==== FUN_00445110 @ 00445110 ==== 
 * signature: undefined4 __thiscall FUN_00445110(void * this, undefined4 param_1)
 * body: 00445110-00445126
 */

uint __thiscall FUN_00445110(void *this,uint param_1)

{
  undefined3 uVar2;
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)((int)this + 4) != 0) {
    uVar2 = (undefined3)(param_1 >> 8);
    uVar1 = param_1;
    switch(param_1) {
    case 0:
      uVar1 = CONCAT31(uVar2,*(char *)((int)this + 0x14));
      if (*(char *)((int)this + 0x14) != '\0') {
        return CONCAT31(uVar2,1);
      }
      break;
    case 1:
      uVar1 = CONCAT31(uVar2,*(char *)((int)this + 0x15));
      if (*(char *)((int)this + 0x15) != '\0') {
        return CONCAT31(uVar2,1);
      }
      break;
    case 2:
      uVar1 = CONCAT31(uVar2,*(char *)((int)this + 0x16));
      if (*(char *)((int)this + 0x16) != '\0') {
        return CONCAT31(uVar2,1);
      }
      break;
    case 3:
      uVar1 = CONCAT31(uVar2,*(char *)((int)this + 0x17));
      if (*(char *)((int)this + 0x17) != '\0') {
        return CONCAT31(uVar2,1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}


