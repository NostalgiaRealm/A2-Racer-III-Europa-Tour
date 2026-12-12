
/* ==== FUN_0044e708 @ 0044e708 ==== 
 * signature: uint __register FUN_0044e708(undefined4 param_1, int param_2)
 * body: 0044e708-0044e7ce
 */

uint FUN_0044e708(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  int iVar3;
  int extraout_EDX_00;
  
  FUN_0041e570();
  FUN_0041e570();
  if (SBORROW4(100,param_2)) {
    thunk_FUN_00402738(100 - param_2);
  }
  FUN_0041e580();
  iVar1 = FUN_004029b8();
  uVar2 = -iVar1;
  iVar3 = extraout_EDX + (uint)(iVar1 != 0);
  iVar1 = -iVar3;
  if (SBORROW4(0,iVar3)) {
    uVar2 = thunk_FUN_00402738(uVar2);
    iVar1 = extraout_EDX_00;
  }
  if ((int)uVar2 >> 0x1f != iVar1) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  if (-100 < (int)uVar2) {
    uVar2 = 0xffffff9c;
  }
  if ((int)uVar2 < -4000) {
    uVar2 = 0xfffff060;
  }
  return uVar2;
}


