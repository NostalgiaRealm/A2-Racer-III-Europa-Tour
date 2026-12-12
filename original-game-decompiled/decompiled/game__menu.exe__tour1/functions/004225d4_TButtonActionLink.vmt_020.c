
/* ==== TButtonActionLink.vmt_020 @ 004225d4 ==== 
 * signature: undefined TButtonActionLink.vmt_020(void)
 * body: 004225d4-00422609
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TButtonActionLink_vmt_020(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_020(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0xb8))();
    iVar2 = FUN_00403010(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_00431d04);
    if (cVar1 == *(char *)(iVar2 + 0x50)) {
      return 1;
    }
  }
  return 0;
}


