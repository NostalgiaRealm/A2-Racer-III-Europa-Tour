
/* ==== FUN_0047ba81 @ 0047ba81 ==== 
 * signature: undefined4 __cdecl FUN_0047ba81(uint param_1, HANDLE param_2)
 * body: 0047ba81-0047baf7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0047ba81(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0051c1a0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_0051c0a0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_0049f9f4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0047bad7;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_0047bad7:
      *(HANDLE *)((&DAT_0051c0a0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_0051bb38 = 0;
  _DAT_0051bb34 = 9;
  return 0xffffffff;
}


