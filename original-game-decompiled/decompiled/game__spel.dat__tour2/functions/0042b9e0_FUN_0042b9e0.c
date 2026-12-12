
/* ==== FUN_0042b9e0 @ 0042b9e0 ==== 
 * signature: undefined __cdecl FUN_0042b9e0(int param_1, int param_2, int param_3)
 * body: 0042b9e0-0042ba91
 */

void __cdecl FUN_0042b9e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  float local_80 [16];
  float local_40 [16];
  
  iVar1 = FUN_0042b540(param_1);
  if (*(int *)(&DAT_004acdb0 + iVar1 * 0x1910) + 2 < 100) {
    FUN_0042b670(param_2,local_40,local_80);
    FUN_0042b720(param_3,(int)local_40,(int)local_80);
    FUN_0042b780(0,(int)local_40,(int)local_80);
    FUN_0042b800(param_1,local_40,local_80);
    iVar1 = FUN_0042b540(param_1);
    *(int *)(&DAT_004acdb0 + iVar1 * 0x1910) = *(int *)(&DAT_004acdb0 + iVar1 * 0x1910) + 2;
  }
  return;
}


