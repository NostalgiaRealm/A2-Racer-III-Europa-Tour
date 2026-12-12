
/* ==== TControl.vmt_054 @ 00429480 ==== 
 * signature: undefined4 __register TControl.vmt_054(int * param_1)
 * body: 00429480-004294ab
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TControl_vmt_054(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x23] != 0) {
    iVar1 = (**(code **)(*param_1 + 0x58))();
    uVar2 = FUN_00402fe8((int *)param_1[0x23],iVar1);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}


