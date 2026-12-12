
/* ==== TWinControl.vmt_080 @ 0042cc68 ==== 
 * signature: undefined TWinControl.vmt_080(void)
 * body: 0042cc68-0042cd56
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_080(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  BOOL BVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar5;
  LONG *pLVar6;
  RECT *pRVar7;
  byte bVar8;
  LONG aLStack_48 [4];
  WINDOWPLACEMENT WStack_38;
  int iStack_c;
  int iStack_8;
  
  bVar8 = 0;
  if ((((param_2 == param_1[0xc]) && (param_3 == param_1[0xd])) && (param_5 == param_1[0xe])) &&
     (param_4 == param_1[0xf])) {
    return;
  }
  iStack_c = param_3;
  iStack_8 = param_2;
  bVar1 = FUN_0042d674((int)param_1);
  if ((bVar1) && (BVar2 = IsIconic((HWND)param_1[0x50]), BVar2 == 0)) {
    SetWindowPos((HWND)param_1[0x50],(HWND)0x0,iStack_8,iStack_c,param_5,param_4,0x14);
    uVar4 = extraout_ECX;
    uVar5 = extraout_EDX;
  }
  else {
    (**(code **)(*param_1 + 0x30))(param_1,param_5,param_4);
    param_1[0xc] = iStack_8;
    param_1[0xd] = iStack_c;
    param_1[0xe] = param_5;
    param_1[0xf] = param_4;
    bVar1 = FUN_0042d674((int)param_1);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
    if (bVar1) {
      WStack_38.length = 0x2c;
      GetWindowPlacement((HWND)param_1[0x50],&WStack_38);
      FUN_00426f14((int)param_1,aLStack_48);
      pLVar6 = aLStack_48;
      pRVar7 = &WStack_38.rcNormalPosition;
      for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
        pRVar7->left = *pLVar6;
        pLVar6 = pLVar6 + (uint)bVar8 * -2 + 1;
        pRVar7 = (RECT *)((int)pRVar7 + ((uint)bVar8 * -2 + 1) * 4);
      }
      SetWindowPlacement((HWND)param_1[0x50],&WStack_38);
      uVar4 = extraout_ECX_01;
      uVar5 = extraout_EDX_01;
    }
  }
  FUN_0040305c(param_1,uVar5,uVar4);
  return;
}


