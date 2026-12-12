
/* ==== FUN_0041a811 @ 0041a811 ==== 
 * signature: undefined4 __stdcall FUN_0041a811(int param_1)
 * body: 0041a811-0041a81f
 */

undefined4 FUN_0041a811(int param_1)

{
  int iVar1;
  
  if (param_1 == DAT_004da8a0) {
    return DAT_004a7398;
  }
  iVar1 = FUN_0040ac30(param_1);
  if (iVar1 == -1) {
    FUN_00463cf0((byte *)s___s___d_Request_for_wheels_on_gr_00489a0c);
  }
  return *(undefined4 *)(&DAT_004a7380 + iVar1 * 4);
}


