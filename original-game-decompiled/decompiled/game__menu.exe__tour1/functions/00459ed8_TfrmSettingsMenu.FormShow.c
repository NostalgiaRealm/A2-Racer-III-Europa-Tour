
/* ==== TfrmSettingsMenu.FormShow @ 00459ed8 ==== 
 * signature: undefined __register TfrmSettingsMenu.FormShow(int param_1)
 * body: 00459ed8-0045a071
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmSettingsMenu_FormShow(int param_1)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_004750ac;
  TGameMenuScreen_FormShow();
  (**(code **)(**(int **)(param_1 + 800) + 0xbc))
            (*(int **)(param_1 + 800),*(undefined1 *)(*(int *)(*(int *)puVar2 + 0x40) + 0x15));
  (**(code **)(**(int **)(param_1 + 0x324) + 0xbc))
            (*(int **)(param_1 + 0x324),*(undefined1 *)(*(int *)(*(int *)puVar2 + 0x40) + 0x14));
  (**(code **)(**(int **)(param_1 + 0x328) + 0xbc))
            (*(int **)(param_1 + 0x328),*(undefined1 *)(*(int *)(*(int *)puVar2 + 0x40) + 0x17));
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0xbc))
            (*(int **)(param_1 + 0x2ec),*(undefined1 *)(*(int *)(*(int *)puVar2 + 0x40) + 0x18));
  TDaviGraphicSlider_set_Position
            (*(int **)(param_1 + 0x2f0),*(int *)(*(int *)(*(int *)puVar2 + 0x40) + 0xc));
  TDaviGraphicSlider_set_Position
            (*(int **)(param_1 + 0x2f8),*(int *)(*(int *)(*(int *)puVar2 + 0x40) + 8));
  TDaviGraphicSlider_set_Position
            (*(int **)(param_1 + 0x300),*(int *)(*(int *)(*(int *)puVar2 + 0x40) + 0x10));
  if (*PTR_DAT_00474ccc == '\0') {
    TDaviGraphicSlider_set_Position(*(int **)(param_1 + 0x2f0),0);
    (**(code **)(**(int **)(param_1 + 0x2f0) + 0x60))(*(int **)(param_1 + 0x2f0),0);
    TDaviGraphicSlider_set_Position(*(int **)(param_1 + 0x2f8),0);
    (**(code **)(**(int **)(param_1 + 0x2f8) + 0x60))(*(int **)(param_1 + 0x2f8),0);
    TDaviGraphicSlider_set_Position(*(int **)(param_1 + 0x300),0);
    (**(code **)(**(int **)(param_1 + 0x300) + 0x60))(*(int **)(param_1 + 0x300),0);
  }
  iVar1 = *(int *)(*(int *)(*(int *)puVar2 + 0x40) + 4);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x314) + 0xbc))(*(int **)(param_1 + 0x314),1);
  }
  else if (iVar1 == 1) {
    (**(code **)(**(int **)(param_1 + 0x318) + 0xbc))(*(int **)(param_1 + 0x318),1);
  }
  else if (iVar1 == 3) {
    (**(code **)(**(int **)(param_1 + 0x31c) + 0xbc))(*(int **)(param_1 + 0x31c),1);
  }
  TLabel_set_Caption(*(int *)(param_1 + 0x338),*(uint **)(PTR_DAT_00474f60 + 0xac));
  TLabel_set_Caption(*(int *)(param_1 + 0x33c),*(uint **)(PTR_DAT_00474f60 + 0xb0));
  TLabel_set_Caption(*(int *)(param_1 + 0x340),*(uint **)(PTR_DAT_00474f60 + 0xb4));
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  return;
}


