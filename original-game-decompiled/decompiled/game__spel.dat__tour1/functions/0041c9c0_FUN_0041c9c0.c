
/* ==== FUN_0041c9c0 @ 0041c9c0 ==== 
 * signature: undefined __stdcall FUN_0041c9c0(void)
 * body: 0041c9c0-0041caf7
 */

void FUN_0041c9c0(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  FUN_0041c940();
  iVar1 = FUN_0041c130(5);
  do {
    if (iVar1 < 0) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar4 = 1e-06;
      fVar3 = 1e-06;
      pfVar2 = (float *)(&DAT_004a58f4 + (DAT_004da948 + DAT_004da8a4 * 0x2b) * 4);
      break;
    case 1:
      fVar4 = 0.005;
      fVar3 = 0.005;
      pfVar2 = (float *)(&DAT_004a58fc + (DAT_004da948 + DAT_004da8a4 * 0x2b) * 4);
      break;
    case 2:
      fVar4 = 5.0;
      fVar3 = 5.0;
      pfVar2 = (float *)(&DAT_004a5904 + (DAT_004da948 + DAT_004da8a4 * 0x2b) * 4);
      break;
    case 3:
      FUN_0041c710();
      goto switchD_0041c9e0_default;
    case 4:
      fVar4 = 100.0;
      fVar3 = 100.0;
      pfVar2 = (float *)(&DAT_004a593c + (DAT_004da948 + DAT_004da8a4 * 0x2b) * 4);
      break;
    default:
      goto switchD_0041c9e0_default;
    }
    FUN_0041c050(pfVar2,fVar3,fVar4);
switchD_0041c9e0_default:
    FUN_0041c940();
    iVar1 = FUN_0041c130(5);
  } while( true );
}


