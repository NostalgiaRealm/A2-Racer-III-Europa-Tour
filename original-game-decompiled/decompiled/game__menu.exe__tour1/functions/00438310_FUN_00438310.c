
/* ==== FUN_00438310 @ 00438310 ==== 
 * signature: undefined __register FUN_00438310(int * param_1)
 * body: 00438310-00438356
 */

void FUN_00438310(int *param_1)

{
  int *piVar1;
  
  if ((PTR_DAT_004750b0[9] != '\0') && (*(char *)((int)param_1 + 0x35) != '\0')) {
    piVar1 = FUN_00434a84((POINT *)(param_1 + 0x12));
    if (piVar1 == (int *)0x0) {
      TMainMenu_set_BiDiMode(param_1,*(char *)(*(int *)PTR_DAT_00474f5c + 0x28));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
    else {
      TMainMenu_set_BiDiMode(param_1,*(char *)((int)piVar1 + 0x4f));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
  }
  return;
}


