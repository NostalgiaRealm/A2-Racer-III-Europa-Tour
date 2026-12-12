
/* ==== FUN_0047910a @ 0047910a ==== 
 * signature: undefined __stdcall FUN_0047910a(void)
 * body: 0047910a-004791c2
 */

void FUN_0047910a(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_0051d1e8 == 0) {
    FUN_0047a964();
  }
  iVar5 = 0;
  for (puVar6 = DAT_0051bb28; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_0051bb5c = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_0051bb28;
  puVar6 = DAT_0051bb28;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_00477730((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_00473bdc(DAT_0051bb28);
  DAT_0051bb28 = (uint *)0x0;
  *puVar3 = 0;
  DAT_0051d1e4 = 1;
  return;
}


