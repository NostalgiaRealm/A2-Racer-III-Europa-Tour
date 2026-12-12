
/* ==== FUN_0043145c @ 0043145c ==== 
 * signature: int __register FUN_0043145c(int param_1)
 * body: 0043145c-00431489
 */

int FUN_0043145c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)PTR_DAT_00473e24)();
  iVar2 = -iVar1;
  *(bool *)(param_1 + 0x20) = iVar1 != 0;
  if (iVar1 != 0) {
    iVar2 = SystemParametersInfoA(0x68,0,(PVOID)(param_1 + 0x10),0);
  }
  return iVar2;
}


