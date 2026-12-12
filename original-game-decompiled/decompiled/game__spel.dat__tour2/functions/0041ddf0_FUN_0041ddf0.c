
/* ==== FUN_0041ddf0 @ 0041ddf0 ==== 
 * signature: undefined __stdcall FUN_0041ddf0(void)
 * body: 0041ddf0-0041de18
 */

void FUN_0041ddf0(void)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  
  pfVar3 = (float *)&DAT_004a4f60;
  do {
    iVar2 = 6;
    pfVar1 = pfVar3;
    do {
      iVar2 = iVar2 + -1;
      *pfVar1 = *pfVar1 * 0.95;
      pfVar1 = pfVar1 + 1;
    } while (iVar2 != 0);
    pfVar3 = pfVar3 + 0x1f;
  } while ((int)pfVar3 < 0x4a5910);
  return;
}


