
/* ==== FUN_004038bc @ 004038bc ==== 
 * signature: bool __register FUN_004038bc(void)
 * body: 004038bc-004038ee
 */

bool FUN_004038bc(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = DAT_004764a0;
  puVar4 = &DAT_004764a0;
  for (iVar2 = 0xb; iVar1 = DAT_00476034, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  LOCK();
  DAT_00476034 = 0;
  UNLOCK();
  return (bool)('\x01' - (iVar1 != 0));
}


