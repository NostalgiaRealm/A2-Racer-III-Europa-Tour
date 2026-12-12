
/* ==== FUN_0042d950 @ 0042d950 ==== 
 * signature: undefined __stdcall FUN_0042d950(void)
 * body: 0042d950-0042d977
 */

void FUN_0042d950(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_0042ce60(iVar2);
    iVar2 = iVar2 + 1;
    *(undefined4 *)(&DAT_004d3e20 + iVar1 * 300) = 0;
  } while (iVar2 < 0x46);
  return;
}


