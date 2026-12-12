
/* ==== TfrmControlsMenu.FormShow @ 00458f3c ==== 
 * signature: undefined __register TfrmControlsMenu.FormShow(int * param_1)
 * body: 00458f3c-00459069
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmControlsMenu_FormShow(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  puVar2 = PTR_DAT_004750ac;
  TGameMenuScreen_FormShow();
  iVar1 = *(int *)(*(int *)(*(int *)puVar2 + 0x44) + 0x20);
  if (iVar1 == 1) {
    (**(code **)(*(int *)param_1[0xbe] + 0xbc))((int *)param_1[0xbe],1);
  }
  else if (iVar1 == 2) {
    (**(code **)(*(int *)param_1[0xc0] + 0xbc))((int *)param_1[0xc0],1);
  }
  else if (iVar1 == 3) {
    (**(code **)(*(int *)param_1[0xbf] + 0xbc))((int *)param_1[0xbf],1);
  }
  else if (iVar1 == 4) {
    (**(code **)(*(int *)param_1[0xc1] + 0xbc))((int *)param_1[0xc1],1);
  }
  TDaviGraphicSlider_set_Position
            ((int *)param_1[0xc2],*(int *)(*(int *)(*(int *)puVar2 + 0x44) + 0x24));
  uVar3 = (**(code **)(*(int *)param_1[0xbe] + 0xb8))();
  (**(code **)(*(int *)param_1[0xbb] + 0x60))((int *)param_1[0xbb],uVar3);
  param_1[0x198] = *(int *)(*(int *)(*(int *)puVar2 + 0x44) + 4);
  param_1[0x199] = *(int *)(*(int *)(*(int *)puVar2 + 0x44) + 8);
  param_1[0x19a] = *(int *)(*(int *)(*(int *)puVar2 + 0x44) + 0xc);
  param_1[0x19b] = *(int *)(*(int *)(*(int *)puVar2 + 0x44) + 0x10);
  param_1[0x19c] = *(int *)(*(int *)(*(int *)puVar2 + 0x44) + 0x14);
  param_1[0x19d] = *(int *)(*(int *)(*(int *)puVar2 + 0x44) + 0x18);
  param_1[0x19e] = *(int *)(*(int *)(*(int *)puVar2 + 0x44) + 0x1c);
  FUN_004597a4(param_1,'\0');
  TLabel_set_Caption(param_1[0xc5],*(uint **)(PTR_DAT_00474f60 + 0xa0));
  (**(code **)(*(int *)param_1[0xba] + 0xb4))();
  return;
}


