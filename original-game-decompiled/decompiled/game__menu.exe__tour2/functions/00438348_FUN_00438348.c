
/* ==== FUN_00438348 @ 00438348 ==== 
 * signature: uint __register FUN_00438348(int param_1)
 * body: 00438348-00438390
 */

uint FUN_00438348(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  undefined4 extraout_EDX;
  
  uVar2 = 0;
  if (PTR_DAT_004740b0[9] != '\0') {
    if (*(char *)(param_1 + 0x35) == '\0') {
      uVar2 = (uint)(*(char *)(param_1 + 0x24) == '\x01');
    }
    else {
      piVar1 = FUN_00434a74((POINT *)(param_1 + 0x48));
      if (piVar1 == (int *)0x0) {
        uVar2 = FUN_00442ee0(*(int *)PTR_DAT_00473f5c);
      }
      else {
        uVar2 = FUN_0040304c(piVar1,extraout_EDX,extraout_ECX);
      }
    }
  }
  return uVar2;
}


