
/* ==== FUN_0044ec00 @ 0044ec00 ==== 
 * signature: undefined __register FUN_0044ec00(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 0044ec00-0044ec2f;0044ec44-0044ecff
 */

void FUN_0044ec00(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  code *pcStack_28;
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
    FUN_00407bc8(param_2,(int *)&local_8);
    FUN_00403cf4(param_3,(undefined4 *)&DAT_0044ed14,local_8);
    puVar1 = puStack_14;
    break;
  case 1:
    puStack_14 = &stack0xfffffffc;
    FUN_00407bc8(param_2,(int *)&local_8);
    pcStack_28 = (code *)&DAT_0044ed2c;
    FUN_00403d68(param_3,3);
    puVar1 = puStack_14;
    break;
  case 2:
    puStack_14 = &stack0xfffffffc;
    FUN_00407bc8(param_2,(int *)&local_8);
    FUN_00403cf4(param_3,(undefined4 *)&DAT_0044ed14,local_8);
    puVar1 = puStack_14;
    break;
  case 3:
    puStack_14 = &stack0xfffffffc;
    FUN_00407bc8(param_2,(int *)&local_8);
    pcStack_28 = (code *)&DAT_0044ed2c;
    FUN_00403d68(param_3,3);
    puVar1 = puStack_14;
    break;
  case 4:
    FUN_00407bc8(param_2,(int *)&local_8);
    pcStack_28 = FUN_0044ed38;
    FUN_00403d68(param_3,3);
    puVar1 = puStack_14;
  }
  puStack_14 = puVar1;
  *in_FS_OFFSET = pcStack_28;
  FUN_00403a2c((int *)&local_8);
  return;
}


