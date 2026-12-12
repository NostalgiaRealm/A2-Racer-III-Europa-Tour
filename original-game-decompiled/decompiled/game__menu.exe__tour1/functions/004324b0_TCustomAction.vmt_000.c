
/* ==== TCustomAction.vmt_000 @ 004324b0 ==== 
 * signature: undefined TCustomAction.vmt_000(void)
 * body: 004324b0-00432529
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomAction_vmt_000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined2 extraout_var;
  undefined4 extraout_EDX_01;
  
  uVar1 = FUN_00402ff8(param_2,(int)&PTR_TCustomAction_vmt_000_00431d04);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_000(param_1,param_2);
  }
  else {
    FUN_0043252c(param_2,(uint *)param_1[0x13]);
    FUN_00432594(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_1[0x14]));
    FUN_004325ec(param_2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                  *(undefined1 *)((int)param_1 + 0x51)));
    FUN_00432644(param_2,param_1[0x15]);
    THintAction_set_Hint(param_2,(uint *)param_1[0x16]);
    FUN_00432704(param_2,param_1[0x17]);
    FUN_0043275c(param_2,CONCAT22(extraout_var,(short)param_1[0x18]));
    FUN_004327b8(param_2,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),
                                  *(undefined1 *)((int)param_1 + 0x62)));
  }
  return;
}


