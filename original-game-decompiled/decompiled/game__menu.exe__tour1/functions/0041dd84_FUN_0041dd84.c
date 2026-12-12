
/* ==== FUN_0041dd84 @ 0041dd84 ==== 
 * signature: undefined FUN_0041dd84(void)
 * body: 0041dd84-0041de42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041dd84(byte param_1,undefined4 param_2,undefined *param_3)

{
  LPCSTR lpProcName;
  FARPROC pFVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_8;
  
  puStack_18 = (undefined1 *)0x41dd9a;
  puStack_8 = param_3;
  FUN_00403e6c((int)param_3);
  puStack_1c = &UNK_0041de43;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((&DAT_004766c4)[param_1] == '\0') {
    if (_DAT_004766c0 == (HMODULE)0x0) {
      pFVar1 = (FARPROC)0x0;
    }
    else {
      puStack_18 = &stack0xfffffffc;
      if (((param_1 == 0) && (puStack_18 = &stack0xfffffffc, DAT_004766cc == '\0')) &&
         (puStack_18 = &stack0xfffffffc,
         DAT_004766b4 = FUN_0041dd84(4,DAT_004766b4,"GetMonitorInfoA"), DAT_004766cc == '\0')) {
        FUN_00403a3c((int *)&puStack_8);
      }
      lpProcName = FUN_00403e7c(puStack_8);
      pFVar1 = GetProcAddress(_DAT_004766c0,lpProcName);
    }
    if ((pFVar1 != (FARPROC)0x0) && (param_1 != 0)) {
      DAT_004766cc = '\x01';
    }
    (&DAT_004766c4)[param_1] = 1;
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0041de4a;
  puStack_1c = (undefined *)0x41de42;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


