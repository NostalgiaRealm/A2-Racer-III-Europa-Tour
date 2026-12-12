
/* ==== FUN_00474fee @ 00474fee ==== 
 * signature: undefined __cdecl FUN_00474fee(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 00474fee-00475088
 */

void __cdecl FUN_00474fee(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0051bba4 = (int *)FUN_0047b688();
  DAT_0051bbac = DAT_0051bba4[1] + -1;
  iVar1 = *DAT_0051bba4;
  FUN_0047b611(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0051bba4);
  DAT_0051bbb0 = DAT_0051bbac < DAT_0051bba4[1] + -1;
  DAT_0051bbac = DAT_0051bba4[1] + -1;
  if ((DAT_0051bbac < -4) || ((int)param_3 <= DAT_0051bbac)) {
    FUN_00475089(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0051bbb0) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_004750b0(param_1,param_2,param_3);
  }
  return;
}


