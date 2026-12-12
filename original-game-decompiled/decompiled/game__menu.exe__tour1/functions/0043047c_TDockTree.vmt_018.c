
/* ==== TDockTree.vmt_018 @ 0043047c ==== 
 * signature: undefined TDockTree.vmt_018(void)
 * body: 0043047c-004304b5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDockTree_vmt_018(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0042f4cc(param_1,param_2,param_3);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == *(int **)(param_1 + 0x38)) {
      piVar1[1] = 0;
    }
    else {
      FUN_004304b8(param_1,piVar1);
    }
    *(undefined1 *)(param_2 + 0x88) = 0;
    (**(code **)(**(int **)(param_1 + 0x14) + 0x78))();
  }
  return;
}


