
/* ==== FUN_00454910 @ 00454910 ==== 
 * signature: undefined FUN_00454910(void)
 * body: 00454910-00454934
 */

int FUN_00454910(int param_1)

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


