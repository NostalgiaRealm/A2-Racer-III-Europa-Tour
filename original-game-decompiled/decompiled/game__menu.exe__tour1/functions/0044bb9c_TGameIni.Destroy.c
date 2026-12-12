
/* ==== TGameIni.Destroy @ 0044bb9c ==== 
 * signature: undefined __register TGameIni.Destroy(int * param_1, char param_2)
 * body: 0044bb9c-0044bc00
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TGameIni_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  int iVar3;
  int iVar4;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  iVar4 = *(int *)(piVar1[0xc] + 8);
  iVar3 = iVar4 + -1;
  if (SBORROW4(iVar4,1)) {
    thunk_FUN_00402738(piVar1[0xc]);
  }
  if (0 < iVar3) {
    iVar4 = 1;
    do {
      iVar2 = FUN_0040f128((int *)piVar1[0xc],iVar4);
      FUN_004026c4(iVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00402e80((int *)piVar1[0xc]);
  FUN_00402e80((int *)piVar1[7]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


