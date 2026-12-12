
/* ==== FUN_004038f0 @ 004038f0 ==== 
 * signature: undefined __register FUN_004038f0(void)
 * body: 004038f0-004039d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004038f0(void)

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
  pcVar1 = DAT_00476038;
  if (bRam004764c4 == 0) {
    while (DAT_00476038 = pcVar1, pcVar1 != (code *)0x0) {
      DAT_00476038 = (code *)0x0;
      (*pcVar1)();
      pcVar1 = DAT_00476038;
    }
  }
  if (DAT_0047603c != 0) {
    FUN_0040386c();
    if (DAT_00476044 == '\0') {
      MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_00474024,s_Error_00474044,0);
    }
    else {
      puVar2 = (undefined *)FUN_00405690(&DAT_00476218,s_Runtime_error_at_00000000_00474024);
      FUN_00405613(puVar2);
    }
    DAT_0047603c = 0;
  }
  while( true ) {
    if ((bRam004764c4 == 2) && (DAT_00476034 == 0)) {
      DAT_004764ac = 0;
    }
    FUN_00403740();
    if (((bRam004764c4 < 2) || (DAT_00476034 != 0)) && (_DAT_004764b0 != (undefined4 *)0x0)) {
      FUN_00405094(_DAT_004764b0,extraout_EDX,extraout_ECX);
      if ((HMODULE)_DAT_004764b0[4] != (HMODULE)_DAT_004764b0[1]) {
        FreeLibrary((HMODULE)_DAT_004764b0[4]);
      }
    }
    FUN_00403718();
    if (bRam004764c4 == 1) {
      (*pcRam004764c8)();
    }
    if (bRam004764c4 != 0) {
      FUN_004038bc();
    }
    if (DAT_004764a0 == (undefined4 *)0x0) break;
    puVar4 = DAT_004764a0;
    puVar5 = &DAT_004764a0;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_00476034);
}


