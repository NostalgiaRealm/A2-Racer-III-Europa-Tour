
/* ==== FUN_00448b70 @ 00448b70 ==== 
 * signature: undefined __cdecl FUN_00448b70(int param_1)
 * body: 00448b70-00448bdf
 */

void __cdecl FUN_00448b70(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 0xc4 + 0x24 + DAT_004e40e0);
  if ((iVar1 < 0) || (DAT_004e5dfc < iVar1)) {
    FUN_00463b40((byte *)s_Object_chunk____d__type____d_00497dd8);
    FUN_00463cf0((byte *)s__rceng_remove_object_in_waypoint_00497d80);
  }
  FUN_00449be0((void *)(*(int *)(param_1 * 0xc4 + 0x24 + DAT_004e40e0) * 0x50 + DAT_004e5df8),
               param_1);
  return;
}


