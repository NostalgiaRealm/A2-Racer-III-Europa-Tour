
/* ==== TCustomForm.vmt_0cc @ 004406c8 ==== 
 * signature: undefined __register TCustomForm.vmt_0cc(int * param_1)
 * body: 004406c8-00440896
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_0cc(int *param_1)

{
  char cVar1;
  int *piVar2;
  HWND pHVar3;
  HWND pHVar4;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puVar7;
  UINT UVar8;
  WPARAM WVar9;
  LPARAM LVar10;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 *local_24;
  HWND local_20;
  undefined4 local_1c;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  puStack_30 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  local_24 = (undefined4 *)0x0;
  pcStack_34 = thunk_FUN_004034d0;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_8 = param_1;
  FUN_00425ffc();
  if (*(char *)((int)local_8 + 0x47) == '\0') {
    cVar1 = (**(code **)(*local_8 + 0x50))();
    if (((cVar1 != '\0') && ((*(byte *)(local_8 + 0xb0) & 8) == 0)) &&
       (*(char *)((int)local_8 + 0x20f) != '\x01')) goto LAB_0044073e;
  }
  FUN_004050f4((undefined4 *)PTR_PTR_00473eb8,(int *)&local_24);
  piVar2 = FUN_0040aba0((int *)&DAT_0040dae0,'\x01',local_24);
  FUN_00403508(piVar2);
LAB_0044073e:
  pHVar3 = GetCapture();
  if (pHVar3 != (HWND)0x0) {
    LVar10 = 0;
    WVar9 = 0;
    UVar8 = 0x1f;
    pHVar3 = GetCapture();
    pcStack_4c = (code *)0x440758;
    SendMessageA(pHVar3,UVar8,WVar9,LVar10);
  }
  ReleaseCapture();
  *(byte *)(local_8 + 0xb0) = *(byte *)(local_8 + 0xb0) | 8;
  local_20 = GetActiveWindow();
  local_14 = DAT_004738b4;
  FUN_0040f1d0(*(int **)(DAT_004757b0 + 0x70),0,*(undefined4 *)(DAT_004757b0 + 0x6c));
  *(int **)(DAT_004757b0 + 0x6c) = local_8;
  local_16 = *(undefined2 *)(DAT_004757b0 + 0x38);
  FUN_00442090(DAT_004757b0,0);
  local_1c = *(undefined4 *)(DAT_004757b0 + 0x3c);
  local_10 = FUN_0043aa7c(0);
  *in_FS_OFFSET = &stack0xffffffbc;
  FUN_00440618(local_8,0,extraout_ECX);
  pcStack_4c = thunk_FUN_004034d0;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0xb000;
  pHVar3 = (HWND)FUN_0042d23c(local_8);
  SendMessageA(pHVar3,UVar8,WVar9,LVar10);
  uVar6 = 0;
  local_8[0x8b] = 0;
  uVar5 = extraout_ECX_00;
  do {
    FUN_00443ab4(DAT_004757ac,uVar6,uVar5);
    uVar5 = extraout_ECX_01;
    uVar6 = extraout_EDX;
    if (*(char *)(DAT_004757ac + 0x84) == '\0') {
      if (local_8[0x8b] != 0) {
        FUN_00440568(local_8);
        uVar5 = extraout_ECX_02;
        uVar6 = extraout_EDX_00;
      }
    }
    else {
      local_8[0x8b] = 2;
    }
    local_c = local_8[0x8b];
  } while (local_c == 0);
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0xb001;
  pHVar3 = (HWND)FUN_0042d23c(local_8);
  SendMessageA(pHVar3,UVar8,WVar9,LVar10);
  pHVar3 = (HWND)FUN_0042d23c(local_8);
  pHVar4 = GetActiveWindow();
  if (pHVar3 != pHVar4) {
    local_20 = (HWND)0x0;
  }
  *in_FS_OFFSET = uStack_50;
  pcStack_4c = (code *)0x440896;
  FUN_00440610(local_8,uStack_50,puVar7);
  return;
}


