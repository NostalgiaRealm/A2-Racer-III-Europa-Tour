
/* ==== TfrmSettingsMenu.btnOkClick @ 0045970c ==== 
 * signature: undefined TfrmSettingsMenu.btnOkClick(void)
 * body: 0045970c-00459863
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmSettingsMenu_btnOkClick(int *param_1)

{
  undefined *puVar1;
  char cVar2;
  
  puVar1 = PTR_DAT_004740ac;
  cVar2 = (**(code **)(*(int *)param_1[200] + 0xb8))();
  FUN_0046ac60(*(int *)(*(int *)puVar1 + 0x40),cVar2);
  cVar2 = (**(code **)(*(int *)param_1[0xc9] + 0xb8))();
  FUN_0046acec(*(int *)(*(int *)puVar1 + 0x40),cVar2);
  cVar2 = (**(code **)(*(int *)param_1[0xca] + 0xb8))();
  FUN_0046ac74(*(int *)(*(int *)puVar1 + 0x40),cVar2);
  cVar2 = (**(code **)(*(int *)param_1[0xbb] + 0xb8))();
  FUN_0046ad14(*(int *)(*(int *)puVar1 + 0x40),cVar2);
  FUN_0046ac88(*(int *)(*(int *)puVar1 + 0x40),*(int *)(param_1[0xbc] + 0x1fc));
  FUN_0046ad00(*(int *)(*(int *)puVar1 + 0x40),*(int *)(param_1[0xbe] + 0x1fc));
  FUN_0046acc4(*(int *)(*(int *)puVar1 + 0x40),*(int *)(param_1[0xc0] + 0x1fc));
  cVar2 = (**(code **)(*(int *)param_1[0xc5] + 0xb8))();
  if (cVar2 == '\x01') {
    FUN_0046acd8(*(int *)(*(int *)puVar1 + 0x40),0);
  }
  else {
    cVar2 = (**(code **)(*(int *)param_1[0xc6] + 0xb8))();
    if (cVar2 == '\x01') {
      FUN_0046acd8(*(int *)(*(int *)puVar1 + 0x40),1);
    }
    else {
      cVar2 = (**(code **)(*(int *)param_1[199] + 0xb8))();
      if (cVar2 == '\x01') {
        FUN_0046acd8(*(int *)(*(int *)puVar1 + 0x40),3);
      }
    }
  }
  if (*(char *)(*(int *)(*(int *)puVar1 + 0x40) + 0x14) == '\0') {
    FUN_0046ad00(*(int *)(*(int *)puVar1 + 0x40),0);
  }
  if (*PTR_DAT_00473ccc != '\0') {
    FUN_0044e4d4(*(int *)PTR_DAT_00473d78,*(int *)(*(int *)(*(int *)puVar1 + 0x40) + 0xc),
                 *(char *)(*(int *)(*(int *)puVar1 + 0x40) + 0x15));
  }
  (**(code **)(*param_1 + 0xd8))();
  return;
}


