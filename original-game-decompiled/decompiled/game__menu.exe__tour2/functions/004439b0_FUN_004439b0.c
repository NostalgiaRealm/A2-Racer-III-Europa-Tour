
/* ==== FUN_004439b0 @ 004439b0 ==== 
 * signature: undefined4 __register FUN_004439b0(int param_1, undefined4 param_2, uint param_3)
 * body: 004439b0-00443a18
 */

undefined4 FUN_004439b0(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  HWND hWnd;
  BOOL BVar3;
  undefined3 uVar4;
  undefined4 extraout_ECX;
  uint local_14;
  
  local_14 = param_3 & 0xffffff00;
  iVar2 = param_1;
  if (*(short *)(param_1 + 0x112) != 0) {
    iVar2 = (**(code **)(param_1 + 0x110))(*(undefined4 *)(param_1 + 0x114),param_2,&local_14);
  }
  if ((char)local_14 == '\0') {
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      hWnd = (HWND)FUN_0042d23c(*(int **)(param_1 + 0x30));
      BVar3 = IsWindowEnabled(hWnd);
      if (BVar3 != 0) {
        iVar2 = FUN_0040304c(*(int **)(param_1 + 0x30),param_2,extraout_ECX);
        if ((char)iVar2 != '\0') goto LAB_00443a0b;
      }
    }
    uVar1 = 0;
    uVar4 = 0;
  }
  else {
LAB_00443a0b:
    uVar4 = (undefined3)((uint)iVar2 >> 8);
    uVar1 = 1;
  }
  return CONCAT31(uVar4,uVar1);
}


