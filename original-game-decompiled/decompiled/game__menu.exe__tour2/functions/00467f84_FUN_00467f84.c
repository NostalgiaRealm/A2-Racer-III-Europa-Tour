
/* ==== FUN_00467f84 @ 00467f84 ==== 
 * signature: undefined __register FUN_00467f84(int * param_1)
 * body: 00467f84-00467fc7
 */

void FUN_00467f84(int *param_1)

{
  char cVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  
  cVar1 = FUN_00456750(param_1[0xba]);
  iVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if (cVar1 != '\x06') {
    cVar1 = FUN_00456750(param_1[0xba]);
    iVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
    if (cVar1 != '\x01') goto LAB_00467fb0;
  }
  FUN_0045578c((int *)param_1[0xba],uVar3,iVar2);
LAB_00467fb0:
  (**(code **)(*param_1 + 0xdc))();
  FUN_00468744(*(undefined4 *)PTR_DAT_00473ea0);
  return;
}


