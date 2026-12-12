
/* ==== FUN_0043b010 @ 0043b010 ==== 
 * signature: undefined __register FUN_0043b010(int param_1)
 * body: 0043b010-0043b022
 */

void FUN_0043b010(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 5) = DAT_004767e0;
    DAT_004767e0 = param_1;
  }
  return;
}


