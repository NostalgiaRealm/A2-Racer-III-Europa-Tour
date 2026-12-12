
/* ==== TMenuActionLink.vmt_020 @ 004350e4 ==== 
 * signature: undefined4 __register TMenuActionLink.vmt_020(int param_1)
 * body: 004350e4-00435112
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TMenuActionLink_vmt_020(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_020(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403010(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_00431d04);
    if (*(char *)(iVar2 + 0x50) == *(char *)(*(int *)(param_1 + 0x10) + 0x2c)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


