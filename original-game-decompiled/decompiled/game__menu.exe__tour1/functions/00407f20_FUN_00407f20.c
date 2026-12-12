
/* ==== FUN_00407f20 @ 00407f20 ==== 
 * signature: undefined * __register FUN_00407f20(undefined * param_1)
 * body: 00407f20-00407f4d
 */

undefined * FUN_00407f20(undefined *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  iVar1 = FUN_00403cb8((int)param_1);
  if (iVar1 == 0) {
    puVar3 = (undefined *)0x0;
  }
  else {
    puVar3 = param_1 + iVar1 + -1;
    uVar2 = FUN_0040b408(param_1,iVar1);
    if ((char)uVar2 == '\x02') {
      puVar3 = puVar3 + -1;
    }
  }
  return puVar3;
}


