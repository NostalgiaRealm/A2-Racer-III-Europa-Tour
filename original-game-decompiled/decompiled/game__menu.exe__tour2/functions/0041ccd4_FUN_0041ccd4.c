
/* ==== FUN_0041ccd4 @ 0041ccd4 ==== 
 * signature: undefined __register FUN_0041ccd4(int * param_1, char param_2)
 * body: 0041ccd4-0041ccff
 */

void FUN_0041ccd4(int *param_1,char param_2)

{
  uint uVar1;
  
  if (param_2 != (char)param_1[10]) {
    if (param_2 == '\0') {
      FUN_0041cc84(param_1,0x20000000);
    }
    else {
      uVar1 = FUN_0041bf58(param_1);
      FUN_0041cc84(param_1,uVar1);
    }
  }
  return;
}


