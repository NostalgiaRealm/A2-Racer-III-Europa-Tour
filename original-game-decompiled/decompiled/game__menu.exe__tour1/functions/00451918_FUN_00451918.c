
/* ==== FUN_00451918 @ 00451918 ==== 
 * signature: undefined __register FUN_00451918(int * param_1, int param_2)
 * body: 00451918-00451a47
 */

void FUN_00451918(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  HDC hdc;
  BOOL BVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar5;
  int extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar7;
  int iVar8;
  bool bVar9;
  RECT *lprect;
  RECT local_20;
  
  iVar1 = param_1[0x49];
  (**(code **)(*param_1 + 0x44))(param_1,&local_20);
  uVar2 = param_2 - param_1[0x4e];
  if (SBORROW4(param_2,param_1[0x4e])) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  iVar7 = param_1[0x4d];
  local_20.top = (LONG)((longlong)(int)uVar2 * (longlong)iVar7);
  if ((longlong)local_20.top != (longlong)(int)uVar2 * (longlong)iVar7) {
    uVar2 = thunk_FUN_00402738(uVar2);
    local_20.top = extraout_ECX;
    iVar7 = extraout_EDX;
  }
  uVar3 = uVar2 + 1;
  if (SCARRY4(uVar2,1)) {
    uVar3 = thunk_FUN_00402738(uVar3);
    iVar7 = extraout_EDX_00;
  }
  uVar2 = (uint)((longlong)(int)uVar3 * (longlong)iVar7);
  if ((longlong)(int)uVar2 != (longlong)(int)uVar3 * (longlong)iVar7) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  lprect = &local_20;
  local_20.bottom = uVar2;
  hdc = (HDC)FUN_00417a68((int *)param_1[0x45]);
  BVar4 = RectVisible(hdc,lprect);
  if (BVar4 != 0) {
    iVar7 = 0;
    local_20.left = 0;
    while (iVar7 < param_1[0x46]) {
      uVar2 = FUN_00451a94((int)param_1,iVar7);
      iVar8 = uVar2 + local_20.left;
      uVar6 = extraout_ECX_00;
      if (SCARRY4(uVar2,local_20.left)) {
        thunk_FUN_00402738(uVar2);
        uVar6 = extraout_ECX_01;
      }
      local_20.right = iVar8;
      if (*(char *)((int)param_1 + 0x131) != '\0') {
        TPen_set_Color(*(int **)(param_1[0x45] + 0x10),param_1[0x4b]);
        FUN_00417784((int *)param_1[0x45],local_20.left,local_20.bottom);
        uVar2 = FUN_00417724((int *)param_1[0x45],iVar8,local_20.bottom);
        iVar5 = local_20.top + -1;
        if (SBORROW4(local_20.top,1)) {
          thunk_FUN_00402738(uVar2);
          iVar5 = extraout_ECX_02;
        }
        FUN_00417724((int *)param_1[0x45],iVar8,iVar5);
        uVar6 = extraout_ECX_03;
      }
      uVar2 = FUN_00451a48((int)param_1,&local_20.left,
                           CONCAT31((int3)((uint)uVar6 >> 8),param_2 == iVar1),param_2,iVar7);
      bVar9 = SCARRY4(iVar7,1);
      iVar7 = iVar7 + 1;
      local_20.left = iVar8;
      if (bVar9) {
        thunk_FUN_00402738(uVar2);
      }
    }
  }
  return;
}


