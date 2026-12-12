
/* ==== FUN_004138c4 @ 004138c4 ==== 
 * signature: undefined __register FUN_004138c4(int param_1, undefined4 param_2, uint param_3)
 * body: 004138c4-004138fa;00413939-004139b6
 */

void FUN_004138c4(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  uVar1 = FUN_00413764(param_1,0,param_3);
  uVar1 = uVar1 & 0x7f;
  switch(uVar1) {
  case 1:
    FUN_004137c0(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 2:
    FUN_004137e8(1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 3:
    FUN_004137e8(2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 4:
    FUN_004137e8(4,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 5:
    FUN_004137e8(10,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 6:
  case 7:
    FUN_00413680(local_8,&local_c,extraout_ECX);
    break;
  case 10:
    FUN_0041383c(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0xb:
    FUN_00413778(local_8,extraout_EDX,extraout_ECX);
    break;
  case 0xe:
    FUN_00413864(uVar1,extraout_EDX,extraout_ECX,(uint)&stack0xfffffffc);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004139be;
  pcStack_14 = (code *)0x4139b6;
  FUN_00403a3c(&local_c);
  return;
}


