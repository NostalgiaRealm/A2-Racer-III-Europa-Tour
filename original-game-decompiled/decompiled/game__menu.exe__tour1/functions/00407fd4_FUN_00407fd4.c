
/* ==== FUN_00407fd4 @ 00407fd4 ==== 
 * signature: undefined __register FUN_00407fd4(undefined * param_1, int * param_2)
 * body: 00407fd4-00408022
 */

void FUN_00407fd4(undefined *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00407f50(&DAT_0040802c,param_1);
  if ((1 < (int)uVar1) && (param_1[uVar1 - 1] == '\\')) {
    if ((param_1[uVar1 - 2] == ':') || (param_1[uVar1 - 2] == '\\')) {
      uVar2 = FUN_0040b408(param_1,uVar1 - 1);
      if ((char)uVar2 != '\x02') goto LAB_00408010;
    }
    uVar1 = uVar1 - 1;
  }
LAB_00408010:
  FUN_00403ebc((int)param_1,1,uVar1,param_2);
  return;
}


