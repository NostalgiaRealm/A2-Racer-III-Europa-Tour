
/* ==== FUN_0040ee2c @ 0040ee2c ==== 
 * signature: undefined __register FUN_0040ee2c(void)
 * body: 0040ee2c-0040eeaa
 */

void FUN_0040ee2c(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  
  pvVar2 = FUN_00405df4();
  FUN_00402e80(*(int **)((int)pvVar2 + 8));
  pvVar2 = FUN_00405df4();
  uVar3 = FUN_0040f280(*(int **)((int)pvVar2 + 0xc));
  pvVar2 = FUN_00405df4();
  *(undefined4 *)((int)pvVar2 + 8) = uVar3;
  pvVar2 = FUN_00405df4();
  iVar1 = *(int *)(*(int *)((int)pvVar2 + 0xc) + 8);
  pvVar2 = FUN_00405df4();
  FUN_0040f04c(*(int **)((int)pvVar2 + 0xc),iVar1 + -1);
  pvVar2 = FUN_00405df4();
  if (*(int *)(*(int *)((int)pvVar2 + 0xc) + 8) == 0) {
    pvVar2 = FUN_00405df4();
    FUN_00402e80(*(int **)((int)pvVar2 + 0xc));
    pvVar2 = FUN_00405df4();
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  }
  return;
}


