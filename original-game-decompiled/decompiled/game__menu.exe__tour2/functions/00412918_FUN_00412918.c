
/* ==== FUN_00412918 @ 00412918 ==== 
 * signature: undefined FUN_00412918(void)
 * body: 00412918-00412a29
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00412918(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  int *piVar3;
  undefined *puStack_13c;
  undefined *puStack_138;
  undefined1 *puStack_134;
  int iStack_12c;
  int iStack_128;
  undefined1 uStack_124;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  byte abStack_108 [256];
  int iStack_8;
  
  puStack_134 = &stack0xfffffffc;
  iStack_12c = 0;
  iStack_8 = 0;
  puStack_138 = &UNK_00412a2a;
  puStack_13c = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_13c;
  FUN_00403a2c(&iStack_8);
  uVar1 = FUN_00402fe8(*(int **)(param_4 + -4),(int)&PTR_TPersistent_vmt_000_0040e494);
  if ((char)uVar1 != '\0') {
    FUN_00403ac4(&iStack_8,*(int *)(*(int *)(param_4 + -4) + 8));
  }
  if (iStack_8 == 0) {
    FUN_00402dbc(**(int **)(param_4 + -4),abStack_108);
    FUN_00403c4c(&iStack_8,abStack_108);
  }
  iStack_128 = iStack_8;
  uStack_124 = 0xb;
  uStack_120 = *_DAT_00473e3c;
  uStack_11c = 0xb;
  uStack_118 = *(undefined4 *)(param_4 + -8);
  uStack_114 = 0xb;
  uStack_110 = *(undefined4 *)(param_1 + 4);
  uStack_10c = 0xb;
  piVar3 = &iStack_128;
  uVar2 = 3;
  FUN_004050f4((undefined4 *)PTR_PTR_0047403c,&iStack_12c);
  uVar1 = FUN_0040abdc((int)&DAT_0040d7b0,'\x01',iStack_12c,uVar2,piVar3);
  FUN_00403508(uVar1);
  *in_FS_OFFSET = uVar2;
  puStack_13c = &UNK_00412a31;
  FUN_00403a2c(&iStack_12c);
  FUN_00403a2c(&iStack_8);
  return;
}


