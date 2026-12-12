
/* ==== TComponent.Destroy @ 00413d80 ==== 
 * signature: undefined __register TComponent.Destroy(int * param_1, char param_2)
 * body: 00413d80-00413e00
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TComponent_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  int iVar3;
  int iVar4;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  if (piVar1[5] != 0) {
    iVar3 = *(int *)(piVar1[5] + 8);
    if (-1 < iVar3 + -1) {
      iVar4 = 0;
      do {
        piVar2 = (int *)FUN_0040f128((int *)piVar1[5],iVar4);
        (**(code **)(*piVar2 + 0x10))(piVar2,piVar1,1);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_00402e80((int *)piVar1[5]);
    piVar1[5] = 0;
  }
  FUN_00413fa4((int)piVar1);
  FUN_00413f78((int)piVar1);
  if ((int *)piVar1[1] != (int *)0x0) {
    FUN_00413f38((int *)piVar1[1],(int)piVar1);
  }
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


