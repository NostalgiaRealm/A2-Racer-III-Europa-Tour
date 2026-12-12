
/* ==== TControlActionLink.vmt_024 @ 00426688 ==== 
 * signature: undefined TControlActionLink.vmt_024(void)
 * body: 00426688-004266ba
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
    iVar2 = FUN_00403010(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_00431d04);
    if (cVar1 == *(char *)(iVar2 + 0x51)) {
      return 1;
    }
  }
  return 0;
}


