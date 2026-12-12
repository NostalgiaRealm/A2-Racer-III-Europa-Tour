
/* ==== TMenuActionLink.vmt_030 @ 004351a8 ==== 
 * signature: undefined4 __register TMenuActionLink.vmt_030(int param_1)
 * body: 004351a8-004351d6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TMenuActionLink_vmt_030(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_030(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403010(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_00431d04);
    if (*(int *)(iVar2 + 0x5c) == *(int *)(*(int *)(param_1 + 0x10) + 0x34)) {
      return CONCAT31((int3)((uint)*(int *)(iVar2 + 0x5c) >> 8),1);
    }
  }
  return 0;
}


