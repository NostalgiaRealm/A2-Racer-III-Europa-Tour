
/* ==== TComponent.vmt_004 @ 00414038 ==== 
 * signature: undefined __register TComponent.vmt_004(int param_1, undefined4 * param_2)
 * body: 00414038-0041409e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComponent_vmt_004(int param_1,undefined4 *param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (param_2[7] != 0) {
    local_8 = *(undefined4 *)(param_2[7] + 0x18);
  }
  (**(code **)*param_2)
            (param_2,&DAT_004140a8,*(short *)(param_1 + 0x18) != (short)local_8,FUN_00413e68,param_1
             ,FUN_00413e40,param_1);
  (**(code **)*param_2)
            (param_2,&DAT_004140b8,local_8._2_2_ != *(short *)(param_1 + 0x1a),FUN_00413e74,param_1,
             FUN_00413e54,param_1);
  return;
}


