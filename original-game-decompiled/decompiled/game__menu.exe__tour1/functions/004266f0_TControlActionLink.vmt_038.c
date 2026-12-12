
/* ==== TControlActionLink.vmt_038 @ 004266f0 ==== 
 * signature: undefined4 __register TControlActionLink.vmt_038(int param_1)
 * body: 004266f0-0042671e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TControlActionLink_vmt_038(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_038(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403010(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_00431d04);
    if (*(char *)(iVar2 + 0x62) == *(char *)(*(int *)(param_1 + 0x10) + 0x47)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


