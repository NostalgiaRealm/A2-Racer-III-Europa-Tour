
/* ==== FUN_0046c110 @ 0046c110 ==== 
 * signature: int __cdecl FUN_0046c110(int param_1)
 * body: 0046c110-0046c180
 */

int __cdecl FUN_0046c110(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    DAT_00510bf0 = 0;
    return 1;
  }
  iVar1 = DAT_00510bf0;
  if (DAT_00510be0 == 0) {
    FUN_00463cf0((byte *)s_s__d____error_attempting_to_find_0049e2f0);
    iVar1 = DAT_00510bf0;
  }
  while( true ) {
    if (iVar1 == DAT_00510b90) {
      DAT_00510bf0 = 0;
      return -1;
    }
    if (*(int *)(DAT_00510b8c + 4 + iVar1 * 8) == 3) break;
    iVar1 = iVar1 + 1;
  }
  DAT_00510bf0 = iVar1 + 1;
  return iVar1 + 0x41;
}


