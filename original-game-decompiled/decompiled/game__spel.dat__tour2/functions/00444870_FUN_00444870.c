
/* ==== FUN_00444870 @ 00444870 ==== 
 * signature: undefined4 __thiscall FUN_00444870(void * this, int param_1)
 * body: 00444870-004448eb
 */

uint __thiscall FUN_00444870(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar1 = *(int *)(DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + param_1 * 0xc4) * 0xa9 + 4);
  uVar4 = *(uint *)((int)this + 4);
  if (0 < (int)uVar4) {
    do {
      uVar2 = FUN_00457770(&DAT_004e3a48,*(char **)(*(int *)this + iVar5 * 4));
      if ((char)uVar2 != '\0') {
        iVar3 = FUN_00457630(&DAT_004e3a48,*(char **)(*(int *)this + iVar5 * 4));
        if (iVar1 == iVar3) {
          return CONCAT31((int3)((uint)iVar3 >> 8),1);
        }
      }
      uVar4 = *(uint *)((int)this + 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar4);
  }
  return uVar4 & 0xffffff00;
}


