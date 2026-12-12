
/* ==== TDaviScrollbarThumb.dyn_ffda @ 004505e0 ==== 
 * signature: undefined __register TDaviScrollbarThumb.dyn_ffda(int * param_1, byte param_2, int param_3, int param_4)
 * body: 004505e0-004506e6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviScrollbarThumb_dyn_ffda(int *param_1,byte param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  TControl_dyn_ffda((int)param_1,param_2,param_3,param_4);
  if ((param_2 & 8) != 0) {
    iVar3 = param_1[0xc];
    iVar5 = param_4 + param_1[0xd];
    if (iVar5 != param_1[0x8b]) {
      iVar2 = TForm_get_ClientHeight((int *)param_1[0x89]);
      if (iVar2 - param_1[0xf] != *(int *)(param_1[0x89] + 0x20c) * 2) {
        iVar4 = (iVar5 - param_1[0x8b]) + param_1[0xd];
        iVar2 = ((int *)param_1[0x89])[0x83];
        if (iVar4 < iVar2) {
          iVar4 = iVar2;
        }
        iVar2 = TForm_get_ClientHeight((int *)param_1[0x89]);
        if ((iVar2 - param_1[0xf]) - *(int *)(param_1[0x89] + 0x20c) < iVar4) {
          iVar2 = TForm_get_ClientHeight((int *)param_1[0x89]);
          iVar4 = (iVar2 - param_1[0xf]) - *(int *)(param_1[0x89] + 0x20c);
        }
        if (iVar4 != param_1[0xd]) {
          param_1[0x8a] = param_3 + iVar3;
          param_1[0x8b] = iVar5;
          TControl_set_Top(param_1,iVar4);
          iVar3 = FUN_00450824((int *)param_1[0x89],param_1[0xd]);
          piVar1 = (int *)param_1[0x89];
          piVar1[0x7f] = iVar3;
          (**(code **)(*piVar1 + 0xbc))();
        }
      }
    }
  }
  return;
}


