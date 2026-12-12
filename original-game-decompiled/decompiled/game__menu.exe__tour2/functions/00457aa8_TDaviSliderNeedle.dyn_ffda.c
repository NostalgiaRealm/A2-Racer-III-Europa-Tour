
/* ==== TDaviSliderNeedle.dyn_ffda @ 00457aa8 ==== 
 * signature: undefined __register TDaviSliderNeedle.dyn_ffda(int * param_1, byte param_2, int param_3, int param_4)
 * body: 00457aa8-00457bae
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSliderNeedle_dyn_ffda(int *param_1,byte param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  TControl_dyn_ffda((int)param_1,param_2,param_3,param_4);
  if ((param_2 & 8) != 0) {
    iVar4 = param_3 + param_1[0xc];
    iVar3 = param_1[0xd];
    if (iVar4 != param_1[0x8a]) {
      iVar2 = TForm_get_ClientWidth((int *)param_1[0x89]);
      if (iVar2 - param_1[0xe] != *(int *)(param_1[0x89] + 0x210) * 2) {
        iVar5 = (iVar4 - param_1[0x8a]) + param_1[0xc];
        iVar2 = ((int *)param_1[0x89])[0x84];
        if (iVar5 < iVar2) {
          iVar5 = iVar2;
        }
        iVar2 = TForm_get_ClientWidth((int *)param_1[0x89]);
        if ((iVar2 - param_1[0xe]) - *(int *)(param_1[0x89] + 0x210) < iVar5) {
          iVar2 = TForm_get_ClientWidth((int *)param_1[0x89]);
          iVar5 = (iVar2 - param_1[0xe]) - *(int *)(param_1[0x89] + 0x210);
        }
        if (iVar5 != param_1[0xc]) {
          param_1[0x8a] = iVar4;
          param_1[0x8b] = param_4 + iVar3;
          TControl_set_Left(param_1,iVar5);
          iVar3 = FUN_00457cec((int *)param_1[0x89],param_1[0xc]);
          piVar1 = (int *)param_1[0x89];
          piVar1[0x7f] = iVar3;
          (**(code **)(*piVar1 + 0xbc))();
        }
      }
    }
  }
  return;
}


