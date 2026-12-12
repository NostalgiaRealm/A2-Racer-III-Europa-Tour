
/* ==== unit_001_initialization @ 00405c74 ==== 
 * signature: undefined __register unit_001_initialization(void)
 * body: 00405c74-00405d5b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_001_initialization(void)

{
  WORD WVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar3 = _DAT_00475428 == 0;
  _DAT_00475428 = _DAT_00475428 + -1;
  if (bVar3) {
    DAT_00475034 = 0;
    DAT_0047503c = 0;
    _DAT_00475040 = 0;
    DAT_00475046 = 2;
    DAT_00475047 = 2;
    DAT_00475048 = 3;
    _DAT_004753f0 = 0;
    _DAT_00475400 = 1;
    _DAT_00475410 = 10;
    _DAT_00475418 = 0x80020004;
    DAT_004753e4 = 0x4046f4;
    DAT_004753e8 = thunk_FUN_00402738;
    _DAT_004753ec = 0x4046f4;
    uVar2 = FUN_00402cb8();
    if ((char)uVar2 != '\0') {
      FUN_00402ce8();
    }
    FUN_00402dac();
    FUN_0040540a((undefined4 *)&DAT_0047504c,"");
    FUN_0040540a((undefined4 *)&DAT_00475218,"");
    _DAT_0047502c = GetCommandLineA();
    WVar1 = FUN_00401328();
    DAT_00475028 = CONCAT22(extraout_var,WVar1);
    _DAT_00475020 = GetCurrentThreadId();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


