
/* ==== TMenuActionLink.vmt_04c @ 004352cc ==== 
 * signature: undefined TMenuActionLink.vmt_04c(void)
 * body: 004352cc-004352ec
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuActionLink_vmt_04c(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x2c))();
  if (cVar1 != '\0') {
    FUN_00403a80((int *)(param_1[4] + 0x4c),param_2);
  }
  return;
}


