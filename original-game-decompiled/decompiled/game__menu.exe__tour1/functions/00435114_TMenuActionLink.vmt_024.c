
/* ==== TMenuActionLink.vmt_024 @ 00435114 ==== 
 * signature: undefined4 __register TMenuActionLink.vmt_024(int param_1)
 * body: 00435114-00435142
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TMenuActionLink_vmt_024(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_024(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403010(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_00431d04);
    if (*(char *)(iVar2 + 0x51) == *(char *)(*(int *)(param_1 + 0x10) + 0x2d)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


