
/* ==== FUN_00423a50 @ 00423a50 ==== 
 * signature: undefined __cdecl FUN_00423a50(char * param_1, int param_2)
 * body: 00423a50-00423a91
 */

void __cdecl FUN_00423a50(char *param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_2) {
    do {
      iVar1 = FUN_00436280(param_1);
      *(int *)(param_1 + 0x40) = iVar1;
      if (iVar1 == -1) {
        FUN_00463cf0((byte *)s__s___d__Static_sample__s_not_fou_0048c510);
      }
      param_1 = param_1 + 0x44;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


