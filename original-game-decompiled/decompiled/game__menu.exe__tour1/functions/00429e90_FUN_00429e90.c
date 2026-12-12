
/* ==== FUN_00429e90 @ 00429e90 ==== 
 * signature: undefined __register FUN_00429e90(int * param_1, undefined4 param_2)
 * body: 00429e90-00429f16;00429f1e-00429f22
 */

void FUN_00429e90(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 local_18 [16];
  int *local_8;
  
  puStack_20 = (undefined1 *)0x429ea4;
  local_8 = param_1;
  bVar1 = FUN_0042d674((int)param_1);
  if ((bVar1) && ((*(byte *)(local_8 + 8) & 8) == 0)) {
    if ((short)local_8[0x45] == 0) {
      puStack_20 = (undefined1 *)0x429ed0;
      FUN_00429f24((int)local_8);
      pcStack_24 = thunk_FUN_004034e0;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      (**(code **)(*local_8 + 0x44))(local_8,local_18);
      (**(code **)(*local_8 + 0x8c))(local_8,param_2,local_18);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x429f1e;
      *(ushort *)(local_8 + 0x11) = *(ushort *)(local_8 + 0x11) & 0xffef;
      pcStack_24 = (code *)0x429f16;
      FUN_00429f2c(local_8);
      return;
    }
    *(ushort *)(local_8 + 0x11) = *(ushort *)(local_8 + 0x11) | 0x10;
  }
  return;
}


