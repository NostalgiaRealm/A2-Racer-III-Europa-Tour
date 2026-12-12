
/* ==== unit_050_finalization @ 00471268 ==== 
 * signature: undefined unit_050_finalization(void)
 * body: 00471268-004712cd
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_050_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00475b9c = _DAT_00475b9c + 1;
  if (_DAT_00475b9c == 0) {
    FUN_00404298((VARIANTARG *)&PTR_s__MOTOR_00473cac,&DAT_00401098,5);
    FUN_00404298((VARIANTARG *)&PTR_DAT_00473c84,&DAT_00401098,10);
    FUN_00404298((VARIANTARG *)&PTR_s_LEAGUE0_00473c78,&DAT_00401098,3);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


