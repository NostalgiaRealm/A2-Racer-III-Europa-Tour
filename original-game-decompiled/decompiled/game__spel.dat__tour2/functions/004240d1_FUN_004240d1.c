
/* ==== FUN_004240d1 @ 004240d1 ==== 
 * signature: undefined4 __stdcall FUN_004240d1(void)
 * body: 004240d1-004240df
 */

undefined4 FUN_004240d1(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  if (((DAT_004dbb90 != 0) &&
      (*(int *)(DAT_004e40e0 + DAT_004da8a0 * 0xc4 + 0x20) <
       *(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4))) &&
     (DAT_004dbb9c = DAT_004dbb9c + 1, DAT_004dbb9c == DAT_004dbb98)) {
    DAT_004dbba0 = DAT_004dbba0 + 5;
    DAT_004dbba4 = DAT_004dbba4 + 2;
    DAT_004dbba8 = DAT_004dbba8 - 5;
    DAT_0050b508 = (DAT_004dbba0 * 0x100 | DAT_004dbba4) << 8 | DAT_004dbba8;
    if (DAT_0050b504 != 0) {
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x22,DAT_0050b508);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
      }
      uVar4 = DAT_0050b508 & 0xff;
      fVar5 = (float)((int)DAT_0050b508 >> 0x10) * 0.003921569;
      fVar1 = (float)((int)DAT_0050b508 >> 8 & 0xff) * 0.003921569;
      iVar3 = *(int *)(DAT_0050b558 + DAT_0049abe4 * 4);
      *(float *)(iVar3 + 0x14) = fVar5;
      *(undefined4 *)(iVar3 + 0x58) = 1;
      *(float *)(iVar3 + 0x18) = fVar1;
      fVar2 = (float)uVar4 * 0.003921569;
      *(float *)(iVar3 + 0x1c) = fVar2;
      if (*(int *)(iVar3 + 0x5c) == 1) {
        *(undefined4 *)(iVar3 + 0x58) = 0;
        (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
      }
      *(float *)(iVar3 + 4) = fVar5;
      *(undefined4 *)(iVar3 + 0x58) = 1;
      *(float *)(iVar3 + 8) = fVar1;
      *(float *)(iVar3 + 0xc) = fVar2;
      if (*(int *)(iVar3 + 0x5c) == 1) {
        *(undefined4 *)(iVar3 + 0x58) = 0;
        (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
      }
    }
    DAT_004dbb9c = 0;
  }
  return 0;
}


