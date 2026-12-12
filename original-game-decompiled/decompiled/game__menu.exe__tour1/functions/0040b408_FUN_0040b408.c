
/* ==== FUN_0040b408 @ 0040b408 ==== 
 * signature: undefined4 __register FUN_0040b408(undefined * param_1, int param_2)
 * body: 0040b408-0040b42a
 */

undefined4 FUN_0040b408(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  uVar1 = 0;
  if (DAT_004765b8 != '\0') {
    pbVar2 = FUN_00403e7c(param_1);
    uVar1 = FUN_0040b390(pbVar2,param_2 + -1);
  }
  return uVar1;
}


