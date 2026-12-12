
/* ==== FUN_0046e0c0 @ 0046e0c0 ==== 
 * signature: undefined __cdecl FUN_0046e0c0(int param_1, int param_2, int param_3, byte param_4)
 * body: 0046e0c0-0046e1a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0046e0c0(int param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  
  FUN_0046e070(param_1);
  iVar1 = param_1 * 0x5c;
  if ((double)*(int *)(&DAT_00510ccc + iVar1) * _DAT_0049efe0 +
      (double)*(int *)(&DAT_00510ccc + iVar1) < (double)param_2) {
    *(undefined4 *)(&DAT_00510c98 + iVar1) = 1;
  }
  if ((double)param_2 <
      (double)*(int *)(&DAT_00510ccc + iVar1) -
      (double)*(int *)(&DAT_00510ccc + iVar1) * _DAT_0049efe0) {
    *(undefined4 *)(&DAT_00510c90 + iVar1) = 1;
  }
  if ((double)*(int *)(&DAT_00510cd0 + iVar1) * _DAT_0049efe0 +
      (double)*(int *)(&DAT_00510cd0 + iVar1) < (double)param_3) {
    *(undefined4 *)(&DAT_00510ca8 + iVar1) = 1;
  }
  if ((double)param_3 <
      (double)*(int *)(&DAT_00510cd0 + iVar1) -
      (double)*(int *)(&DAT_00510cd0 + iVar1) * _DAT_0049efe0) {
    *(undefined4 *)(&DAT_00510ca0 + iVar1) = 1;
  }
  if ((param_4 & 1) != 0) {
    *(undefined4 *)(&DAT_00510cb0 + iVar1) = 1;
  }
  if ((param_4 & 2) != 0) {
    *(undefined4 *)(&DAT_00510cb8 + iVar1) = 1;
  }
  if ((param_4 & 4) != 0) {
    *(undefined4 *)(&DAT_00510cc0 + iVar1) = 1;
  }
  if ((param_4 & 8) != 0) {
    *(undefined4 *)(&DAT_00510cc8 + iVar1) = 1;
  }
  return;
}


