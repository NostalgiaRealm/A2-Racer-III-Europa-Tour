
/* ==== FUN_0040ef44 @ 0040ef44 ==== 
 * signature: undefined __register FUN_0040ef44(undefined4 * param_1, undefined4 param_2)
 * body: 0040ef44-0040efa4
 */

void FUN_0040ef44(undefined4 *param_1,undefined4 param_2)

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
  puStack_14 = (undefined1 *)0x40ef5a;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040be1c(DAT_00475610);
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x40ef6d;
  puStack_14 = &stack0xfffffffc;
  FUN_0040ed84();
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  ppuVar1 = (undefined **)FUN_00402db8(local_8);
  local_d = FUN_0040ee9c(ppuVar1,extraout_EDX,extraout_ECX,(int)puVar2);
  FUN_0040ede4();
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040efac;
  pcStack_24 = (code *)0x40efa4;
  FUN_0040ee1c();
  return;
}


