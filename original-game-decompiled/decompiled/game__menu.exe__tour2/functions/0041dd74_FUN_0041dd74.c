
/* ==== FUN_0041dd74 @ 0041dd74 ==== 
 * signature: undefined FUN_0041dd74(void)
 * body: 0041dd74-0041de32
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041dd74(byte param_1,undefined4 param_2,undefined *param_3)

{
  LPCSTR lpProcName;
  FARPROC pFVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_8;
  
  puStack_18 = (undefined1 *)0x41dd8a;
  puStack_8 = param_3;
  FUN_00403e5c((int)param_3);
  puStack_1c = &UNK_0041de33;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((&DAT_004756c4)[param_1] == '\0') {
    if (_DAT_004756c0 == (HMODULE)0x0) {
      pFVar1 = (FARPROC)0x0;
    }
    else {
      puStack_18 = &stack0xfffffffc;
      if (((param_1 == 0) && (puStack_18 = &stack0xfffffffc, DAT_004756cc == '\0')) &&
         (puStack_18 = &stack0xfffffffc,
         DAT_004756b4 = FUN_0041dd74(4,DAT_004756b4,"GetMonitorInfoA"), DAT_004756cc == '\0')) {
        FUN_00403a2c((int *)&puStack_8);
      }
      lpProcName = FUN_00403e6c(puStack_8);
      pFVar1 = GetProcAddress(_DAT_004756c0,lpProcName);
    }
    if ((pFVar1 != (FARPROC)0x0) && (param_1 != 0)) {
      DAT_004756cc = '\x01';
    }
    (&DAT_004756c4)[param_1] = 1;
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0041de3a;
  puStack_1c = (undefined *)0x41de32;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


