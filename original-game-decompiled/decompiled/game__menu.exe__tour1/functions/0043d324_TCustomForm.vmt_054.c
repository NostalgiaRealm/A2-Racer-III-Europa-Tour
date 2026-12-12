
/* ==== TCustomForm.vmt_054 @ 0043d324 ==== 
 * signature: undefined4 __register TCustomForm.vmt_054(int * param_1)
 * body: 0043d324-0043d34e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomForm_vmt_054(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x23] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x58))();
    iVar2 = FUN_00402dc8(param_1);
    if (iVar1 == iVar2) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


