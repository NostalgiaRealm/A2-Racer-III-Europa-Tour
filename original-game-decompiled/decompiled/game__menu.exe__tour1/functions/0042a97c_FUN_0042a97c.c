
/* ==== FUN_0042a97c @ 0042a97c ==== 
 * signature: undefined __register FUN_0042a97c(int * param_1)
 * body: 0042a97c-0042a9c2
 */

void FUN_0042a97c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0x50] != 0) {
    if ((param_1[0x61] != 0) && (iVar2 = *(int *)(param_1[0x61] + 8), -1 < iVar2 + -1)) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040f128((int *)param_1[0x61],iVar3);
        FUN_0042a97c(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(*param_1 + 0xa4))();
  }
  return;
}


