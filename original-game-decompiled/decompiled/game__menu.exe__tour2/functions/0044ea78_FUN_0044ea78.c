
/* ==== FUN_0044ea78 @ 0044ea78 ==== 
 * signature: undefined __register FUN_0044ea78(undefined4 param_1, undefined4 param_2, int * param_3, undefined1 * param_4, int * param_5)
 * body: 0044ea78-0044eaa7;0044eabc-0044ebc0
 */

void FUN_0044ea78(undefined4 param_1,undefined4 param_2,int *param_3,undefined1 *param_4,
                 int *param_5)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined *puStack_28;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puVar1 = &stack0xfffffffc;
  switch(DAT_00473aec) {
  case 0:
    puStack_14 = &stack0xfffffffc;
    FUN_00403a80(param_3,(undefined4 *)&DAT_0044ebd8);
    FUN_00407bc8(param_2,(int *)&local_8);
    FUN_00403a80(param_5,local_8);
    *param_4 = 1;
    puVar1 = puStack_14;
    break;
  case 1:
    puStack_14 = &stack0xfffffffc;
    FUN_00403a2c(param_3);
    FUN_00407bc8(param_2,(int *)&local_8);
    puStack_28 = &DAT_0044ebf0;
    FUN_00403d68(param_5,3);
    *param_4 = 0;
    puVar1 = puStack_14;
    break;
  case 2:
    puStack_14 = &stack0xfffffffc;
    FUN_00403a80(param_3,(undefined4 *)&DAT_0044ebd8);
    FUN_00407bc8(param_2,(int *)&local_8);
    FUN_00403a80(param_5,local_8);
    *param_4 = 1;
    puVar1 = puStack_14;
    break;
  case 3:
    puStack_14 = &stack0xfffffffc;
    FUN_00403a2c(param_3);
    FUN_00407bc8(param_2,(int *)&local_8);
    puStack_28 = &DAT_0044ebf0;
    FUN_00403d68(param_5,3);
    *param_4 = 0;
    puVar1 = puStack_14;
    break;
  case 4:
    FUN_00403a2c(param_3);
    FUN_00407bc8(param_2,(int *)&local_8);
    puStack_28 = &DAT_0044ebfc;
    FUN_00403d68(param_5,3);
    *param_4 = 0;
    puVar1 = puStack_14;
  }
  puStack_14 = puVar1;
  *in_FS_OFFSET = puStack_28;
  FUN_00403a2c((int *)&local_8);
  return;
}


