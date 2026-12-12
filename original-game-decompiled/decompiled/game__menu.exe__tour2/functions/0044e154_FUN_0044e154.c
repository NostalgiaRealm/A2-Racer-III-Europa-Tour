
/* ==== FUN_0044e154 @ 0044e154 ==== 
 * signature: undefined __register FUN_0044e154(undefined4 param_1, undefined * param_2)
 * body: 0044e154-0044e1b9
 */

void FUN_0044e154(undefined4 param_1,undefined *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined *local_8;
  
  pcStack_c = (code *)0x44e163;
  local_8 = param_2;
  FUN_00403e5c((int)param_2);
  pcStack_10 = thunk_FUN_004034d0;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  uVar1 = FUN_00407e00(local_8);
  if ((char)uVar1 != '\0') {
    if (DAT_00475884 == (int *)0x0) {
      DAT_00475884 = TSaveGame_vmt_000((int *)&PTR_TSaveGame_vmt_000_0046a724,'\x01',extraout_ECX);
    }
    FUN_0046c568(DAT_00475884,local_8);
  }
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0044e1c1;
  pcStack_10 = (code *)0x44e1b9;
  FUN_00403a2c((int *)&local_8);
  return;
}


