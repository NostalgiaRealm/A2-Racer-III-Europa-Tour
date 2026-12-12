
/* ==== TDaviGraphicScrollbar.dyn_0087 @ 0045102c ==== 
 * signature: undefined TDaviGraphicScrollbar.dyn_0087(void)
 * body: 0045102c-00451042
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicScrollbar_dyn_0087(int *param_1,int param_2)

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


