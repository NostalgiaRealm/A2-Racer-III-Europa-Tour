
/* ==== FUN_00430af8 @ 00430af8 ==== 
 * signature: undefined __register FUN_00430af8(int param_1, int param_2, int param_3)
 * body: 00430af8-00430b22
 */

void FUN_00430af8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &stack0xfffffffc;
  if (param_2 == 0) {
    param_2 = *(int *)(*(int *)(param_1 + 0x60) + 8);
  }
  FUN_00430a90(param_2,param_2,param_3,(int)&stack0xfffffffc);
  iVar1 = **(int **)(param_1 + 0x14);
  (**(code **)(iVar1 + 0x78))(*(int **)(param_1 + 0x14),iVar1,puVar2);
  return;
}


