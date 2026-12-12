
/* ==== FUN_00416e80 @ 00416e80 ==== 
 * signature: undefined __cdecl FUN_00416e80(int param_1, float param_2, float param_3, float param_4)
 * body: 00416e80-00417093
 */

void __cdecl FUN_00416e80(int param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  FILE *pFVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iStack_378;
  uint uStack_374;
  int iStack_370;
  undefined4 local_36c [4];
  int iStack_35c;
  char cStack_314;
  undefined1 auStack_313 [787];
  
  if (DAT_004da868 != 0) {
    param_3 = 100.0;
  }
  iVar1 = FUN_004656f0(0x46);
  if ((iVar1 != 0) && (DAT_004da50c == 1)) {
    pFVar2 = (FILE *)FUN_00472b95(s_PICTURE_PCX_004898e0,&DAT_004898dc);
    local_36c[0] = 0x6c;
    (**(code **)(**(int **)(DAT_0050b1d8 + 4) + 100))(*(int **)(DAT_0050b1d8 + 4),0,local_36c);
    FUN_00472a6b(&stack0xfffffc00,0x80,1,(int *)pFVar2);
    FUN_004671a0((int *)pFVar2,iStack_35c,uStack_374,iStack_378,iStack_370);
    puVar4 = auStack_313;
    iVar1 = 0x100;
    puVar3 = (undefined1 *)(DAT_0051072c + 2);
    do {
      puVar4[-1] = puVar3[-2];
      *puVar4 = puVar3[-1];
      puVar4[1] = *puVar3;
      puVar4 = puVar4 + 3;
      iVar1 = iVar1 + -1;
      puVar3 = puVar3 + 4;
    } while (iVar1 != 0);
    FUN_00472a6b(&stack0xfffffbff,1,1,(int *)pFVar2);
    FUN_00472a6b(&cStack_314,1,0x300,(int *)pFVar2);
    FUN_00472a15(pFVar2);
    (**(code **)(**(int **)(DAT_0050b1d8 + 4) + 0x80))(*(int **)(DAT_0050b1d8 + 4),0);
  }
  FUN_00418660(param_1,param_3,param_4,param_2);
  iVar1 = FUN_004656f0(0x11);
  if (iVar1 != 0) {
    iVar1 = FUN_004656f0(0x20);
    if (iVar1 != 0) {
      iVar1 = FUN_004656f0(0x43);
      if ((iVar1 != 0) && (DAT_004da50c == 1)) {
        FUN_0041d390();
      }
    }
  }
  iVar1 = FUN_004656f0(0x11);
  if (iVar1 != 0) {
    iVar1 = FUN_004656f0(0x20);
    if (iVar1 != 0) {
      iVar1 = FUN_004656f0(0x52);
      if ((iVar1 != 0) && (DAT_004da50c == 1)) {
        FUN_0041df20();
      }
    }
  }
  return;
}


