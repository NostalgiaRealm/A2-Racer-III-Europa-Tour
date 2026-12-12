
/* ==== FUN_00471ff4 @ 00471ff4 ==== 
 * signature: undefined FUN_00471ff4(void)
 * body: 00471ff4-00471ffb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00471ff4(void)

{
  undefined4 *in_FS_OFFSET;
  bool in_CF;
  bool in_ZF;
  undefined4 in_stack_00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  code *pcStack00000014;
  undefined4 *puStack00000018;
  char *in_stack_0000001c;
  
  if (!in_CF && !in_ZF) {
    *in_stack_0000001c = *in_stack_0000001c + (char)in_stack_0000001c;
    *in_stack_0000001c = *in_stack_0000001c + (char)in_stack_0000001c;
    puStack00000018 = &stack0x0000001c;
    in_stack_0000001c = (char *)in_stack_00000008;
    pcStack00000014 = thunk_FUN_004034e0;
    uStack00000010 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0x00000010;
    _DAT_00476b9c = _DAT_00476b9c + 1;
    if (_DAT_00476b9c == 0) {
      uStack0000000c = 0x47202a;
      FUN_004042a8((VARIANTARG *)&PTR_s__MOTOR_00474cac,&DAT_00401098,5);
      uStack0000000c = 0x47203f;
      FUN_004042a8((VARIANTARG *)&PTR_DAT_00474c84,&DAT_00401098,10);
      uStack0000000c = 0x472054;
      FUN_004042a8((VARIANTARG *)&PTR_s_LEAGUE0_00474c78,&DAT_00401098,3);
    }
    *in_FS_OFFSET = uStack00000010;
  }
  return;
}


