
/* ==== FUN_00442b78 @ 00442b78 ==== 
 * signature: undefined __register FUN_00442b78(int param_1)
 * body: 00442b78-00442cfb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00442b78(int param_1)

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
  pcStack_3c = thunk_FUN_004034e0;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  if ((*(char *)(param_1 + 0x8c) == '\0') && (*PTR_DAT_00474fc0 == '\0')) {
    puVar2 = FUN_0043af78();
    *(undefined1 **)(param_1 + 0x2c) = puVar2;
    BVar3 = GetClassInfoA(*(HINSTANCE *)PTR_DAT_00474f08,PTR_s_TApplication_004749dc,&local_2c);
    if (BVar3 == 0) {
      _DAT_004749c8 = *(undefined4 *)PTR_DAT_00474f08;
      AVar1 = RegisterClassA((WNDCLASSA *)&DAT_004749b8);
      if (AVar1 == 0) {
        FUN_00405104((undefined4 *)PTR_PTR_00474d74,(int *)&local_30);
        piVar4 = FUN_0040abb0((int *)&DAT_0040da94,'\x01',local_30);
        FUN_00403518(piVar4);
      }
    }
    iVar15 = 0;
    (**(code **)PTR_DAT_00474e24)();
    uVar5 = (**(code **)PTR_DAT_00474e24)();
    iVar6 = (int)uVar5 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((uVar5 & 1) != 0);
    }
    iVar14 = 0;
    iVar13 = 0;
    pHVar12 = (HWND)0x0;
    pHVar11 = (HMENU)0x0;
    pHVar10 = *(HINSTANCE *)PTR_DAT_00474f08;
    pvVar9 = (LPVOID)0x0;
    pCVar7 = FUN_00403e7c(*(undefined **)(param_1 + 0x74));
    uVar8 = FUN_004068e4(PTR_s_TApplication_004749dc,pCVar7,0x84ca0000,pvVar9,pHVar10,pHVar11,
                         pHVar12,iVar13,iVar14,iVar6,iVar15);
    *(undefined4 *)(param_1 + 0x24) = uVar8;
    FUN_00403a3c((int *)(param_1 + 0x74));
    *(undefined1 *)(param_1 + 0x8c) = 1;
    SetWindowLongA(*(HWND *)(param_1 + 0x24),-4,*(LONG *)(param_1 + 0x2c));
    if (*PTR_DAT_00474e94 != '\0') {
      lParam = FUN_0044368c(param_1);
      SendMessageA(*(HWND *)(param_1 + 0x24),0x80,1,lParam);
    }
    pHVar11 = GetSystemMenu(*(HWND *)(param_1 + 0x24),0);
    DeleteMenu(pHVar11,0xf030,0);
    DeleteMenu(pHVar11,0xf000,0);
    if (*PTR_DAT_00474e94 != '\0') {
      DeleteMenu(pHVar11,0xf010,0);
    }
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_00442d03;
  pcStack_3c = (code *)0x442cfb;
  FUN_00403a3c((int *)&local_30);
  return;
}


