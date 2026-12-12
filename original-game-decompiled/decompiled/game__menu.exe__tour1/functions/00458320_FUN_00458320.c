
/* ==== FUN_00458320 @ 00458320 ==== 
 * signature: uint __register FUN_00458320(int * param_1)
 * body: 00458320-004583a5
 */

uint FUN_00458320(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar5;
  int extraout_EDX_01;
  
  uVar2 = param_1[0x84];
  iVar5 = param_1[0x7d];
  if (iVar5 != param_1[0x7e]) {
    iVar1 = TForm_get_ClientWidth(param_1);
    uVar2 = iVar1 - *(int *)(param_1[0x82] + 0x38);
    if (SBORROW4(iVar1,*(int *)(param_1[0x82] + 0x38))) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
    iVar1 = (int)((longlong)param_1[0x84] * 2);
    if ((longlong)iVar1 != (longlong)param_1[0x84] * 2) {
      uVar2 = thunk_FUN_00402738(uVar2);
      iVar1 = extraout_EDX;
    }
    uVar3 = uVar2 - iVar1;
    if (SBORROW4(uVar2,iVar1)) {
      uVar3 = thunk_FUN_00402738(uVar3);
    }
    iVar1 = param_1[0x7f] - iVar5;
    if (SBORROW4(param_1[0x7f],iVar5)) {
      uVar3 = thunk_FUN_00402738(uVar3);
      iVar1 = extraout_EDX_00;
    }
    uVar4 = (uint)((longlong)(int)uVar3 * (longlong)iVar1);
    if ((longlong)(int)uVar4 != (longlong)(int)uVar3 * (longlong)iVar1) {
      uVar4 = thunk_FUN_00402738(uVar4);
    }
    iVar5 = param_1[0x7e] - param_1[0x7d];
    if (SBORROW4(param_1[0x7e],param_1[0x7d])) {
      uVar4 = thunk_FUN_00402738(uVar4);
      iVar5 = extraout_EDX_01;
    }
    uVar2 = (int)uVar4 / iVar5 + param_1[0x84];
    if (SCARRY4((int)uVar4 / iVar5,param_1[0x84])) {
      uVar2 = thunk_FUN_00402738(uVar2);
    }
  }
  return uVar2;
}


