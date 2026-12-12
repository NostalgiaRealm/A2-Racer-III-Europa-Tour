
/* ==== FUN_00403830 @ 00403830 ==== 
 * signature: undefined __register FUN_00403830(int * param_1)
 * body: 00403830-0040384b
 */

void FUN_00403830(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = param_1 + 1;
  do {
    FUN_00405104(*(undefined4 **)piVar2[1],(int *)*piVar2);
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


