
/* ==== FUN_00437108 @ 00437108 ==== 
 * signature: bool __register FUN_00437108(int param_1)
 * body: 00437108-00437123
 */

bool FUN_00437108(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00437068(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))();
  }
  return piVar1 != (int *)0x0;
}


