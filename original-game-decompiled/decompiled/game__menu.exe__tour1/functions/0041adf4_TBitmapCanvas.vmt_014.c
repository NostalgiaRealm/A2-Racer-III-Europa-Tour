
/* ==== TBitmapCanvas.vmt_014 @ 0041adf4 ==== 
 * signature: undefined __register TBitmapCanvas.vmt_014(int * param_1)
 * body: 0041adf4-0041aed2;0041aeda-0041aede
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBitmapCanvas_vmt_014(int *param_1)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  HPALETTE pHVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  if (param_1[0x15] != 0) {
    puStack_14 = (undefined1 *)0x41ae12;
    FUN_0041775c((int)param_1);
    pcStack_18 = thunk_FUN_004034e0;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_14 = &stack0xfffffffc;
    FUN_0041c03c(param_1[0x15]);
    FUN_0041ac70(*(int *)(*(int *)(param_1[0x15] + 0x18) + 8));
    FUN_0041c18c(param_1[0x15]);
    hdc = CreateCompatibleDC((HDC)0x0);
    pvVar1 = *(HGDIOBJ *)(*(int *)(param_1[0x15] + 0x18) + 8);
    if (pvVar1 == (HGDIOBJ)0x0) {
      param_1[0x16] = 0;
    }
    else {
      pvVar1 = SelectObject(hdc,pvVar1);
      param_1[0x16] = (int)pvVar1;
    }
    pHVar2 = *(HPALETTE *)(*(int *)(param_1[0x15] + 0x18) + 0x10);
    if (pHVar2 == (HPALETTE)0x0) {
      param_1[0x17] = 0;
    }
    else {
      pHVar2 = SelectPalette(hdc,pHVar2,-1);
      param_1[0x17] = (int)pHVar2;
      RealizePalette(hdc);
    }
    FUN_00417ae8(param_1,(int)hdc);
    FUN_0040f588(DAT_004745b0,(int)param_1);
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x41aeda;
    pcStack_18 = (code *)0x41aed2;
    FUN_00417960((int)param_1);
    return;
  }
  return;
}


