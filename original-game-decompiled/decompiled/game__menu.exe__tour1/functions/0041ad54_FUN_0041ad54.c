
/* ==== FUN_0041ad54 @ 0041ad54 ==== 
 * signature: undefined __register FUN_0041ad54(int * param_1)
 * body: 0041ad54-0041ade7;0041adef-0041adf2
 */

void FUN_0041ad54(int *param_1)

{
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[1] != 0) {
    puStack_10 = (undefined1 *)0x41ad71;
    FUN_0041775c((int)param_1);
    pcStack_14 = thunk_FUN_004034e0;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    if ((HGDIOBJ)param_1[0x16] != (HGDIOBJ)0x0) {
      puStack_10 = &stack0xfffffffc;
      SelectObject((HDC)param_1[1],(HGDIOBJ)param_1[0x16]);
    }
    if ((HPALETTE)param_1[0x17] != (HPALETTE)0x0) {
      SelectPalette((HDC)param_1[1],(HPALETTE)param_1[0x17],-1);
    }
    hdc = (HDC)param_1[1];
    FUN_00417ae8(param_1,0);
    DeleteDC(hdc);
    FUN_0040f5fc(DAT_004745b0,(int)param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x41adef;
    pcStack_14 = (code *)0x41ade7;
    FUN_00417960((int)param_1);
    return;
  }
  return;
}


