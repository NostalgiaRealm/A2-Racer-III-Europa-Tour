
/* ==== FUN_0040edf4 @ 0040edf4 ==== 
 * signature: undefined __register FUN_0040edf4(void)
 * body: 0040edf4-0040ee29
 */

void FUN_0040edf4(void)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  pvVar1 = FUN_00405df4();
  iVar3 = *(int *)(*(int *)((int)pvVar1 + 8) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      pvVar1 = FUN_00405df4();
      piVar2 = (int *)FUN_0040f128(*(int **)((int)pvVar1 + 8),iVar4);
      (**(code **)(*piVar2 + 0xc))();
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


