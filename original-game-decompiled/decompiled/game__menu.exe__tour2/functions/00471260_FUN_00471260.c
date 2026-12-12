
/* ==== FUN_00471260 @ 00471260 ==== 
 * signature: undefined FUN_00471260(void)
 * body: 00471260-00471267
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00471260(void)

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
    pcStack00000014 = thunk_FUN_004034d0;
    uStack00000010 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0x00000010;
    _DAT_00475b9c = _DAT_00475b9c + 1;
    if (_DAT_00475b9c == 0) {
      uStack0000000c = 0x471296;
      FUN_00404298((VARIANTARG *)&PTR_s__MOTOR_00473cac,&DAT_00401098,5);
      uStack0000000c = 0x4712ab;
      FUN_00404298((VARIANTARG *)&PTR_DAT_00473c84,&DAT_00401098,10);
      uStack0000000c = 0x4712c0;
      FUN_00404298((VARIANTARG *)&PTR_s_LEAGUE0_00473c78,&DAT_00401098,3);
    }
    *in_FS_OFFSET = uStack00000010;
  }
  return;
}


