
/* ==== FUN_00401adc @ 00401adc ==== 
 * signature: undefined __register FUN_00401adc(void)
 * body: 00401adc-00401bb1;00401bb9-00401bbb
 */

void FUN_00401adc(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_0047642c == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_00476045 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00476434);
  }
  DAT_0047642c = 0;
  LocalFree(DAT_0047648c);
  DAT_0047648c = (HLOCAL)0x0;
  for (puVar1 = DAT_00476454; (undefined4 **)puVar1 != &DAT_00476454; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_004013dc(0x476454);
  FUN_004013dc(0x476464);
  FUN_004013dc(0x476490);
  puVar1 = DAT_0047644c;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0047644c = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_0047644c;
  }
  DAT_0047644c = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_00476045 != '\0') {
    uStack_14 = 0x401ba7;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00476434);
  }
  uStack_14 = 0x401bb1;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00476434);
  return;
}


