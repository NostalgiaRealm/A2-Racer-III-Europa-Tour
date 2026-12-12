
/* ==== FUN_0041ad44 @ 0041ad44 ==== 
 * signature: undefined __register FUN_0041ad44(int * param_1)
 * body: 0041ad44-0041add7;0041addf-0041ade2
 */

void FUN_0041ad44(int *param_1)

{
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[1] != 0) {
    puStack_10 = (undefined1 *)0x41ad61;
    FUN_0041774c((int)param_1);
    pcStack_14 = thunk_FUN_004034d0;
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
    FUN_00417ad8(param_1,0);
    DeleteDC(hdc);
    FUN_0040f5ec(DAT_004735b0,(int)param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x41addf;
    pcStack_14 = (code *)0x41add7;
    FUN_00417950((int)param_1);
    return;
  }
  return;
}


