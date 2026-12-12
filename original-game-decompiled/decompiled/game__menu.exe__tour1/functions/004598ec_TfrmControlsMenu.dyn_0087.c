
/* ==== TfrmControlsMenu.dyn_0087 @ 004598ec ==== 
 * signature: undefined TfrmControlsMenu.dyn_0087(void)
 * body: 004598ec-0045992a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TfrmControlsMenu_dyn_0087(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((char)param_1[0x19f] != '\0') {
    uVar1 = *(int *)(param_2 + 0xc) + 1;
    if (SCARRY4(*(int *)(param_2 + 0xc),1)) {
      uVar1 = thunk_FUN_00402738(uVar1);
    }
    uVar2 = uVar1 + 2;
    if (SCARRY4(uVar1,2)) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
    uVar1 = uVar2 + 4;
    if (SCARRY4(uVar2,4)) {
      uVar1 = thunk_FUN_00402738(uVar1);
    }
    *(uint *)(param_2 + 0xc) = uVar1;
  }
  return;
}


