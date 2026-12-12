
/* ==== FUN_00403fe0 @ 00403fe0 ==== 
 * signature: undefined __register FUN_00403fe0(undefined * param_1, undefined1 * param_2)
 * body: 00403fe0-00403fe6;00403fe8-00404006
 */

void FUN_00403fe0(undefined *param_1,undefined1 *param_2)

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
  puVar1 = FUN_004055a3(param_1,iVar3);
  FUN_00405538(puVar1,param_2,iVar2);
  return;
}


