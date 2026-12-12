
/* ==== FUN_00403ff0 @ 00403ff0 ==== 
 * signature: undefined __register FUN_00403ff0(undefined * param_1, undefined1 * param_2)
 * body: 00403ff0-00403ff6;00403ff8-00404016
 */

void FUN_00403ff0(undefined *param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  if (param_2 != (undefined1 *)0x0) {
    iVar2 = *(int *)(param_2 + -4);
    iVar3 = -iVar2;
  }
  puVar1 = FUN_004055b3(param_1,iVar3);
  FUN_00405548(puVar1,param_2,iVar2);
  return;
}


