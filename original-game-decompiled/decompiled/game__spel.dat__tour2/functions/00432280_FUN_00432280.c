
/* ==== FUN_00432280 @ 00432280 ==== 
 * signature: undefined __stdcall FUN_00432280(void)
 * body: 00432280-00432323
 */

void FUN_00432280(void)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_EDI;
  int iVar3;
  int local_c [3];
  
  iVar3 = 4;
  local_c[0] = 0;
  local_c[1] = 3;
  local_c[2] = 0xb;
  uVar1 = FUN_0046f0d0(4);
  FUN_0046f030(4,0,iVar3);
  piVar2 = local_c;
  iVar3 = 3;
  do {
    FUN_0042ea70(*piVar2);
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0041b720();
  if (DAT_004da498 == 1) {
    FUN_00432190();
  }
  else if (DAT_004da498 == 2) {
    FUN_004321f0();
  }
  piVar2 = local_c;
  iVar3 = 3;
  do {
    FUN_0042eae0(*piVar2);
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0041b780();
  FUN_0046f030(4,uVar1,unaff_EDI);
  FUN_00449170((int *)&DAT_004e5de0);
  return;
}


