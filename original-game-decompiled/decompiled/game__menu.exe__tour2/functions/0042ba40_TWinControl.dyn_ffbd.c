
/* ==== TWinControl.dyn_ffbd @ 0042ba40 ==== 
 * signature: undefined TWinControl.dyn_ffbd(void)
 * body: 0042ba40-0042ba8f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffbd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0040e728((short)param_3,(undefined2)param_4);
  iVar2 = FUN_00428514(param_1,0xb038,param_2,uVar1);
  if ((-1 < iVar2) && (*(short *)(param_1 + 0x18a) != 0)) {
    (**(code **)(param_1 + 0x188))(*(undefined4 *)(param_1 + 0x18c),param_1,param_2,param_4,param_3)
    ;
  }
  return;
}


