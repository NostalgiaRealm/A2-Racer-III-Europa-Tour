
/* ==== TBitmapCanvas.vmt_014 @ 0041ade4 ==== 
 * signature: undefined __register TBitmapCanvas.vmt_014(int * param_1)
 * body: 0041ade4-0041aec2;0041aeca-0041aece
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
    puStack_14 = (undefined1 *)0x41ae02;
    FUN_0041774c((int)param_1);
    pcStack_18 = thunk_FUN_004034d0;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_14 = &stack0xfffffffc;
    FUN_0041c02c(param_1[0x15]);
    FUN_0041ac60(*(int *)(*(int *)(param_1[0x15] + 0x18) + 8));
    FUN_0041c17c(param_1[0x15]);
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
    FUN_00417ad8(param_1,(int)hdc);
    FUN_0040f578(DAT_004735b0,(int)param_1);
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x41aeca;
    pcStack_18 = (code *)0x41aec2;
    FUN_00417950((int)param_1);
    return;
  }
  return;
}


