
/* ==== FUN_00405e30 @ 00405e30 ==== 
 * signature: undefined __cdecl FUN_00405e30(int * param_1)
 * body: 00405e30-00405f1b
 */

void __cdecl FUN_00405e30(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  
  piVar1 = param_1;
  iVar3 = 0;
  iVar4 = (int)param_1 * 0xa8;
  iVar2 = (&DAT_004a2760)[(int)param_1 * 0x2a];
  if ((int)param_1 < 6) {
    FUN_004364a0(iVar2,1);
  }
  else if ((*(int *)(&DAT_004a2764 + iVar4) == 9) || (*(int *)(&DAT_004a2764 + iVar4) == 0x19)) {
    iVar2 = FUN_00453380(&DAT_004da964,*(int *)(DAT_004e40e0 + 0x18 + iVar2 * 0xc4));
    FUN_00452da0(iVar2);
  }
  else {
    FUN_004364a0(iVar2,1);
  }
  if ((int)param_1 < 6) {
    param_1 = &DAT_004a25d0;
    fVar6 = FUN_00449130(0x4e5de0);
    *(float *)(&DAT_004a27b4 + iVar4) = (float)(fVar6 + (float10)*(float *)(&DAT_004a27b4 + iVar4));
    piVar5 = param_1;
  }
  else {
    param_1 = &DAT_004a2438;
    piVar5 = param_1;
    if (DAT_004da488 != 0) {
      FUN_004140a0();
    }
  }
  while ((*piVar5 != *(int *)(&DAT_004a2764 + iVar4) ||
         (iVar2 = (*(code *)piVar5[3])(piVar1), piVar5[2] != iVar2))) {
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 4;
    if (0x18 < iVar3) {
      return;
    }
  }
  *(int *)(&DAT_004a2764 + iVar4) = param_1[iVar3 * 4 + 1];
  return;
}


