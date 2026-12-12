
/* ==== FUN_00429e80 @ 00429e80 ==== 
 * signature: undefined __register FUN_00429e80(int * param_1, undefined4 param_2)
 * body: 00429e80-00429f06;00429f0e-00429f12
 */

void FUN_00429e80(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 local_18 [16];
  int *local_8;
  
  puStack_20 = (undefined1 *)0x429e94;
  local_8 = param_1;
  bVar1 = FUN_0042d664((int)param_1);
  if ((bVar1) && ((*(byte *)(local_8 + 8) & 8) == 0)) {
    if ((short)local_8[0x45] == 0) {
      puStack_20 = (undefined1 *)0x429ec0;
      FUN_00429f14((int)local_8);
      pcStack_24 = thunk_FUN_004034d0;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      (**(code **)(*local_8 + 0x44))(local_8,local_18);
      (**(code **)(*local_8 + 0x8c))(local_8,param_2,local_18);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x429f0e;
      *(ushort *)(local_8 + 0x11) = *(ushort *)(local_8 + 0x11) & 0xffef;
      pcStack_24 = (code *)0x429f06;
      FUN_00429f1c(local_8);
      return;
    }
    *(ushort *)(local_8 + 0x11) = *(ushort *)(local_8 + 0x11) | 0x10;
  }
  return;
}


