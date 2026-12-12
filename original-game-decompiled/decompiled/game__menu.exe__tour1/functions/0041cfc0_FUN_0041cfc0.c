
/* ==== FUN_0041cfc0 @ 0041cfc0 ==== 
 * signature: int __register FUN_0041cfc0(int param_1)
 * body: 0041cfc0-0041cff2
 */

int FUN_0041cfc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0041c03c(param_1);
  FUN_0041bb9c(param_1);
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 == *(int *)(iVar1 + 0x14)) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  return iVar2;
}


