
/* ==== FUN_0041cd40 @ 0041cd40 ==== 
 * signature: undefined __stdcall FUN_0041cd40(void)
 * body: 0041cd40-0041ce70
 */

void FUN_0041cd40(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  FUN_0041cb80();
  iVar1 = FUN_0041c130(4);
  do {
    if (iVar1 < 0) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar4 = 1.0;
      fVar3 = 1.0;
      pfVar2 = (float *)(&DAT_004a5944 + (DAT_004da94c + DAT_004da8a4 * 0x2b) * 4);
      break;
    case 1:
      fVar4 = 0.5;
      fVar3 = 0.5;
      pfVar2 = (float *)(&DAT_004a594c + (DAT_004da94c + DAT_004da8a4 * 0x2b) * 4);
      break;
    case 2:
      fVar4 = 0.5;
      fVar3 = 0.5;
      pfVar2 = (float *)(&DAT_004a5954 + (DAT_004da94c + DAT_004da8a4 * 0x2b) * 4);
      break;
    case 3:
      fVar4 = 0.005;
      fVar3 = 0.005;
      pfVar2 = (float *)(&DAT_004a5974 + (DAT_004da94c + DAT_004da8a4 * 0x2b) * 4);
      break;
    default:
      goto switchD_0041cd60_default;
    }
    FUN_0041c050(pfVar2,fVar3,fVar4);
switchD_0041cd60_default:
    FUN_0041cb80();
    iVar1 = FUN_0041c130(4);
  } while( true );
}


