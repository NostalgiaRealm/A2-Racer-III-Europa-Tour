
/* ==== FUN_00444248 @ 00444248 ==== 
 * signature: undefined __register FUN_00444248(int param_1, undefined4 * param_2)
 * body: 00444248-0044430b;0044432d-00444352
 */

void FUN_00444248(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined *local_14;
  uint *local_10;
  char local_9;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10 = (uint *)0x0;
  local_14 = (undefined *)0x0;
  pcStack_28 = thunk_FUN_004034d0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x444274;
  local_8 = param_1;
  piVar2 = FUN_004441c4(param_1);
  if ((*(char *)(local_8 + 0x70) != '\0') && (*(int *)(local_8 + 0x34) == 0)) {
    puStack_30 = (undefined1 *)0x444290;
    FUN_0044470c(local_8);
  }
  puStack_30 = (undefined1 *)0x44429a;
  FUN_00442648((int)piVar2,(int *)&local_14);
  puStack_30 = (undefined1 *)0x4442a5;
  FUN_00424a84(local_14,(int *)&local_10);
  puStack_30 = (undefined1 *)0x4442b2;
  FUN_004443f0(DAT_004757ac,local_10);
  local_9 = '\x01';
  pcStack_34 = thunk_FUN_00403398;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  if (*(short *)(local_8 + 0xea) != 0) {
    puStack_30 = &stack0xfffffffc;
    (**(code **)(local_8 + 0xe8))(*(undefined4 *)(local_8 + 0xec),local_8,&local_9);
  }
  if (local_9 != '\0') {
    bVar1 = FUN_00443840(local_8,param_2);
    if (bVar1) {
      FUN_00444160();
    }
  }
  *in_FS_OFFSET = uStack_38;
  if (local_9 != '\0') {
    puStack_30 = (undefined1 *)0x444338;
    WaitMessage();
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0044435a;
  pcStack_28 = (code *)0x444352;
  FUN_00403a50((int *)&local_14,2);
  return;
}


