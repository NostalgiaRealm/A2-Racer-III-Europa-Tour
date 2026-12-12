
/* ==== FUN_00407fc4 @ 00407fc4 ==== 
 * signature: undefined __register FUN_00407fc4(undefined * param_1, int * param_2)
 * body: 00407fc4-00408012
 */

void FUN_00407fc4(undefined *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00407f40(&DAT_0040801c,param_1);
  if ((1 < (int)uVar1) && (param_1[uVar1 - 1] == '\\')) {
    if ((param_1[uVar1 - 2] == ':') || (param_1[uVar1 - 2] == '\\')) {
      uVar2 = FUN_0040b3f8(param_1,uVar1 - 1);
      if ((char)uVar2 != '\x02') goto LAB_00408000;
    }
    uVar1 = uVar1 - 1;
  }
LAB_00408000:
  FUN_00403eac((int)param_1,1,uVar1,param_2);
  return;
}


