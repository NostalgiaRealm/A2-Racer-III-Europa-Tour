
/* ==== FUN_0040eeac @ 0040eeac ==== 
 * signature: undefined __register FUN_0040eeac(undefined * * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040eeac-0040ef41
 */

void FUN_0040eeac(undefined **param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined **ppuVar1;
  int iVar2;
  HMODULE pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined *puVar4;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte local_108 [256];
  undefined *local_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_118 = thunk_FUN_004034e0;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  if ((param_1 != &PTR_TPersistent_vmt_000_0040e4a4) && (param_1 != *(undefined ***)(param_4 + -8)))
  {
    iVar2 = param_4;
    ppuVar1 = (undefined **)FUN_00402e08((int)param_1);
    FUN_0040eeac(ppuVar1,extraout_EDX,extraout_ECX,iVar2);
    FUN_00402dcc((int)param_1,local_108);
    FUN_00403c5c((int *)&local_8,local_108);
    puVar4 = local_8;
    iVar2 = FUN_00404d84(param_1);
    pHVar3 = (HMODULE)FUN_00404d8c(iVar2);
    FUN_0040ed0c(puVar4,pHVar3,(undefined4 *)(param_4 + -4));
  }
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0040ef49;
  pcStack_118 = (code *)0x40ef41;
  FUN_00403a3c((int *)&local_8);
  return;
}


