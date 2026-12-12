
/* ==== FUN_00468b9c @ 00468b9c ==== 
 * signature: undefined __register FUN_00468b9c(int * param_1)
 * body: 00468b9c-00468bdf
 */

void FUN_00468b9c(int *param_1)

{
  char cVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  
  cVar1 = FUN_00456be4(param_1[0xba]);
  iVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if (cVar1 != '\x06') {
    cVar1 = FUN_00456be4(param_1[0xba]);
    iVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
    if (cVar1 != '\x01') goto LAB_00468bc8;
  }
  FUN_00455c20((int *)param_1[0xba],uVar3,iVar2);
LAB_00468bc8:
  (**(code **)(*param_1 + 0xdc))();
  FUN_0046936c(*(undefined4 *)PTR_DAT_00474ea0);
  return;
}


