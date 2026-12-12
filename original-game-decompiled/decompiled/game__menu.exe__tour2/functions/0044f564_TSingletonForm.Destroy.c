
/* ==== TSingletonForm.Destroy @ 0044f564 ==== 
 * signature: undefined __register TSingletonForm.Destroy(int * param_1, char param_2)
 * body: 0044f564-0044f5ed
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TSingletonForm_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte extraout_DL;
  int iVar4;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  if (DAT_004758c8 != (int *)0x0) {
    iVar4 = DAT_004758c8[2] + -1;
    if (-1 < iVar4) {
      do {
        iVar2 = FUN_0040f118(DAT_004758c8,iVar4);
        iVar3 = FUN_00402db8(piVar1);
        if (iVar3 == *(int *)(iVar2 + 4)) {
          FUN_0040f03c(DAT_004758c8,iVar4);
          break;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != -1);
    }
    if (DAT_004758c8[2] == 0) {
      FUN_00402e70(DAT_004758c8);
      DAT_004758c8 = (int *)0x0;
    }
  }
  TCustomForm_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


