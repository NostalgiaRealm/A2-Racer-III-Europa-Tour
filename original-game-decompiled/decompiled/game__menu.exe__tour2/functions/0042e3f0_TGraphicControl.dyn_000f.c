
/* ==== TGraphicControl.dyn_000f @ 0042e3f0 ==== 
 * signature: undefined __register TGraphicControl.dyn_000f(int * param_1, int param_2)
 * body: 0042e3f0-0042e467;0042e492-0042e495
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TGraphicControl_dyn_000f(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (*(int *)(param_2 + 4) != 0) {
    puStack_10 = (undefined1 *)0x42e412;
    FUN_0041774c(param_1[0x45]);
    pcStack_14 = thunk_FUN_004034d0;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    pcStack_1c = (code *)0x42e431;
    puStack_10 = &stack0xfffffffc;
    FUN_00417ad8((int *)param_1[0x45],*(int *)(param_2 + 4));
    pcStack_20 = thunk_FUN_004034d0;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    pcStack_1c = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0x88))();
    *in_FS_OFFSET = uStack_24;
    pcStack_1c = FUN_0042e46f;
    pcStack_20 = (code *)0x42e467;
    FUN_00417ad8((int *)param_1[0x45],0);
    return;
  }
  return;
}


