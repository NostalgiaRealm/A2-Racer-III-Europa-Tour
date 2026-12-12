
/* ==== TMenuItem.vmt_000 @ 00436df0 ==== 
 * signature: undefined __register TMenuItem.vmt_000(int * param_1, int * param_2)
 * body: 00436df0-00436e61
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuItem_vmt_000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  uVar1 = FUN_00402ff8(param_2,(int)&PTR_TCustomAction_vmt_000_00431d04);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_000(param_1,param_2);
  }
  else {
    FUN_004325ec(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)((int)param_1 + 0x2d)));
    FUN_00432644(param_2,param_1[0x12]);
    THintAction_set_Hint(param_2,(uint *)param_1[0x13]);
    FUN_00432704(param_2,param_1[0xd]);
    FUN_0043252c(param_2,(uint *)param_1[9]);
    FUN_004327b8(param_2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),(char)param_1[0xc]));
    (**(code **)(*param_2 + 0x34))();
  }
  return;
}


