
/* ==== TControl.vmt_034 @ 00428354 ==== 
 * signature: uint __register TControl.vmt_034(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00428354-00428381
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TControl_vmt_034(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_8;
  undefined3 uStack_7;
  
  _local_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0xa6) != 0) {
    param_1 = (**(code **)(param_1 + 0xa4))
                        (*(undefined4 *)(param_1 + 0xa8),param_1,param_2,&local_8,param_3);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),local_8);
}


