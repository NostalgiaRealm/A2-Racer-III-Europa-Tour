
/* ==== FUN_0040138c @ 0040138c ==== 
 * signature: int * __register FUN_0040138c(void)
 * body: 0040138c-004013da
 */

int * FUN_0040138c(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_00476450 == (int *)0x0) {
    puVar1 = LocalAlloc(0,0x644);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    *puVar1 = DAT_0047644c;
    iVar3 = 0;
    DAT_0047644c = puVar1;
    do {
      piVar2 = puVar1 + iVar3 * 4 + 1;
      *piVar2 = (int)DAT_00476450;
      iVar3 = iVar3 + 1;
      DAT_00476450 = piVar2;
    } while (iVar3 != 100);
  }
  piVar2 = DAT_00476450;
  DAT_00476450 = (int *)*DAT_00476450;
  return piVar2;
}


