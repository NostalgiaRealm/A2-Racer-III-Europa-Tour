
/* ==== FUN_0040ef54 @ 0040ef54 ==== 
 * signature: undefined __register FUN_0040ef54(undefined4 * param_1, undefined4 param_2)
 * body: 0040ef54-0040efb4
 */

void FUN_0040ef54(undefined4 *param_1,undefined4 param_2)

{
  undefined **ppuVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined1 local_d;
  undefined4 local_c;
  undefined4 *local_8;
  
  puVar2 = &stack0xfffffffc;
  puStack_14 = (undefined1 *)0x40ef6a;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040be2c(DAT_00476610);
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x40ef7d;
  puStack_14 = &stack0xfffffffc;
  FUN_0040ed94();
  pcStack_24 = thunk_FUN_004034e0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  ppuVar1 = (undefined **)FUN_00402dc8(local_8);
  local_d = FUN_0040eeac(ppuVar1,extraout_EDX,extraout_ECX,(int)puVar2);
  FUN_0040edf4();
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040efbc;
  pcStack_24 = (code *)0x40efb4;
  FUN_0040ee2c();
  return;
}


