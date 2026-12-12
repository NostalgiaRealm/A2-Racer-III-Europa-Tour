
/* ==== FUN_00454614 @ 00454614 ==== 
 * signature: undefined __register FUN_00454614(int param_1)
 * body: 00454614-0045477a
 */

void FUN_00454614(int param_1)

{
  int *piVar1;
  byte *lpBitmapName;
  HBITMAP pHVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  byte bVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  byte local_54;
  byte local_53 [43];
  undefined4 local_28;
  undefined4 local_24;
  undefined *local_20;
  undefined1 local_1c;
  undefined *local_18;
  undefined1 local_14;
  
  FUN_0040e720(0,0,&local_28);
  *(undefined4 *)(param_1 + 0x2a0) = local_28;
  *(undefined4 *)(param_1 + 0x2a4) = local_24;
  local_54 = 0;
  ppuVar6 = &PTR_s_MPPLAY_00473b88;
  uVar4 = extraout_ECX;
  do {
    bVar5 = 0;
    ppuVar7 = &PTR_DAT_00473b7c;
    do {
      piVar1 = TBitmap_vmt_00c((int *)FUN_004159bc,'\x01',uVar4);
      *(int **)(param_1 + (uint)local_54 * 0x10 + 500 + (uint)bVar5 * 4) = piVar1;
      local_20 = *ppuVar7;
      local_1c = 6;
      local_18 = *ppuVar6;
      local_14 = 6;
      lpBitmapName = FUN_004087f4(local_53,(byte *)"%s_%s",&local_20,1);
      pHVar2 = LoadBitmapA(*(HINSTANCE *)PTR_DAT_00473f08,(LPCSTR)lpBitmapName);
      FUN_0041c8e8(*(int **)(param_1 + (uint)local_54 * 0x10 + 500 + (uint)bVar5 * 4),pHVar2);
      iVar3 = (**(code **)(**(int **)(param_1 + (uint)local_54 * 0x10 + 500 + (uint)bVar5 * 4) +
                          0x2c))();
      if (*(int *)(param_1 + 0x2a0) < iVar3) {
        uVar4 = (**(code **)(**(int **)(param_1 + (uint)local_54 * 0x10 + 500 + (uint)bVar5 * 4) +
                            0x2c))();
        *(undefined4 *)(param_1 + 0x2a0) = uVar4;
      }
      iVar3 = (**(code **)(**(int **)(param_1 + (uint)local_54 * 0x10 + 500 + (uint)bVar5 * 4) +
                          0x20))();
      uVar4 = extraout_ECX_00;
      if (*(int *)(param_1 + 0x2a4) < iVar3) {
        uVar4 = (**(code **)(**(int **)(param_1 + (uint)local_54 * 0x10 + 500 + (uint)bVar5 * 4) +
                            0x20))();
        *(undefined4 *)(param_1 + 0x2a4) = uVar4;
        uVar4 = extraout_ECX_01;
      }
      bVar5 = bVar5 + 1;
      ppuVar7 = ppuVar7 + 1;
    } while (bVar5 != 3);
    local_54 = local_54 + 1;
    ppuVar6 = ppuVar6 + 1;
  } while (local_54 != 9);
  *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + 8;
  *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + 4;
  return;
}


