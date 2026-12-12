
/* ==== FUN_0040f860 @ 0040f860 ==== 
 * signature: undefined __register FUN_0040f860(int * param_1, int * param_2)
 * body: 0040f860-0040f936
 */

void FUN_0040f860(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  int *piVar3;
  code *pcStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  int local_11c;
  int local_118;
  undefined1 local_114;
  byte *local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_11c = 0;
  local_8 = 0;
  pcStack_12c = thunk_FUN_004034d0;
  pcStack_130 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_130;
  if (param_2 == (int *)0x0) {
    FUN_00403ac4(&local_8,0x40f94c);
  }
  else {
    puStack_128 = &stack0xfffffffc;
    FUN_00402dbc(*param_2,local_108);
    FUN_00403c4c(&local_8,local_108);
  }
  local_118 = local_8;
  local_114 = 0xb;
  FUN_00402dbc(*param_1,local_108);
  local_110 = local_108;
  local_10c = 4;
  piVar3 = &local_118;
  uVar2 = 1;
  FUN_004050f4((undefined4 *)PTR_PTR_00473e9c,&local_11c);
  uVar1 = FUN_0040abdc((int)&DAT_00407434,'\x01',local_11c,uVar2,piVar3);
  FUN_00403508(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_130 = FUN_0040f93e;
  FUN_00403a2c(&local_11c);
  FUN_00403a2c(&local_8);
  return;
}


