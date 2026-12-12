
/* ==== TWinControl.vmt_038 @ 0042de80 ==== 
 * signature: undefined1 __register TWinControl.vmt_038(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042de80-0042dfab;0042e03f-0042e048
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TWinControl_vmt_038(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  int local_38;
  int local_34;
  int local_28;
  int local_24;
  int local_18;
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_11 = 1;
  puStack_48 = (undefined1 *)0x42de9e;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = FUN_0042d674((int)param_1);
  if ((bVar1) && (*(char *)((int)local_8 + 0x4b) != '\x05')) {
    if ((*(byte *)(local_8 + 8) & 0x10) != 0) {
      puStack_48 = (undefined1 *)0x42dec4;
      iVar3 = FUN_0042a3d0((int)local_8);
      if (iVar3 < 1) {
        return local_11;
      }
    }
    puStack_48 = (undefined1 *)0x42deda;
    (**(code **)(*local_8 + 0xa8))(local_8,&local_28);
    puStack_48 = (undefined1 *)0x42dee5;
    (**(code **)(*local_8 + 0x44))(local_8,&local_38);
    puStack_48 = (undefined1 *)0x42def3;
    (**(code **)(*local_8 + 0x88))(local_8,&local_38);
    puStack_48 = (undefined1 *)0x42defb;
    FUN_00429f24((int)local_8);
    pcStack_4c = thunk_FUN_004034e0;
    uStack_50 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_50;
    puStack_48 = &stack0xfffffffc;
    iVar3 = FUN_0042a3d0((int)local_8);
    if (-1 < iVar3 + -1) {
      local_18 = 0;
      do {
        piVar4 = (int *)FUN_0042a394((int)local_8,local_18);
        if ((*(char *)((int)piVar4 + 0x47) != '\0') ||
           (((*(byte *)(piVar4 + 8) & 0x10) != 0 && ((*(byte *)((int)piVar4 + 0x41) & 4) == 0)))) {
          if ((*(char *)((int)local_8 + 0x4b) == '\0') ||
             ((byte)(*(char *)((int)local_8 + 0x4b) - 3U) < 2)) {
            iVar5 = local_28 - local_38;
          }
          else {
            iVar5 = 0;
          }
          if (*(byte *)((int)local_8 + 0x4b) < 3) {
            iVar6 = local_24 - local_34;
          }
          else {
            iVar6 = 0;
          }
          (**(code **)(*piVar4 + 0x80))
                    (piVar4,piVar4[0xc] - iVar5,piVar4[0xd] - iVar6,piVar4[0xf],piVar4[0xe]);
        }
        local_18 = local_18 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *in_FS_OFFSET = uStack_50;
    puStack_48 = &DAT_0042dfb3;
    *(ushort *)(local_8 + 0x11) = *(ushort *)(local_8 + 0x11) & 0xffef;
    pcStack_4c = (code *)0x42dfab;
    uVar2 = FUN_00429f2c(local_8);
    return uVar2;
  }
  return local_11;
}


