
/* ==== FUN_0042a1fc @ 0042a1fc ==== 
 * signature: undefined __register FUN_0042a1fc(int param_1, int * param_2)
 * body: 0042a1fc-0042a243
 */

void FUN_0042a1fc(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ff8(param_2,(int)&PTR_TWinControl_vmt_000_00423dec);
  if ((char)uVar1 == '\0') {
    FUN_004260c4((int *)(param_1 + 0x128),(int)param_2);
  }
  else {
    FUN_004260c4((int *)(param_1 + 0x170),(int)param_2);
    FUN_004260c4((int *)(param_1 + 0x184),(int)param_2);
  }
  param_2[9] = 0;
  return;
}


