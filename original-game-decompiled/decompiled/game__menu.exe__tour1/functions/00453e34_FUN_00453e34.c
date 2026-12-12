
/* ==== FUN_00453e34 @ 00453e34 ==== 
 * signature: undefined __register FUN_00453e34(int * param_1, char param_2)
 * body: 00453e34-00453e71
 */

void FUN_00453e34(int *param_1,char param_2)

{
  bool bVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_2 != (char)param_1[0x81]) {
    if (param_2 == '\0') {
      bVar1 = FUN_00454010(param_1);
      *(bool *)(param_1 + 0x81) = bVar1;
    }
    else {
      bVar1 = FUN_00453f70(param_1);
      *(bool *)(param_1 + 0x81) = bVar1;
      if ((char)param_1[0x13] != '\0') {
        FUN_0040305c(param_1,extraout_EDX,extraout_ECX);
      }
    }
  }
  return;
}


