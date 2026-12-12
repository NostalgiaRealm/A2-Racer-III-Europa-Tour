
/* ==== FUN_00405260 @ 00405260 ==== 
 * signature: undefined __cdecl FUN_00405260(int param_1)
 * body: 00405260-004052fd
 */

void __cdecl FUN_00405260(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(DAT_004e40e0 + 0x3c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) = 0;
  if (*(int *)(&DAT_004a2790 + param_1 * 0xa8) == DAT_004da8a0) {
    DAT_004da8f4 = 0x3f800000;
    FUN_00406450(param_1);
    return;
  }
  iVar1 = FUN_004064c0(*(int *)(&DAT_004a2790 + param_1 * 0xa8));
  if (iVar1 == -1) {
    FUN_00463cf0((byte *)s__s__d_Target_object_is_not_a_rac_00486e44);
  }
  *(undefined4 *)(&DAT_004a27b4 + iVar1 * 0xa8) = 0x3f800000;
  FUN_00406450(param_1);
  return;
}


