
/* ==== FUN_0042bb80 @ 0042bb80 ==== 
 * signature: undefined __cdecl FUN_0042bb80(int param_1)
 * body: 0042bb80-0042bbe3
 */

void __cdecl FUN_0042bb80(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042b540(param_1);
  *(undefined4 *)(&DAT_004acdb0 + iVar1 * 0x1910) = 0;
  iVar1 = FUN_0042b540(param_1);
  *(undefined4 *)(&DAT_004ae6b4 + iVar1 * 0x1910) = 0;
  iVar1 = FUN_0042b540(param_1);
  *(undefined4 *)(&DAT_004ae6bc + iVar1 * 0x1910) = 0;
  return;
}


