
/* ==== FUN_0040b3f8 @ 0040b3f8 ==== 
 * signature: undefined4 __register FUN_0040b3f8(undefined * param_1, int param_2)
 * body: 0040b3f8-0040b41a
 */

undefined4 FUN_0040b3f8(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  uVar1 = 0;
  if (DAT_004755b8 != '\0') {
    pbVar2 = FUN_00403e6c(param_1);
    uVar1 = FUN_0040b380(pbVar2,param_2 + -1);
  }
  return uVar1;
}


