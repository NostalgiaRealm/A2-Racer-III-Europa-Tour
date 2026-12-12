
/* ==== FUN_0042b900 @ 0042b900 ==== 
 * signature: undefined __cdecl FUN_0042b900(int param_1, int param_2, int param_3)
 * body: 0042b900-0042b9d6
 */

void __cdecl FUN_0042b900(int param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  float local_80 [16];
  float local_40 [16];
  
  FUN_0042b670(param_2,local_40,local_80);
  FUN_0042b720(param_3,(int)local_40,(int)local_80);
  FUN_0042b780(0,(int)local_40,(int)local_80);
  FUN_0042b800(param_1,local_40,local_80);
  iVar1 = FUN_0042b540(param_1);
  *(undefined4 *)(&DAT_004acdb0 + iVar1 * 0x1910) = 2;
  FUN_00449130(0x4e5de0);
  lVar2 = __ftol();
  iVar1 = FUN_0042b540(param_1);
  *(int *)(&DAT_004ae6b8 + iVar1 * 0x1910) = (int)lVar2;
  iVar1 = FUN_0042b540(param_1);
  *(undefined4 *)(&DAT_004ae6b4 + iVar1 * 0x1910) = 1;
  return;
}


