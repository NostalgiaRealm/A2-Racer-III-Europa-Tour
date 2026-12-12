
/* ==== FUN_00454da4 @ 00454da4 ==== 
 * signature: undefined FUN_00454da4(void)
 * body: 00454da4-00454dc8
 */

int FUN_00454da4(int param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  bVar1 = 0;
  do {
    if (*(char *)(param_1 + 0x1f0 + (uint)bVar1 * 0x10) != '\0') {
      iVar2 = iVar2 + 1;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 != 9);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  return iVar2;
}


