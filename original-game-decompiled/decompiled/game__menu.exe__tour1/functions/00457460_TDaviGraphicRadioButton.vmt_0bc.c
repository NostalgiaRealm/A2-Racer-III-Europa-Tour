
/* ==== TDaviGraphicRadioButton.vmt_0bc @ 00457460 ==== 
 * signature: undefined __register TDaviGraphicRadioButton.vmt_0bc(int * param_1, byte param_2)
 * body: 00457460-00457517
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviGraphicRadioButton_vmt_0bc(int *param_1,byte param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != *(byte *)(param_1 + 0x89)) {
    *(byte *)(param_1 + 0x89) = param_2;
    if ((param_2 != 0) && (param_1[9] != 0)) {
      uVar1 = FUN_0042a3d0(param_1[9]);
      if (SBORROW4(uVar1,1)) {
        thunk_FUN_00402738(uVar1);
      }
      if (-1 < (int)(uVar1 - 1)) {
        iVar5 = 0;
        do {
          piVar2 = (int *)FUN_0042a394(param_1[9],iVar5);
          uVar3 = FUN_00402ff8(piVar2,(int)&PTR_TWinControl_vmt_000_00457160);
          if ((char)uVar3 != '\0') {
            piVar2 = (int *)FUN_0042a394(param_1[9],iVar5);
            if (param_1 != piVar2) {
              piVar2 = (int *)FUN_0042a394(param_1[9],iVar5);
              iVar4 = FUN_00403010(piVar2,(int)&PTR_TWinControl_vmt_000_00457160);
              *(byte *)(iVar4 + 0x224) = param_2 ^ 1;
              piVar2 = (int *)FUN_0042a394(param_1[9],iVar5);
              piVar2 = (int *)FUN_00403010(piVar2,(int)&PTR_TWinControl_vmt_000_00457160);
              (**(code **)(*piVar2 + 0x78))();
            }
          }
          iVar5 = iVar5 + 1;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


