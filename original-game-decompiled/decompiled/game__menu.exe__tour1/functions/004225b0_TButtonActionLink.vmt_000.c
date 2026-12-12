
/* ==== TButtonActionLink.vmt_000 @ 004225b0 ==== 
 * signature: undefined TButtonActionLink.vmt_000(void)
 * body: 004225b0-004225d1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TButtonActionLink_vmt_000(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  TWinControlActionLink_vmt_000(param_1,param_2);
  uVar1 = FUN_00403010(param_2,(int)&PTR_TWinControl_vmt_000_00420708);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}


