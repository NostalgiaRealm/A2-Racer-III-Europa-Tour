
/* ==== FUN_0042ab14 @ 0042ab14 ==== 
 * signature: undefined __register FUN_0042ab14(int * param_1)
 * body: 0042ab14-0042ab51
 */

void FUN_0042ab14(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = param_1;
  while (piVar1 = (int *)piVar3[9], piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    if ((char)piVar1[0x5b] == '\0') {
      return;
    }
  }
  uVar2 = FUN_00402ff8(piVar3,(int)&PTR_TWinControl_vmt_000_004395e8);
  if (((char)uVar2 == '\0') && (piVar3[0x5a] == 0)) {
    return;
  }
  FUN_0042aa18(param_1);
  return;
}


