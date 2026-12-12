
/* ==== FUN_0043b294 @ 0043b294 ==== 
 * signature: int * __register FUN_0043b294(int * param_1)
 * body: 0043b294-0043b2ba
 */

int * FUN_0043b294(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  do {
    piVar2 = param_1;
    param_1 = (int *)piVar2[9];
  } while ((int *)piVar2[9] != (int *)0x0);
  uVar1 = FUN_00402ff8(piVar2,(int)&PTR_TWinControl_vmt_000_004395e8);
  if ((char)uVar1 == '\0') {
    return (int *)0x0;
  }
  return piVar2;
}


