
/* ==== FUN_004038ac @ 004038ac ==== 
 * signature: bool __register FUN_004038ac(void)
 * body: 004038ac-004038de
 */

bool FUN_004038ac(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = DAT_004754a0;
  puVar4 = &DAT_004754a0;
  for (iVar2 = 0xb; iVar1 = DAT_00475034, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  LOCK();
  DAT_00475034 = 0;
  UNLOCK();
  return (bool)('\x01' - (iVar1 != 0));
}


