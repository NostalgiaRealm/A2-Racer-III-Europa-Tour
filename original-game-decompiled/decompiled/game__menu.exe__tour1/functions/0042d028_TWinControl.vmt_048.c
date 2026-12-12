
/* ==== TWinControl.vmt_048 @ 0042d028 ==== 
 * signature: undefined __register TWinControl.vmt_048(int * param_1, int * param_2)
 * body: 0042d028-0042d0ae
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_048(int *param_1,int *param_2)

{
  HWND pHVar1;
  HDC pHVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  HRGN hrgnClip;
  DWORD flags;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    pHVar1 = (HWND)FUN_0042d24c(param_1);
    pHVar2 = GetDC(pHVar1);
  }
  else {
    flags = 0x12;
    hrgnClip = (HRGN)0x0;
    pcStack_18 = (code *)&stack0xfffffffc;
    pHVar1 = (HWND)FUN_0042d24c(param_1);
    pHVar2 = GetDCEx(pHVar1,hrgnClip,flags);
  }
  if (pHVar2 == (HDC)0x0) {
    FUN_00405104((undefined4 *)PTR_PTR_00474f44,(int *)&local_8);
    piVar3 = FUN_0040abb0((int *)&DAT_0040da94,'\x01',local_8);
    FUN_00403518(piVar3);
  }
  *param_2 = param_1[0x50];
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042d0b6;
  pcStack_1c = (code *)0x42d0ae;
  FUN_00403a3c((int *)&local_8);
  return;
}


