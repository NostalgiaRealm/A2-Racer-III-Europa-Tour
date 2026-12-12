
/* ==== TMenuActionLink.vmt_028 @ 00435134 ==== 
 * signature: undefined4 __register TMenuActionLink.vmt_028(int param_1)
 * body: 00435134-00435162
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TMenuActionLink_vmt_028(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_028(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403000(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_00431cf4);
    if (*(int *)(iVar2 + 0x54) == *(int *)(*(int *)(param_1 + 0x10) + 0x48)) {
      return CONCAT31((int3)((uint)*(int *)(iVar2 + 0x54) >> 8),1);
    }
  }
  return 0;
}


