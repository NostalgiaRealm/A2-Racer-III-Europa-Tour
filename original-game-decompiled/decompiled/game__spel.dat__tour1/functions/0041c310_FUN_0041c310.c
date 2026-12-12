
/* ==== FUN_0041c310 @ 0041c310 ==== 
 * signature: undefined __stdcall FUN_0041c310(void)
 * body: 0041c310-0041c529
 */

void FUN_0041c310(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  FUN_0041c240();
  iVar1 = FUN_0041c130(9);
  do {
    if (iVar1 < 0) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar4 = 50.0;
      fVar3 = 50.0;
      pfVar2 = (float *)(&DAT_004a58d0 + DAT_004da8a4 * 0xac);
      break;
    case 1:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_004a58d4 + DAT_004da8a4 * 0xac);
      break;
    case 2:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_004a58d8 + DAT_004da8a4 * 0xac);
      break;
    case 3:
      fVar4 = 0.01;
      fVar3 = 0.01;
      pfVar2 = (float *)(&DAT_004a58dc + DAT_004da8a4 * 0xac);
      break;
    case 4:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_004a58e0 + DAT_004da8a4 * 0xac);
      break;
    case 5:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_004a58e4 + DAT_004da8a4 * 0xac);
      break;
    case 6:
      fVar4 = 0.1;
      fVar3 = 0.1;
      pfVar2 = (float *)(&DAT_004a58e8 + DAT_004da8a4 * 0xac);
      break;
    case 7:
      fVar4 = 0.005;
      fVar3 = 0.005;
      pfVar2 = (float *)(&DAT_004a58ec + DAT_004da8a4 * 0xac);
      break;
    case 8:
      fVar4 = 250.0;
      fVar3 = 250.0;
      pfVar2 = (float *)(&DAT_004a58f0 + DAT_004da8a4 * 0xac);
      break;
    default:
      goto switchD_0041c330_default;
    }
    FUN_0041c050(pfVar2,fVar3,fVar4);
switchD_0041c330_default:
    FUN_0041c240();
    iVar1 = FUN_0041c130(9);
  } while( true );
}


