
/* ==== FUN_0044997c @ 0044997c ==== 
 * signature: undefined __register FUN_0044997c(int * param_1)
 * body: 0044997c-00449a2a;00449a41-00449a56
 */

void FUN_0044997c(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  puStack_2c = &stack0xfffffffc;
  pcStack_38 = (code *)&stack0xfffffffc;
  local_1c = (int *)0x0;
  pcStack_30 = thunk_FUN_004034d0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_3c = thunk_FUN_004032c8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  FUN_0040514c((int *)&DAT_0047585c);
  iVar2 = DirectSoundCreate();
  FUN_004497f0(iVar2,0x449a70);
  FUN_00402b88(&local_18,0x14,0);
  local_18 = 0x14;
  local_14 = 1;
  FUN_004498d4(&local_18,(int *)&local_1c);
  FUN_00405164((int *)&DAT_00475860,local_1c);
  FUN_0042d23c(param_1);
  piVar1 = DAT_0047585c;
  iVar2 = (**(code **)(*DAT_0047585c + 0x18))();
  FUN_004497f0(iVar2,0x449a94);
  DAT_00473ae8 = 1;
  *in_FS_OFFSET = piVar1;
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_00449a5e;
  pcStack_3c = (code *)0x449a56;
  FUN_0040514c((int *)&local_1c);
  return;
}


