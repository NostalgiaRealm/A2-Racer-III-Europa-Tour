
/* ==== FUN_00442b68 @ 00442b68 ==== 
 * signature: undefined __register FUN_00442b68(int param_1)
 * body: 00442b68-00442ceb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00442b68(int param_1)

{
  ATOM AVar1;
  undefined1 *puVar2;
  BOOL BVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  LPCSTR pCVar7;
  undefined4 uVar8;
  LPARAM lParam;
  undefined4 *in_FS_OFFSET;
  LPVOID pvVar9;
  HINSTANCE pHVar10;
  HMENU pHVar11;
  HWND pHVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 *local_30;
  tagWNDCLASSA local_2c;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  local_30 = (undefined4 *)0x0;
  pcStack_3c = thunk_FUN_004034d0;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  if ((*(char *)(param_1 + 0x8c) == '\0') && (*PTR_DAT_00473fc0 == '\0')) {
    puVar2 = FUN_0043af68();
    *(undefined1 **)(param_1 + 0x2c) = puVar2;
    BVar3 = GetClassInfoA(*(HINSTANCE *)PTR_DAT_00473f08,PTR_s_TApplication_004739dc,&local_2c);
    if (BVar3 == 0) {
      _DAT_004739c8 = *(undefined4 *)PTR_DAT_00473f08;
      AVar1 = RegisterClassA((WNDCLASSA *)&DAT_004739b8);
      if (AVar1 == 0) {
        FUN_004050f4((undefined4 *)PTR_PTR_00473d74,(int *)&local_30);
        piVar4 = FUN_0040aba0((int *)&DAT_0040da84,'\x01',local_30);
        FUN_00403508(piVar4);
      }
    }
    iVar15 = 0;
    (**(code **)PTR_DAT_00473e24)();
    uVar5 = (**(code **)PTR_DAT_00473e24)();
    iVar6 = (int)uVar5 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((uVar5 & 1) != 0);
    }
    iVar14 = 0;
    iVar13 = 0;
    pHVar12 = (HWND)0x0;
    pHVar11 = (HMENU)0x0;
    pHVar10 = *(HINSTANCE *)PTR_DAT_00473f08;
    pvVar9 = (LPVOID)0x0;
    pCVar7 = FUN_00403e6c(*(undefined **)(param_1 + 0x74));
    uVar8 = FUN_004068d4(PTR_s_TApplication_004739dc,pCVar7,0x84ca0000,pvVar9,pHVar10,pHVar11,
                         pHVar12,iVar13,iVar14,iVar6,iVar15);
    *(undefined4 *)(param_1 + 0x24) = uVar8;
    FUN_00403a2c((int *)(param_1 + 0x74));
    *(undefined1 *)(param_1 + 0x8c) = 1;
    SetWindowLongA(*(HWND *)(param_1 + 0x24),-4,*(LONG *)(param_1 + 0x2c));
    if (*PTR_DAT_00473e94 != '\0') {
      lParam = FUN_0044367c(param_1);
      SendMessageA(*(HWND *)(param_1 + 0x24),0x80,1,lParam);
    }
    pHVar11 = GetSystemMenu(*(HWND *)(param_1 + 0x24),0);
    DeleteMenu(pHVar11,0xf030,0);
    DeleteMenu(pHVar11,0xf000,0);
    if (*PTR_DAT_00473e94 != '\0') {
      DeleteMenu(pHVar11,0xf010,0);
    }
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_00442cf3;
  pcStack_3c = (code *)0x442ceb;
  FUN_00403a2c((int *)&local_30);
  return;
}


