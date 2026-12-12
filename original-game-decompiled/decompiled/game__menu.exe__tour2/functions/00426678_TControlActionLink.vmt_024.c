
/* ==== TControlActionLink.vmt_024 @ 00426678 ==== 
 * signature: undefined TControlActionLink.vmt_024(void)
 * body: 00426678-004266aa
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TControlActionLink_vmt_024(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_024(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x50))();
    iVar2 = FUN_00403000(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_00431cf4);
    if (cVar1 == *(char *)(iVar2 + 0x51)) {
      return 1;
    }
  }
  return 0;
}


