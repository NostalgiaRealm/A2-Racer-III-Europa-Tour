
/* ==== TCustomForm.dyn_ffd3 @ 0043d4a0 ==== 
 * signature: undefined TCustomForm.dyn_ffd3(void)
 * body: 0043d4a0-0043d4f8
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_ffd3(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *puStack_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004034d0;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if ((*(char *)(param_1 + 0x20f) == '\x01') && (*(char *)(param_1 + 0x47) != '\0')) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473d44,(int *)&puStack_8);
    piVar1 = FUN_0040aba0((int *)&DAT_0040dae0,'\x01',puStack_8);
    FUN_00403508(piVar1);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0043d500;
  pcStack_10 = (code *)0x43d4f8;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


