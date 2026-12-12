
/* ==== FUN_004791c3 @ 004791c3 ==== 
 * signature: undefined __stdcall FUN_004791c3(void)
 * body: 004791c3-0047925b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004791c3(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0051d1e8 == 0) {
    FUN_0047a964();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0051bbf0,0x104);
  _DAT_0051bb6c = &DAT_0051bbf0;
  pbVar2 = &DAT_0051bbf0;
  if (*DAT_0051d1f4 != 0) {
    pbVar2 = DAT_0051d1f4;
  }
  FUN_0047925c(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_0047925c(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0051bb54 = puVar1;
  _DAT_0051bb50 = local_8 + -1;
  return;
}


