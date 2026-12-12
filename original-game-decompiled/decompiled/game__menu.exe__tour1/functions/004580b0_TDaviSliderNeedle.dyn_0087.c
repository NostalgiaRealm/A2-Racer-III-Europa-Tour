
/* ==== TDaviSliderNeedle.dyn_0087 @ 004580b0 ==== 
 * signature: undefined TDaviSliderNeedle.dyn_0087(void)
 * body: 004580b0-004580c6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSliderNeedle_dyn_0087(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (**(code **)(*param_1 + -0x10))(param_1,param_2);
  piVar1 = (int *)(param_2 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402738(uVar3);
  }
  return;
}


