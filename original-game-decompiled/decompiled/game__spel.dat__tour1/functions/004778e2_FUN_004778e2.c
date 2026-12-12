
/* ==== FUN_004778e2 @ 004778e2 ==== 
 * signature: undefined1 * __cdecl FUN_004778e2(int * param_1)
 * body: 004778e2-0047798f
 */

undefined1 * __cdecl FUN_004778e2(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = param_1[6];
  iVar2 = param_1[4];
  pcVar4 = &DAT_0051bbc4;
  iVar5 = 0;
  do {
    pcVar3 = pcVar4;
    iVar6 = iVar5 + 1;
    *pcVar3 = "SunMonTueWedThuFriSat"[iVar1 * 3 + iVar5];
    (&DAT_0051bbc8)[iVar5] = "SunMonTueWedThuFriSat"[iVar6 + iVar2 * 3 + 0x17];
    pcVar4 = pcVar3 + 1;
    iVar5 = iVar6;
  } while (iVar6 < 3);
  pcVar3[1] = ' ';
  pcVar3[5] = ' ';
  pcVar4 = FUN_00477990(pcVar3 + 6,param_1[3]);
  *pcVar4 = ' ';
  pcVar4 = FUN_00477990(pcVar4 + 1,param_1[2]);
  *pcVar4 = ':';
  pcVar4 = FUN_00477990(pcVar4 + 1,param_1[1]);
  *pcVar4 = ':';
  pcVar4 = FUN_00477990(pcVar4 + 1,*param_1);
  *pcVar4 = ' ';
  pcVar4 = FUN_00477990(pcVar4 + 1,param_1[5] / 100 + 0x13);
  pcVar4 = FUN_00477990(pcVar4,param_1[5] % 100);
  *pcVar4 = '\n';
  pcVar4[1] = '\0';
  return &DAT_0051bbc4;
}


