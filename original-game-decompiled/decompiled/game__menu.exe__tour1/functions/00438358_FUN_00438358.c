
/* ==== FUN_00438358 @ 00438358 ==== 
 * signature: uint __register FUN_00438358(int param_1)
 * body: 00438358-004383a0
 */

uint FUN_00438358(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  undefined4 extraout_EDX;
  
  uVar2 = 0;
  if (PTR_DAT_004750b0[9] != '\0') {
    if (*(char *)(param_1 + 0x35) == '\0') {
      uVar2 = (uint)(*(char *)(param_1 + 0x24) == '\x01');
    }
    else {
      piVar1 = FUN_00434a84((POINT *)(param_1 + 0x48));
      if (piVar1 == (int *)0x0) {
        uVar2 = FUN_00442ef0(*(int *)PTR_DAT_00474f5c);
      }
      else {
        uVar2 = FUN_0040305c(piVar1,extraout_EDX,extraout_ECX);
      }
    }
  }
  return uVar2;
}


