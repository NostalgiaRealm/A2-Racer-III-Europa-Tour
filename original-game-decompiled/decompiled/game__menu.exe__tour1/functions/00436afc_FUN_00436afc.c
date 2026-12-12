
/* ==== FUN_00436afc @ 00436afc ==== 
 * signature: undefined __register FUN_00436afc(int param_1)
 * body: 00436afc-00436b27
 */

void FUN_00436afc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00436598(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_004365a8(param_1,iVar3);
      (**(code **)(*piVar2 + 0x38))();
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


