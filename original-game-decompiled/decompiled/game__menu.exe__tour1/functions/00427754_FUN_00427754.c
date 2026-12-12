
/* ==== FUN_00427754 @ 00427754 ==== 
 * signature: undefined __register FUN_00427754(int * param_1, char param_2)
 * body: 00427754-0042777b
 */

void FUN_00427754(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_00427744(param_1);
  if ((bool)param_2 != bVar1) {
    if (param_2 == '\0') {
      FUN_00424b00((int *)0x0);
    }
    else {
      FUN_00424b00(param_1);
    }
  }
  return;
}


