
/* ==== FUN_00403064 @ 00403064 ==== 
 * signature: undefined4 __register FUN_00403064(int * param_1, undefined4 param_2)
 * body: 00403064-00403079
 */

undefined4 FUN_00403064(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 in_ZF;
  
  FUN_0040301c(*param_1);
  if ((bool)in_ZF) {
    uVar1 = TStrings_vmt_00c();
    return uVar1;
  }
  return param_2;
}


