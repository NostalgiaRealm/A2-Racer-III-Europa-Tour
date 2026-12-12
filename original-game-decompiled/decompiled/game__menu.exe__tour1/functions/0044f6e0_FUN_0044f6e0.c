
/* ==== FUN_0044f6e0 @ 0044f6e0 ==== 
 * signature: int __register FUN_0044f6e0(int param_1)
 * body: 0044f6e0-0044f73f
 */

int FUN_0044f6e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (DAT_004768c8 != (int *)0x0) {
    iVar2 = DAT_004768c8[2];
    if (SBORROW4(iVar2,1)) {
      thunk_FUN_00402738((uint)DAT_004768c8);
    }
    if (-1 < iVar2 + -1) {
      iVar4 = 0;
      do {
        iVar1 = FUN_0040f128(DAT_004768c8,iVar4);
        if (param_1 == *(int *)(iVar1 + 4)) {
          iVar3 = *(int *)(iVar1 + 8);
          break;
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  if (iVar3 == 0) {
    iVar3 = (**(code **)(param_1 + 0x2c))(param_1,1,*(undefined4 *)PTR_DAT_00474f5c);
  }
  return iVar3;
}


