
/* ==== TBaseDragControlObject.vmt_00c @ 00424ed0 ==== 
 * signature: undefined __register TBaseDragControlObject.vmt_00c(int param_1, int * param_2)
 * body: 00424ed0-00424ef8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBaseDragControlObject_vmt_00c(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  TDragObject_vmt_00c(param_1,(int)param_2);
  uVar1 = FUN_00402fe8(param_2,(int)&PTR_TBaseDragControlObject_vmt_000_00422d98);
  if ((char)uVar1 != '\0') {
    *(int *)(param_1 + 0x30) = param_2[0xc];
  }
  return;
}


