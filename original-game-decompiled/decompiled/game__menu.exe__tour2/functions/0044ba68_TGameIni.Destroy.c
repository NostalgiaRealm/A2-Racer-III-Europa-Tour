
/* ==== TGameIni.Destroy @ 0044ba68 ==== 
 * signature: undefined __register TGameIni.Destroy(int * param_1, char param_2)
 * body: 0044ba68-0044bac3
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
  
  piVar1 = FUN_004031bc(param_1,param_2);
  iVar3 = *(int *)(piVar1[0xc] + 8) + -1;
  if (0 < iVar3) {
    iVar4 = 1;
    do {
      iVar2 = FUN_0040f118((int *)piVar1[0xc],iVar4);
      FUN_004026c4(iVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00402e70((int *)piVar1[0xc]);
  FUN_00402e70((int *)piVar1[7]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


