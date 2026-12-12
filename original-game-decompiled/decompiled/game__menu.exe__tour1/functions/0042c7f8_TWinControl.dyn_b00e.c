
/* ==== TWinControl.dyn_b00e @ 0042c7f8 ==== 
 * signature: undefined __register TWinControl.dyn_b00e(int * param_1)
 * body: 0042c7f8-0042c831
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b00e(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  undefined4 uVar4;
  
  TControl_dyn_b00e(param_1);
  bVar1 = FUN_0042d674((int)param_1);
  uVar3 = extraout_var;
  if (bVar1) {
    uVar4 = 0;
    uVar2 = FUN_00416850(param_1[0x16]);
    FUN_00428524((int)param_1,0x30,uVar2,uVar4);
    uVar3 = extraout_var_00;
  }
  FUN_0042a430((int)param_1,CONCAT22(uVar3,0xb008));
  return;
}


