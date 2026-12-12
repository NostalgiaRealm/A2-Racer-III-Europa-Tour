
/* ==== FUN_004026c4 @ 004026c4 ==== 
 * signature: undefined __register FUN_004026c4(int param_1)
 * body: 004026c4-004026d9
 */

void FUN_004026c4(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00474018)();
    if (iVar1 != 0) {
      FUN_00402738(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
  }
  return;
}


