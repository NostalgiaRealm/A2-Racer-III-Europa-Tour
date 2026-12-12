
/* ==== FUN_00437694 @ 00437694 ==== 
 * signature: undefined4 __register FUN_00437694(HMENU param_1, uint param_2, int param_3, byte param_4, int param_5)
 * body: 00437694-004376ed
 */

undefined4 FUN_00437694(HMENU param_1,uint param_2,int param_3,byte param_4,int param_5)

{
  UINT UVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((param_2 & 0x10) == 0) {
    UVar1 = GetMenuItemID(param_1,param_3);
    if (UVar1 != 0xffffffff) {
      iVar3 = FUN_00437068(*(int *)(param_5 + -4));
    }
  }
  else {
    GetSubMenu(param_1,param_3);
    iVar3 = FUN_00437068(*(int *)(param_5 + -4));
  }
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0043b1e4((uint)param_4,*(char **)(iVar3 + 0x24));
  }
  return uVar2;
}


