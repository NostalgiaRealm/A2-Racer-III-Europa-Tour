
/* ==== FUN_0040f870 @ 0040f870 ==== 
 * signature: undefined __register FUN_0040f870(int * param_1, int * param_2)
 * body: 0040f870-0040f946
 */

void FUN_0040f870(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  int *piVar3;
  code *pcStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  byte *local_11c;
  int local_118;
  undefined1 local_114;
  byte *local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_11c = (byte *)0x0;
  local_8 = 0;
  pcStack_12c = thunk_FUN_004034e0;
  pcStack_130 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_130;
  if (param_2 == (int *)0x0) {
    FUN_00403ad4(&local_8,0x40f95c);
  }
  else {
    puStack_128 = &stack0xfffffffc;
    FUN_00402dcc(*param_2,local_108);
    FUN_00403c5c(&local_8,local_108);
  }
  local_118 = local_8;
  local_114 = 0xb;
  FUN_00402dcc(*param_1,local_108);
  local_110 = local_108;
  local_10c = 4;
  piVar3 = &local_118;
  uVar2 = 1;
  FUN_00405104((undefined4 *)PTR_PTR_00474e9c,(int *)&local_11c);
  uVar1 = FUN_0040abec((int)&DAT_00407444,'\x01',local_11c,uVar2,piVar3);
  FUN_00403518(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_130 = FUN_0040f94e;
  FUN_00403a3c((int *)&local_11c);
  FUN_00403a3c(&local_8);
  return;
}


