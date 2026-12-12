
/* ==== FUN_0043547c @ 0043547c ==== 
 * signature: undefined __register FUN_0043547c(int param_1, HMENU param_2, byte param_3)
 * body: 0043547c-004356cf
 */

void FUN_0043547c(int param_1,HMENU param_2,byte param_3)

{
  undefined1 *puVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 uVar6;
  LPCSTR pCVar7;
  UINT_PTR uIDNewItem;
  uint uVar8;
  int *in_FS_OFFSET;
  byte bVar9;
  int iStack_68;
  int iStack_5c;
  code *pcStack_58;
  undefined1 *puStack_54;
  int local_44;
  MENUITEMINFOA local_3d;
  byte local_d;
  undefined *local_c;
  byte local_5;
  
  puStack_54 = &stack0xfffffffc;
  local_44 = 0;
  local_c = (undefined *)0x0;
  pcStack_58 = thunk_FUN_004034e0;
  iStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_5c;
  puVar1 = &stack0xfffffffc;
  local_5 = param_3;
  if (*(char *)(param_1 + 0x30) == '\0') goto LAB_004356b2;
  FUN_00403ad4((int *)&local_c,*(int *)(param_1 + 0x24));
  iVar4 = FUN_00436598(param_1);
  if (iVar4 < 1) {
    if (*(short *)(param_1 + 0x54) != 0) {
      iVar4 = *(int *)(param_1 + 0x58);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x58) == 0)) {
        uVar6 = FUN_00402ff8(*(int **)(iVar4 + 4),(int)&PTR_TPersistent_vmt_000_00434704);
        if ((char)uVar6 != '\0') goto LAB_00435518;
      }
      FUN_00434bb4(*(ushort *)(param_1 + 0x54),&local_44);
      iStack_68 = local_44;
      FUN_00403d78((int *)&local_c,3);
    }
  }
  else {
    local_3d.hSubMenu = (HMENU)FUN_00435918(param_1);
  }
LAB_00435518:
  DVar5 = GetVersion();
  uVar3 = (ushort)DVar5 & 0xff;
  bVar9 = uVar3 == 4;
  if (uVar3 < 4) {
    FUN_00403dc8(*(uint **)(param_1 + 0x24),(uint *)&DAT_004356f4);
    uVar8 = *(uint *)(&DAT_0047482c + (bVar9 & 0x7f) * 4) |
            *(uint *)(&DAT_00474820 + (uint)*(byte *)(param_1 + 0x3c) * 4) |
            *(uint *)(&DAT_00474810 + (uint)*(byte *)(param_1 + 0x2c) * 4) |
            *(uint *)(&DAT_00474818 + (uint)*(byte *)(param_1 + 0x2d) * 4);
    iVar4 = FUN_00436598(param_1);
    if (iVar4 < 1) {
      pCVar7 = FUN_00403e7c(local_c);
      InsertMenuA(param_2,0xffffffff,uVar8 | 0x400,(uint)*(ushort *)(param_1 + 0x44),pCVar7);
      puVar1 = puStack_54;
    }
    else {
      pCVar7 = FUN_00403e7c(*(undefined **)(param_1 + 0x24));
      uIDNewItem = FUN_00435918(param_1);
      InsertMenuA(param_2,0xffffffff,uVar8 | 0x410,uIDNewItem,pCVar7);
      puVar1 = puStack_54;
    }
    goto LAB_004356b2;
  }
  local_3d.cbSize = 0x2c;
  local_3d.fMask = 0x3f;
  iVar4 = thunk_FUN_00436b94(param_1);
  if (iVar4 == 0) {
LAB_00435551:
    if (*(int *)(param_1 + 0x40) != 0) {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))();
      bVar9 = 1;
      if (cVar2 == '\0') goto LAB_00435567;
    }
    local_d = 0;
    bVar9 = 1;
  }
  else {
    uVar6 = FUN_00437188(iVar4);
    bVar9 = 0;
    if ((char)uVar6 == '\0') goto LAB_00435551;
LAB_00435567:
    local_d = 1;
  }
  FUN_00403dc8(*(uint **)(param_1 + 0x24),(uint *)&DAT_004356f4);
  local_3d.fType =
       *(uint *)(&DAT_00474860 + (bVar9 & 0x7f) * 4) |
       *(uint *)(&DAT_00474858 + (uint)*(byte *)(param_1 + 0x2f) * 4) |
       *(uint *)(&DAT_00474834 + (uint)*(byte *)(param_1 + 0x3c) * 4) |
       *(uint *)(&DAT_00474868 + (uint)local_5 * 4) | *(uint *)(&DAT_00474870 + (uint)local_d * 4);
  local_3d.fState =
       *(uint *)(&DAT_00474840 + (uint)*(byte *)(param_1 + 0x2c) * 4) |
       *(uint *)(&DAT_00474850 + (uint)*(byte *)(param_1 + 0x2d) * 4) |
       *(uint *)(&DAT_00474848 + (uint)*(byte *)(param_1 + 0x2e) * 4);
  local_3d.wID = (UINT)*(ushort *)(param_1 + 0x44);
  local_3d.hSubMenu = (HMENU)0x0;
  local_3d.hbmpChecked = (HBITMAP)0x0;
  local_3d.hbmpUnchecked = (HBITMAP)0x0;
  local_3d.dwTypeData = FUN_00403e7c(local_c);
  iVar4 = FUN_00436598(param_1);
  if (0 < iVar4) {
    local_3d.hSubMenu = (HMENU)FUN_00435918(param_1);
  }
  InsertMenuItemA(param_2,0xffffffff,-1,&local_3d);
  puVar1 = puStack_54;
LAB_004356b2:
  puStack_54 = puVar1;
  *in_FS_OFFSET = iStack_68;
  FUN_00403a3c(&local_44);
  FUN_00403a3c((int *)&local_c);
  return;
}


