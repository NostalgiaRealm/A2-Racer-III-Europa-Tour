
/* ==== TDaviScrollbarThumb.dyn_ffda @ 0045086c ==== 
 * signature: undefined TDaviScrollbarThumb.dyn_ffda(void)
 * body: 0045086c-004509be
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviScrollbarThumb_dyn_ffda(int *param_1,byte param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int extraout_EDX;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  
  uVar4 = TControl_dyn_ffda((int)param_1,param_2,param_3,param_4);
  if ((param_2 & 8) != 0) {
    iVar2 = param_1[0xc];
    if (SCARRY4(param_3,param_1[0xc])) {
      uVar4 = thunk_FUN_00402738(uVar4);
    }
    iVar8 = param_4 + param_1[0xd];
    if (SCARRY4(param_4,param_1[0xd])) {
      thunk_FUN_00402738(uVar4);
    }
    if (iVar8 != param_1[0x8b]) {
      iVar5 = TForm_get_ClientHeight((int *)param_1[0x89]);
      uVar4 = iVar5 - param_1[0xf];
      if (SBORROW4(iVar5,param_1[0xf])) {
        uVar4 = thunk_FUN_00402738(uVar4);
      }
      lVar3 = (longlong)*(int *)(param_1[0x89] + 0x20c) * 2;
      iVar5 = (int)lVar3;
      if (iVar5 != lVar3) {
        uVar4 = thunk_FUN_00402738(uVar4);
        iVar5 = extraout_EDX;
      }
      uVar6 = uVar4 - iVar5;
      uVar9 = uVar6 == 0;
      if (SBORROW4(uVar4,iVar5)) {
        uVar6 = thunk_FUN_00402738(uVar6);
      }
      if (!(bool)uVar9) {
        iVar5 = iVar8 - param_1[0x8b];
        if (SBORROW4(iVar8,param_1[0x8b])) {
          uVar6 = thunk_FUN_00402738(uVar6);
        }
        iVar7 = iVar5 + param_1[0xd];
        if (SCARRY4(iVar5,param_1[0xd])) {
          thunk_FUN_00402738(uVar6);
        }
        iVar5 = ((int *)param_1[0x89])[0x83];
        if (iVar7 < iVar5) {
          iVar7 = iVar5;
        }
        iVar5 = TForm_get_ClientHeight((int *)param_1[0x89]);
        uVar4 = iVar5 - param_1[0xf];
        if (SBORROW4(iVar5,param_1[0xf])) {
          uVar4 = thunk_FUN_00402738(uVar4);
        }
        uVar6 = uVar4 - *(int *)(param_1[0x89] + 0x20c);
        if (SBORROW4(uVar4,*(int *)(param_1[0x89] + 0x20c))) {
          uVar6 = thunk_FUN_00402738(uVar6);
        }
        if ((int)uVar6 < iVar7) {
          uVar4 = TForm_get_ClientHeight((int *)param_1[0x89]);
          iVar5 = uVar4 - param_1[0xf];
          if (SBORROW4(uVar4,param_1[0xf])) {
            thunk_FUN_00402738(uVar4);
          }
          piVar1 = (int *)(param_1[0x89] + 0x20c);
          iVar7 = iVar5 - *piVar1;
          if (SBORROW4(iVar5,*piVar1)) {
            thunk_FUN_00402738(param_1[0x89]);
          }
        }
        if (iVar7 != param_1[0xd]) {
          param_1[0x8a] = param_3 + iVar2;
          param_1[0x8b] = iVar8;
          TControl_set_Top(param_1,iVar7);
          uVar4 = FUN_00450b18((int *)param_1[0x89],param_1[0xd]);
          piVar1 = (int *)param_1[0x89];
          piVar1[0x7f] = uVar4;
          (**(code **)(*piVar1 + 0xbc))();
        }
      }
    }
  }
  return;
}


