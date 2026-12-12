
/* ==== FUN_004038e0 @ 004038e0 ==== 
 * signature: undefined __register FUN_004038e0(void)
 * body: 004038e0-004039c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004038e0(void)

{
  code *pcVar1;
  undefined *puVar2;
  undefined1 *extraout_ECX;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  pcVar1 = DAT_00475038;
  if (bRam004754c4 == 0) {
    while (DAT_00475038 = pcVar1, pcVar1 != (code *)0x0) {
      DAT_00475038 = (code *)0x0;
      (*pcVar1)();
      pcVar1 = DAT_00475038;
    }
  }
  if (DAT_0047503c != 0) {
    FUN_0040385c();
    if (DAT_00475044 == '\0') {
      MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_00473024,s_Error_00473044,0);
    }
    else {
      puVar2 = (undefined *)FUN_00405680(&DAT_00475218,s_Runtime_error_at_00000000_00473024);
      FUN_00405603(puVar2);
    }
    DAT_0047503c = 0;
  }
  while( true ) {
    if ((bRam004754c4 == 2) && (DAT_00475034 == 0)) {
      DAT_004754ac = 0;
    }
    FUN_00403730();
    if (((bRam004754c4 < 2) || (DAT_00475034 != 0)) && (_DAT_004754b0 != (undefined4 *)0x0)) {
      FUN_00405084(_DAT_004754b0,extraout_EDX,extraout_ECX);
      if ((HMODULE)_DAT_004754b0[4] != (HMODULE)_DAT_004754b0[1]) {
        FreeLibrary((HMODULE)_DAT_004754b0[4]);
      }
    }
    FUN_00403708();
    if (bRam004754c4 == 1) {
      (*pcRam004754c8)();
    }
    if (bRam004754c4 != 0) {
      FUN_004038ac();
    }
    if (DAT_004754a0 == (undefined4 *)0x0) break;
    puVar4 = DAT_004754a0;
    puVar5 = &DAT_004754a0;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_00475034);
}


