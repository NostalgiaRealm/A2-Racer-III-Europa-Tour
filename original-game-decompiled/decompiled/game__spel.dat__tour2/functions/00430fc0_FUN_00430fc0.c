
/* ==== FUN_00430fc0 @ 00430fc0 ==== 
 * signature: undefined4 __stdcall FUN_00430fc0(void)
 * body: 00430fc0-0043108d
 */

undefined4 FUN_00430fc0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_198 [26];
  int iStack_130;
  int iStack_12c;
  undefined4 local_cc [51];
  
  if (DAT_004da490 == 0) {
    return 0;
  }
  FUN_00463b40((byte *)s_Checking_alpha_blending_capabali_00492468);
  puVar2 = local_198;
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = local_cc;
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_198[0] = 0xcc;
  local_cc[0] = 0xcc;
  iVar1 = (**(code **)(*DAT_0050b4e4 + 0xc))(DAT_0050b4e4,local_198,local_cc);
  if (iVar1 != 0) {
    FUN_00463b40((byte *)s_Can_t_get_alpha_caps__alpha_blen_00492494);
    return 0;
  }
  if ((iStack_130 == 0) && (iStack_12c == 0)) {
    FUN_00463b40((byte *)s_No_source_or_destination_alpha_b_004924c4);
    return 0;
  }
  DAT_004da4e8 = iStack_130;
  DAT_004da4ec = iStack_12c;
  FUN_00463b40((byte *)s_Alpha_blending_supported__004924f8);
  return 1;
}


