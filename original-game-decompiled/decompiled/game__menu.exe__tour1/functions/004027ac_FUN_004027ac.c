
/* ==== FUN_004027ac @ 004027ac ==== 
 * signature: undefined __register FUN_004027ac(byte * param_1, int param_2, int param_3, byte * param_4)
 * body: 004027ac-004027eb
 */

void FUN_004027ac(byte *param_1,int param_2,int param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  bVar1 = *param_1;
  if (bVar1 == 0) {
    *param_4 = 0;
    return;
  }
  if (param_2 < 1) {
    param_2 = 1;
LAB_004027c2:
    iVar2 = ((uint)bVar1 - param_2) + 1;
    if (-1 < param_3) {
      if (iVar2 < param_3) {
        param_3 = iVar2;
      }
      goto LAB_004027cd;
    }
  }
  else if (param_2 <= (int)(uint)bVar1) goto LAB_004027c2;
  param_3 = 0;
LAB_004027cd:
  *param_4 = (byte)param_3;
  pbVar3 = param_1 + param_2;
  for (; param_4 = param_4 + 1, param_3 != 0; param_3 = param_3 + -1) {
    *param_4 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  }
  return;
}


