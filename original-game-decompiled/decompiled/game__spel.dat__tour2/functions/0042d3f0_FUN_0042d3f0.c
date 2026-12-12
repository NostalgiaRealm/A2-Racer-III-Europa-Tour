
/* ==== FUN_0042d3f0 @ 0042d3f0 ==== 
 * signature: int __stdcall FUN_0042d3f0(void)
 * body: 0042d3f0-0042d41e
 */

int FUN_0042d3f0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_0042ce60(iVar2);
    if (*(int *)(&DAT_004d3e20 + iVar1 * 300) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x46);
  return -1;
}


