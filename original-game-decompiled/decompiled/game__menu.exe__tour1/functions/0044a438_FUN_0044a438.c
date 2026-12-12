
/* ==== FUN_0044a438 @ 0044a438 ==== 
 * signature: undefined __register FUN_0044a438(int param_1)
 * body: 0044a438-0044a487
 */

void FUN_0044a438(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if (*(HGDIOBJ *)(param_1 + 0x3c) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))();
  if (cVar1 == '\0') {
    uVar2 = FUN_0044a0bc(*(int **)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    uVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x2c))();
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    uVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x20))();
    *(undefined4 *)(param_1 + 0x44) = uVar2;
  }
  FUN_0044a488(param_1,0x4401);
  return;
}


