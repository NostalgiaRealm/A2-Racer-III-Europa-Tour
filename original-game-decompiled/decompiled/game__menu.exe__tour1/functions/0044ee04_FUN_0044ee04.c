
/* ==== FUN_0044ee04 @ 0044ee04 ==== 
 * signature: undefined __register FUN_0044ee04(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 0044ee04-0044ee33;0044ee48-0044ef03
 */

void FUN_0044ee04(undefined4 param_1,undefined4 param_2,int *param_3)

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
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puVar1 = &stack0xfffffffc;
  switch(DAT_00474aec) {
  case 0:
    puStack_14 = &stack0xfffffffc;
    FUN_00407bd8(param_2,(int *)&local_8);
    FUN_00403d04(param_3,(undefined4 *)&DAT_0044ef18,local_8);
    puVar1 = puStack_14;
    break;
  case 1:
    puStack_14 = &stack0xfffffffc;
    FUN_00407bd8(param_2,(int *)&local_8);
    pcStack_28 = (code *)&DAT_0044ef30;
    FUN_00403d78(param_3,3);
    puVar1 = puStack_14;
    break;
  case 2:
    puStack_14 = &stack0xfffffffc;
    FUN_00407bd8(param_2,(int *)&local_8);
    FUN_00403d04(param_3,(undefined4 *)&DAT_0044ef18,local_8);
    puVar1 = puStack_14;
    break;
  case 3:
    puStack_14 = &stack0xfffffffc;
    FUN_00407bd8(param_2,(int *)&local_8);
    pcStack_28 = (code *)&DAT_0044ef30;
    FUN_00403d78(param_3,3);
    puVar1 = puStack_14;
    break;
  case 4:
    FUN_00407bd8(param_2,(int *)&local_8);
    pcStack_28 = FUN_0044ef3c;
    FUN_00403d78(param_3,3);
    puVar1 = puStack_14;
  }
  puStack_14 = puVar1;
  *in_FS_OFFSET = pcStack_28;
  FUN_00403a3c((int *)&local_8);
  return;
}


