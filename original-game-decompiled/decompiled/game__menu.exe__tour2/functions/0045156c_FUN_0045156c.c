
/* ==== FUN_0045156c @ 0045156c ==== 
 * signature: undefined __register FUN_0045156c(int * param_1, int param_2)
 * body: 0045156c-00451661
 */

void FUN_0045156c(int *param_1,int param_2)

{
  int iVar1;
  HDC hdc;
  BOOL BVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int iVar5;
  RECT *lprect;
  RECT local_20;
  
  iVar1 = param_1[0x49];
  (**(code **)(*param_1 + 0x44))(param_1,&local_20);
  local_20.top = (param_2 - param_1[0x4e]) * param_1[0x4d];
  local_20.bottom = ((param_2 - param_1[0x4e]) + 1) * param_1[0x4d];
  lprect = &local_20;
  hdc = (HDC)FUN_00417a58((int *)param_1[0x45]);
  BVar2 = RectVisible(hdc,lprect);
  if (BVar2 != 0) {
    local_20.left = 0;
    for (iVar5 = 0; iVar5 < param_1[0x46]; iVar5 = iVar5 + 1) {
      iVar3 = FUN_004516b0((int)param_1,iVar5);
      iVar3 = iVar3 + local_20.left;
      uVar4 = extraout_ECX;
      local_20.right = iVar3;
      if (*(char *)((int)param_1 + 0x131) != '\0') {
        TPen_set_Color(*(int **)(param_1[0x45] + 0x10),param_1[0x4b]);
        FUN_00417774((int *)param_1[0x45],local_20.left,local_20.bottom);
        FUN_00417714((int *)param_1[0x45],iVar3,local_20.bottom);
        FUN_00417714((int *)param_1[0x45],iVar3,local_20.top + -1);
        uVar4 = extraout_ECX_00;
      }
      FUN_00451664((int)param_1,&local_20.left,CONCAT31((int3)((uint)uVar4 >> 8),param_2 == iVar1),
                   param_2,iVar5);
      local_20.left = iVar3;
    }
  }
  return;
}


