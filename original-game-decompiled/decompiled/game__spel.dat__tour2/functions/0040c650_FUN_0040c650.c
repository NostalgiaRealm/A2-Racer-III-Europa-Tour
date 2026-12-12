
/* ==== FUN_0040c650 @ 0040c650 ==== 
 * signature: undefined __cdecl FUN_0040c650(char * param_1)
 * body: 0040c650-0040c6e6
 */

void __cdecl FUN_0040c650(char *param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  FUN_0040c210(param_1);
  fVar3 = FUN_00449130(0x4e5de0);
  iVar2 = DAT_004e40e0;
  *(float *)(&DAT_004a3c00 + (int)param_1 * 0x34) =
       (float)((float10)*(float *)(&DAT_004a3c00 + (int)param_1 * 0x34) - fVar3);
  pfVar1 = (float *)(iVar2 + 0xa0 + (&DAT_004a3be0)[(int)param_1 * 0xd] * 0xc4);
  fVar3 = FUN_00449130(0x4e5de0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)(DAT_004e40e0 + 0xa0 +
                                              (&DAT_004a3be0)[(int)param_1 * 0xd] * 0xc4) *
                   (float10)3.0);
  *(undefined4 *)(DAT_004e40e0 + 0x40 + (&DAT_004a3be0)[(int)param_1 * 0xd] * 0xc4) = 0;
  return;
}


