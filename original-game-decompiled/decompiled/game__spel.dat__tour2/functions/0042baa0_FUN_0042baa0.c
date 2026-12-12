
/* ==== FUN_0042baa0 @ 0042baa0 ==== 
 * signature: undefined __cdecl FUN_0042baa0(int param_1, int param_2)
 * body: 0042baa0-0042bb76
 */

void __cdecl FUN_0042baa0(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004da4cc != 0) {
    if (3 < param_2) {
      if (DAT_004cc2f4 < 4) {
        iVar1 = FUN_0042b5a0();
        if (iVar1 == -1) {
          DAT_004cc2f4 = 3;
          return;
        }
        FUN_0042b900(iVar1,param_1,param_2);
        DAT_004cc2f4 = param_2;
        DAT_0048f6c4 = iVar1;
        return;
      }
      if (DAT_0048f6c4 == -1) {
        FUN_00463cf0((byte *)s__s___d__No_current_skidmark__0048f79c);
      }
      iVar1 = FUN_0042b540(DAT_0048f6c4);
      if (*(int *)(&DAT_004ae6b4 + iVar1 * 0x1910) == 0) {
        DAT_0048f6c4 = 0xffffffff;
        DAT_004cc2f4 = 3;
        return;
      }
      FUN_0042b9e0(DAT_0048f6c4,param_2,param_2);
    }
    DAT_004cc2f4 = param_2;
  }
  return;
}


