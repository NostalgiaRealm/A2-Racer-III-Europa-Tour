
/* ==== FUN_0044b460 @ 0044b460 ==== 
 * signature: undefined FUN_0044b460(void)
 * body: 0044b460-0044b4f1
 */

void FUN_0044b460(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  undefined4 *puStack_8;
  
  *param_1 = *param_1 + (char)param_1;
  pcStack_40 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_44 = thunk_FUN_004034d0;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  uStack_30 = *(undefined4 *)(param_1 + 4);
  uStack_2c = 0xb;
  uStack_24 = 0xb;
  uStack_1c = 0xb;
  uStack_18 = param_5;
  uStack_14 = 0xb;
  uStack_10 = param_4;
  uStack_c = 0xb;
  uStack_28 = param_2;
  uStack_20 = param_3;
  FUN_0040885c("\"%s\", [%s], \"%s=%s\": %s",&uStack_30,4,&puStack_8);
  piVar1 = FUN_0040aba0((int *)&DAT_00406ddc,'\x01',puStack_8);
  FUN_00403508(piVar1);
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_0044b4f9;
  pcStack_44 = (code *)0x44b4f1;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


