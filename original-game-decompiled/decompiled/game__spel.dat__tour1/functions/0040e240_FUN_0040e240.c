
/* ==== FUN_0040e240 @ 0040e240 ==== 
 * signature: int __cdecl FUN_0040e240(int param_1)
 * body: 0040e240-0040e3b1
 */

int __cdecl FUN_0040e240(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_3c [15];
  
  iVar6 = DAT_004e5df8;
  local_3c[0] = 2;
  local_3c[6] = 2;
  local_3c[0xb] = 2;
  local_3c[3] = 3;
  local_3c[8] = 3;
  local_3c[10] = 3;
  iVar7 = 0;
  iVar2 = (&DAT_004a2760)[param_1 * 0x2a];
  iVar3 = *(int *)(&DAT_004a27a0 + param_1 * 0xa8);
  local_3c[4] = 4;
  local_3c[9] = 4;
  local_3c[0xc] = 4;
  local_3c[1] = 1;
  local_3c[5] = 1;
  local_3c[0xe] = 1;
  iVar4 = DAT_004e40e0 + 0x98;
  local_3c[2] = 0;
  local_3c[7] = 0;
  local_3c[0xd] = 0;
  pfVar5 = (float *)&DAT_004a4a54;
  do {
    if (((*(float *)(iVar4 + iVar2 * 0xc4) < *pfVar5) && (*(char *)(pfVar5 + -1) == '\x01')) &&
       (*pfVar5 = 3.4028235e+38, (*(byte *)((int)pfVar5[1] * 0x50 + iVar6) & 4) != 0)) {
      *pfVar5 = 1.7014117e+38;
    }
    pfVar5 = pfVar5 + 3;
  } while ((int)pfVar5 < 0x4a4a90);
  iVar4 = -1;
  do {
    iVar6 = local_3c[iVar3 * 5 + iVar7];
    if (((&DAT_004a4a54)[iVar6 * 3] == 0x7f7fffff) && ((&DAT_004a4a50)[iVar6 * 0xc] == '\x01')) {
      iVar7 = 5;
      iVar4 = iVar6;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 5);
  if (iVar4 == -1) {
    fVar1 = 1.1754944e-38;
    iVar4 = -1;
    iVar6 = 5;
    piVar8 = local_3c + iVar3 * 5;
    do {
      iVar3 = *piVar8;
      if ((fVar1 < (float)(&DAT_004a4a54)[iVar3 * 3]) && ((&DAT_004a4a50)[iVar3 * 0xc] == '\x01')) {
        fVar1 = (float)(&DAT_004a4a54)[iVar3 * 3];
        iVar4 = iVar3;
      }
      piVar8 = piVar8 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (iVar4 == -1) {
      FUN_0040e0f0(iVar2);
      return 0;
    }
  }
  return iVar4;
}


