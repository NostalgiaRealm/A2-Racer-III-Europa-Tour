
/* ==== FUN_0040307b @ 0040307b ==== 
 * signature: undefined __stdcall FUN_0040307b(void)
 * body: 0040307b-00403113
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040307b(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_00418148 == 0) {
    FUN_004043d4();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_00416c6c,0x104);
  _DAT_00416c54 = &DAT_00416c6c;
  pbVar2 = &DAT_00416c6c;
  if (*DAT_00418158 != 0) {
    pbVar2 = DAT_00418158;
  }
  FUN_00403114(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00403114(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_00416c3c = puVar1;
  _DAT_00416c38 = local_8 + -1;
  return;
}


