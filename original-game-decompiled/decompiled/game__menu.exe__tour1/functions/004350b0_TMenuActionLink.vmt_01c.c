
/* ==== TMenuActionLink.vmt_01c @ 004350b0 ==== 
 * signature: undefined TMenuActionLink.vmt_01c(void)
 * body: 004350b0-004350e3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TMenuActionLink_vmt_01c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  cVar1 = TActionLink_vmt_01c(param_1);
  uVar3 = cVar1 == '\0';
  if (!(bool)uVar3) {
    iVar2 = FUN_00403010(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_00431d04);
    FUN_00403dc8(*(uint **)(*(int *)(param_1 + 0x10) + 0x24),*(uint **)(iVar2 + 0x4c));
    if ((bool)uVar3) {
      return 1;
    }
  }
  return 0;
}


