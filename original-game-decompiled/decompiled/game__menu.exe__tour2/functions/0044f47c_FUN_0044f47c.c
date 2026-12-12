
/* ==== FUN_0044f47c @ 0044f47c ==== 
 * signature: undefined FUN_0044f47c(void)
 * body: 0044f47c-0044f48b
 */

int FUN_0044f47c(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *unaff_ESI;
  int iVar5;
  
  iVar3 = *(int *)(unaff_ESI + 0x67) * 0x6f74656c;
  out(*unaff_ESI,param_2);
  out(unaff_ESI[1],param_2);
  out(*(undefined2 *)(unaff_ESI + 2),param_2);
  iVar4 = 0;
  if ((DAT_004758c8 != (int *)0x0) && (iVar2 = DAT_004758c8[2], -1 < iVar2 + -1)) {
    iVar5 = 0;
    do {
      iVar1 = FUN_0040f118(DAT_004758c8,iVar5);
      if (param_1 == *(int *)(iVar1 + 4)) {
        iVar4 = *(int *)(iVar1 + 8);
        break;
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (iVar4 == 0) {
    iVar4 = (**(code **)(param_1 + 0x2c))(param_1,1,*(undefined4 *)PTR_DAT_00473f5c,iVar3);
  }
  return iVar4;
}


