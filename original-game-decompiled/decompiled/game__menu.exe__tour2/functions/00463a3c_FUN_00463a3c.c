
/* ==== FUN_00463a3c @ 00463a3c ==== 
 * signature: undefined FUN_00463a3c(void)
 * body: 00463a3c-00463a8f
 */

void FUN_00463a3c(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  uint *puStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_18 = &UNK_00463a90;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  *(undefined4 *)(param_1 + 0x350) = param_2;
  FUN_0044ec00(*(undefined4 *)PTR_DAT_00473d78,param_2,(int *)&puStack_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x2f8),puStack_8);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_00463a97;
  puStack_18 = (undefined *)0x463a8f;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


