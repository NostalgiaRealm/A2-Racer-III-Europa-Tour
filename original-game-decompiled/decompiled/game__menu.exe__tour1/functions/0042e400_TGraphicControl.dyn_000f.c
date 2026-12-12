
/* ==== TGraphicControl.dyn_000f @ 0042e400 ==== 
 * signature: undefined __register TGraphicControl.dyn_000f(int * param_1, int param_2)
 * body: 0042e400-0042e477;0042e4a2-0042e4a5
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
    puStack_10 = (undefined1 *)0x42e422;
    FUN_0041775c(param_1[0x45]);
    pcStack_14 = thunk_FUN_004034e0;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    pcStack_1c = (code *)0x42e441;
    puStack_10 = &stack0xfffffffc;
    FUN_00417ae8((int *)param_1[0x45],*(int *)(param_2 + 4));
    pcStack_20 = thunk_FUN_004034e0;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    pcStack_1c = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0x88))();
    *in_FS_OFFSET = uStack_24;
    pcStack_1c = FUN_0042e47f;
    pcStack_20 = (code *)0x42e477;
    FUN_00417ae8((int *)param_1[0x45],0);
    return;
  }
  return;
}


