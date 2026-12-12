
/* ==== FUN_00402fc2 @ 00402fc2 ==== 
 * signature: undefined __stdcall FUN_00402fc2(void)
 * body: 00402fc2-0040307a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402fc2(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_00418148 == 0) {
    FUN_004043d4();
  }
  iVar5 = 0;
  for (puVar6 = DAT_00416c10; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  _DAT_00416c44 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_00416c10;
  puVar6 = DAT_00416c10;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_00404420((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_004043f0(DAT_00416c10);
  DAT_00416c10 = (uint *)0x0;
  *puVar3 = 0;
  _DAT_00418144 = 1;
  return;
}


