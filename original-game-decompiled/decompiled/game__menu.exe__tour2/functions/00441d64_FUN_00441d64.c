
/* ==== FUN_00441d64 @ 00441d64 ==== 
 * signature: undefined __register FUN_00441d64(int param_1)
 * body: 00441d64-00441dbf
 */

void FUN_00441d64(int param_1)

{
  HCURSOR pHVar1;
  int iVar2;
  undefined4 *puVar3;
  HINSTANCE hInstance;
  
  pHVar1 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  *(HCURSOR *)(param_1 + 0x54) = pHVar1;
  iVar2 = -0x16;
  puVar3 = &DAT_00473964;
  do {
    if (((iVar2 < -0x11) || (-0xc < iVar2)) && (iVar2 != -0x15)) {
      hInstance = (HINSTANCE)0x0;
    }
    else {
      hInstance = *(HINSTANCE *)PTR_DAT_00473f08;
    }
    pHVar1 = LoadCursorA(hInstance,(LPCSTR)*puVar3);
    FUN_00441e1c(param_1,iVar2,pHVar1);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != -1);
  return;
}


