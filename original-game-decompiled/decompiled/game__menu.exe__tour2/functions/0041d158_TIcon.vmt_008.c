
/* ==== TIcon.vmt_008 @ 0041d158 ==== 
 * signature: undefined TIcon.vmt_008(void)
 * body: 0041d158-0041d1b4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != (int *)0x0) &&
     (uVar1 = FUN_00402fe8(param_2,(int)&PTR_TPersistent_vmt_000_00415afc), (char)uVar1 == '\0')) {
    TPersistent_vmt_008(param_1,param_2);
    return;
  }
  if (param_2 == (int *)0x0) {
    FUN_0041d404((int)param_1,0,0);
  }
  else {
    FUN_0041aed0(param_2[6]);
    FUN_0041aed4((int *)param_1[6]);
    param_1[6] = param_2[6];
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


