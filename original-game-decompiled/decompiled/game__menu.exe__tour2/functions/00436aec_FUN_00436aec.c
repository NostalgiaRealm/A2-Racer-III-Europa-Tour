
/* ==== FUN_00436aec @ 00436aec ==== 
 * signature: undefined __register FUN_00436aec(int param_1)
 * body: 00436aec-00436b17
 */

void FUN_00436aec(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00436588(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00436598(param_1,iVar3);
      (**(code **)(*piVar2 + 0x38))();
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


