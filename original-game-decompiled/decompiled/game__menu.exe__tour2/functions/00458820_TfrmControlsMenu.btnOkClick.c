
/* ==== TfrmControlsMenu.btnOkClick @ 00458820 ==== 
 * signature: undefined __register TfrmControlsMenu.btnOkClick(int * param_1)
 * body: 00458820-00458946
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmControlsMenu_btnOkClick(int *param_1)

{
  undefined *puVar1;
  char cVar2;
  
  puVar1 = PTR_DAT_004740ac;
  cVar2 = (**(code **)(*(int *)param_1[0xbe] + 0xb8))();
  if (cVar2 == '\x01') {
    FUN_0046aeb4(*(int *)(*(int *)puVar1 + 0x44),1);
  }
  else {
    cVar2 = (**(code **)(*(int *)param_1[0xbf] + 0xb8))();
    if (cVar2 == '\x01') {
      FUN_0046aeb4(*(int *)(*(int *)puVar1 + 0x44),3);
    }
    else {
      cVar2 = (**(code **)(*(int *)param_1[0xc0] + 0xb8))();
      if (cVar2 == '\x01') {
        FUN_0046aeb4(*(int *)(*(int *)puVar1 + 0x44),2);
      }
      else {
        cVar2 = (**(code **)(*(int *)param_1[0xc1] + 0xb8))();
        if (cVar2 == '\x01') {
          FUN_0046aeb4(*(int *)(*(int *)puVar1 + 0x44),4);
        }
      }
    }
  }
  FUN_0046af40(*(int *)(*(int *)puVar1 + 0x44),*(int *)(param_1[0xc2] + 0x1fc));
  FUN_0046af54(*(int *)(*(int *)puVar1 + 0x44),param_1[0x198]);
  FUN_0046aec8(*(int *)(*(int *)puVar1 + 0x44),param_1[0x199]);
  FUN_0046af18(*(int *)(*(int *)puVar1 + 0x44),param_1[0x19a]);
  FUN_0046af2c(*(int *)(*(int *)puVar1 + 0x44),param_1[0x19b]);
  FUN_0046aedc(*(int *)(*(int *)puVar1 + 0x44),param_1[0x19c]);
  FUN_0046aef0(*(int *)(*(int *)puVar1 + 0x44),param_1[0x19d]);
  FUN_0046af04(*(int *)(*(int *)puVar1 + 0x44),param_1[0x19e]);
  (**(code **)(*param_1 + 0xd8))();
  return;
}


