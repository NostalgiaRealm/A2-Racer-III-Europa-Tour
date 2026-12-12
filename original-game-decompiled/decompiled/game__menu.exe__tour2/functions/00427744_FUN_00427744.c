
/* ==== FUN_00427744 @ 00427744 ==== 
 * signature: undefined __register FUN_00427744(int * param_1, char param_2)
 * body: 00427744-0042776b
 */

void FUN_00427744(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_00427734(param_1);
  if ((bool)param_2 != bVar1) {
    if (param_2 == '\0') {
      FUN_00424af0((int *)0x0);
    }
    else {
      FUN_00424af0(param_1);
    }
  }
  return;
}


