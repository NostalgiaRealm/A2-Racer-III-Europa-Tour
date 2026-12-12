
/* ==== FUN_0044ec7c @ 0044ec7c ==== 
 * signature: undefined __register FUN_0044ec7c(undefined4 param_1, undefined4 param_2, int * param_3, undefined1 * param_4, int * param_5)
 * body: 0044ec7c-0044ecab;0044ecc0-0044edc4
 */

void FUN_0044ec7c(undefined4 param_1,undefined4 param_2,int *param_3,undefined1 *param_4,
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
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puVar1 = &stack0xfffffffc;
  switch(DAT_00474aec) {
  case 0:
    puStack_14 = &stack0xfffffffc;
    FUN_00403a90(param_3,(undefined4 *)&DAT_0044eddc);
    FUN_00407bd8(param_2,(int *)&local_8);
    FUN_00403a90(param_5,local_8);
    *param_4 = 1;
    puVar1 = puStack_14;
    break;
  case 1:
    puStack_14 = &stack0xfffffffc;
    FUN_00403a3c(param_3);
    FUN_00407bd8(param_2,(int *)&local_8);
    puStack_28 = &DAT_0044edf4;
    FUN_00403d78(param_5,3);
    *param_4 = 0;
    puVar1 = puStack_14;
    break;
  case 2:
    puStack_14 = &stack0xfffffffc;
    FUN_00403a90(param_3,(undefined4 *)&DAT_0044eddc);
    FUN_00407bd8(param_2,(int *)&local_8);
    FUN_00403a90(param_5,local_8);
    *param_4 = 1;
    puVar1 = puStack_14;
    break;
  case 3:
    puStack_14 = &stack0xfffffffc;
    FUN_00403a3c(param_3);
    FUN_00407bd8(param_2,(int *)&local_8);
    puStack_28 = &DAT_0044edf4;
    FUN_00403d78(param_5,3);
    *param_4 = 0;
    puVar1 = puStack_14;
    break;
  case 4:
    FUN_00403a3c(param_3);
    FUN_00407bd8(param_2,(int *)&local_8);
    puStack_28 = &DAT_0044ee00;
    FUN_00403d78(param_5,3);
    *param_4 = 0;
    puVar1 = puStack_14;
  }
  puStack_14 = puVar1;
  *in_FS_OFFSET = puStack_28;
  FUN_00403a3c((int *)&local_8);
  return;
}


