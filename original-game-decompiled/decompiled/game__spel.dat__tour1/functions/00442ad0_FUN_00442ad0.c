
/* ==== FUN_00442ad0 @ 00442ad0 ==== 
 * signature: undefined __cdecl FUN_00442ad0(int param_1)
 * body: 00442ad0-00442b62
 */

void __cdecl FUN_00442ad0(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (9 < param_1)) {
    FUN_00463cf0((byte *)s__s___d__Illegal_index_active_pat_00496c38);
  }
  iVar1 = FUN_00442080(*(int *)(&DAT_004df7c4 + param_1 * 0x28));
  iVar1 = (&DAT_004df940)[iVar1 * 0xd0];
  if ((iVar1 < 0) || (0xc < iVar1)) {
    FUN_00463cf0((byte *)s__s___d__Incorrect_path_type___d_00496c8c);
  }
  if (*(code **)(&DAT_004967cc + iVar1 * 0x14) != (code *)0x0) {
    (**(code **)(&DAT_004967cc + iVar1 * 0x14))();
  }
  (&DAT_004df7a8)[param_1 * 10] = 0;
  return;
}


