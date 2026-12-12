
/* ==== FUN_00437118 @ 00437118 ==== 
 * signature: bool __register FUN_00437118(int param_1)
 * body: 00437118-00437133
 */

bool FUN_00437118(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00437078(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))();
  }
  return piVar1 != (int *)0x0;
}


