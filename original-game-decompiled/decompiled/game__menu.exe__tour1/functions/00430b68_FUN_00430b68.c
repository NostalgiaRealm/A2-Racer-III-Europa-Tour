
/* ==== FUN_00430b68 @ 00430b68 ==== 
 * signature: undefined __register FUN_00430b68(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00430b68-00430bc4
 */

void FUN_00430b68(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  HWND pHVar3;
  HDC pHVar4;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  pHVar3 = (HWND)FUN_0042d24c(*(int **)(param_1 + 0x14));
  FUN_004314c4(DAT_00476728,pHVar3);
  pHVar3 = (HWND)FUN_0042d24c(*(int **)(param_1 + 0x14));
  *(HWND *)(param_1 + 0x58) = pHVar3;
  pHVar4 = GetDCEx(pHVar3,(HRGN)0x0,0x412);
  *(HDC *)(param_1 + 0x54) = pHVar4;
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  FUN_00430c78(param_1);
  return;
}


