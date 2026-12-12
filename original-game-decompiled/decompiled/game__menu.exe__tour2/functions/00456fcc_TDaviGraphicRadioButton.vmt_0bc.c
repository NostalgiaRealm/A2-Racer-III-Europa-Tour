
/* ==== TDaviGraphicRadioButton.vmt_0bc @ 00456fcc ==== 
 * signature: undefined __register TDaviGraphicRadioButton.vmt_0bc(int * param_1, byte param_2)
 * body: 00456fcc-00457072
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviGraphicRadioButton_vmt_0bc(int *param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != *(byte *)(param_1 + 0x89)) {
    *(byte *)(param_1 + 0x89) = param_2;
    if ((param_2 != 0) && (param_1[9] != 0)) {
      iVar1 = FUN_0042a3c0(param_1[9]);
      if (-1 < iVar1 + -1) {
        iVar5 = 0;
        do {
          piVar2 = (int *)FUN_0042a384(param_1[9],iVar5);
          uVar3 = FUN_00402fe8(piVar2,(int)&PTR_TWinControl_vmt_000_00456ccc);
          if ((char)uVar3 != '\0') {
            piVar2 = (int *)FUN_0042a384(param_1[9],iVar5);
            if (param_1 != piVar2) {
              piVar2 = (int *)FUN_0042a384(param_1[9],iVar5);
              iVar4 = FUN_00403000(piVar2,(int)&PTR_TWinControl_vmt_000_00456ccc);
              *(byte *)(iVar4 + 0x224) = param_2 ^ 1;
              piVar2 = (int *)FUN_0042a384(param_1[9],iVar5);
              piVar2 = (int *)FUN_00403000(piVar2,(int)&PTR_TWinControl_vmt_000_00456ccc);
              (**(code **)(*piVar2 + 0x78))();
            }
          }
          iVar5 = iVar5 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


