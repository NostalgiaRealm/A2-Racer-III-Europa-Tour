
/* ==== FUN_0044b584 @ 0044b584 ==== 
 * signature: undefined FUN_0044b584(void)
 * body: 0044b584-0044b615
 */

void FUN_0044b584(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  pcStack_44 = thunk_FUN_004034e0;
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
  FUN_0040886c((byte *)"\"%s\", [%s], \"%s=%s\": %s",&uStack_30,4,(int *)&puStack_8);
  piVar1 = FUN_0040abb0((int *)&DAT_00406dec,'\x01',puStack_8);
  FUN_00403518(piVar1);
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_0044b61d;
  pcStack_44 = (code *)0x44b615;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


