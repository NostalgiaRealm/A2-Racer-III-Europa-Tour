
/* ==== FUN_00437938 @ 00437938 ==== 
 * signature: int __register FUN_00437938(int param_1, HMENU param_2, UINT param_3, UINT param_4, int param_5, char * param_6)
 * body: 00437938-004379de
 */

int FUN_00437938(int param_1,HMENU param_2,UINT param_3,UINT param_4,int param_5,char *param_6)

{
  undefined4 uVar1;
  UINT UVar2;
  int iVar3;
  undefined4 local_8;
  
  uVar1 = FUN_00437178(param_1);
  if ((char)uVar1 == '\0') {
    iVar3 = GetMenuStringA(param_2,param_3,param_6,param_5,param_4);
  }
  else {
    local_8 = 0;
    UVar2 = GetMenuState(param_2,param_3,param_4);
    if ((UVar2 & 0x10) == 0) {
      UVar2 = GetMenuItemID(param_2,param_3);
      if (UVar2 != 0xffffffff) {
        local_8 = FUN_00437068(param_1);
      }
    }
    else {
      GetSubMenu(param_2,param_3);
      local_8 = FUN_00437068(param_1);
    }
    if (local_8 == 0) {
      iVar3 = 0;
    }
    else {
      *param_6 = '\0';
      FUN_00408228(param_6,*(undefined **)(local_8 + 0x24),param_5);
      iVar3 = FUN_00408114(param_6);
    }
  }
  return iVar3;
}


