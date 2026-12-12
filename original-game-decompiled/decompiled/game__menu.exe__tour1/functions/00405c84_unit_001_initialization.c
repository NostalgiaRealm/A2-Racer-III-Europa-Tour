
/* ==== unit_001_initialization @ 00405c84 ==== 
 * signature: undefined __register unit_001_initialization(void)
 * body: 00405c84-00405d6b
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
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar3 = _DAT_00476428 == 0;
  _DAT_00476428 = _DAT_00476428 + -1;
  if (bVar3) {
    DAT_00476034 = 0;
    DAT_0047603c = 0;
    _DAT_00476040 = 0;
    DAT_00476046 = 2;
    DAT_00476047 = 2;
    DAT_00476048 = 3;
    _DAT_004763f0 = 0;
    _DAT_00476400 = 1;
    _DAT_00476410 = 10;
    _DAT_00476418 = 0x80020004;
    DAT_004763e4 = 0x404704;
    DAT_004763e8 = thunk_FUN_00402738;
    _DAT_004763ec = 0x404704;
    uVar2 = FUN_00402cb8();
    if ((char)uVar2 != '\0') {
      FUN_00402ce8();
    }
    FUN_00402dac();
    FUN_0040541a((undefined4 *)&DAT_0047604c,"");
    FUN_0040541a((undefined4 *)&DAT_00476218,"");
    _DAT_0047602c = GetCommandLineA();
    WVar1 = FUN_00401328();
    DAT_00476028 = CONCAT22(extraout_var,WVar1);
    _DAT_00476020 = GetCurrentThreadId();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


