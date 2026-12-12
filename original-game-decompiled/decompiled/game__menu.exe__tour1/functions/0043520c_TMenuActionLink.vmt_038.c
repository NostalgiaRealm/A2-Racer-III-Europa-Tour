
/* ==== TMenuActionLink.vmt_038 @ 0043520c ==== 
 * signature: undefined TMenuActionLink.vmt_038(void)
 * body: 0043520c-0043523a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TMenuActionLink_vmt_038(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_038(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403010(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_00431d04);
    if (*(char *)(iVar2 + 0x62) == *(char *)(*(int *)(param_1 + 0x10) + 0x30)) {
      return 1;
    }
  }
  return 0;
}


