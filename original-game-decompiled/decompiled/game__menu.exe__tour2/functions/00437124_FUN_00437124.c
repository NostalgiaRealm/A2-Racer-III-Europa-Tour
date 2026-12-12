
/* ==== FUN_00437124 @ 00437124 ==== 
 * signature: undefined4 __register FUN_00437124(int * param_1)
 * body: 00437124-00437176
 */

undefined4 FUN_00437124(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  piVar1 = (int *)FUN_00437068((int)param_1);
  if (piVar1 == (int *)0x0) {
    if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
      uVar2 = FUN_00402fe8(param_1,(int)&PTR_TPersistent_vmt_000_004348c0);
      if ((char)uVar2 != '\0') {
        FUN_00436aec(param_1[10]);
      }
    }
  }
  else {
    if ((*(byte *)(piVar1 + 8) & 0x10) == 0) {
      FUN_00436aec((int)piVar1);
    }
    (**(code **)(*piVar1 + 0x3c))();
    uVar3 = 1;
  }
  return uVar3;
}


