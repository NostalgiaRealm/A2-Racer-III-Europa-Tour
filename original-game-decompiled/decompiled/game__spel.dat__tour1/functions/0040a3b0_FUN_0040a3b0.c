
/* ==== FUN_0040a3b0 @ 0040a3b0 ==== 
 * signature: undefined __stdcall FUN_0040a3b0(void)
 * body: 0040a3b0-0040a5d1
 */

void FUN_0040a3b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  int local_10;
  int local_c;
  int *local_8;
  
  if (DAT_004da520 != 0) {
    iVar4 = DAT_004e40e0;
    if (DAT_004da8d4 == 0) {
      DAT_004da8e0 = 0;
      piVar6 = &DAT_004a2760;
      piVar5 = &DAT_00489a5c;
      do {
        iVar1 = *(int *)(DAT_004a3b10 + 0x60 + *(int *)(iVar4 + 0x10 + *piVar5 * 0xc4) * 0x6c);
        if (DAT_004da8f0 < iVar1) {
          DAT_004da8e0 = DAT_004da8e0 + 1;
        }
        else if (DAT_004da8f0 == iVar1) {
          iVar4 = DAT_0050af00 + *(int *)(iVar4 + 0xc + *piVar6 * 0xc4) * 0xa9;
          uVar8 = FUN_00409cc0(DAT_004da8a0,*(float *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0x54),
                               *(float *)(iVar4 + 0x58));
          iVar4 = DAT_004e40e0;
          if ((int)uVar8 == 0) {
            DAT_004da8e0 = DAT_004da8e0 + 1;
          }
        }
        piVar5 = piVar5 + 0x16;
        piVar6 = piVar6 + 0x2a;
      } while ((int)piVar5 < 0x489c6c);
    }
    local_c = 0;
    piVar5 = &DAT_00489a58;
    local_8 = &DAT_004a2760;
    do {
      if (piVar5[2] == 0) {
        iVar1 = *local_8;
        *piVar5 = 0;
        local_10 = 0;
        piVar6 = &DAT_004a2760;
        piVar7 = &DAT_00489a5c;
        do {
          if (local_10 != local_c) {
            iVar2 = *(int *)(DAT_004a3b10 + 0x60 + *(int *)(iVar4 + 0x10 + piVar5[1] * 0xc4) * 0x6c)
            ;
            iVar3 = *(int *)(DAT_004a3b10 + 0x60 + *(int *)(iVar4 + 0x10 + *piVar7 * 0xc4) * 0x6c);
            if (iVar2 < iVar3) {
              *piVar5 = *piVar5 + 1;
            }
            else if (iVar2 == iVar3) {
              iVar4 = DAT_0050af00 + *(int *)(iVar4 + 0xc + *piVar6 * 0xc4) * 0xa9;
              uVar8 = FUN_00409cc0(iVar1,*(float *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0x54),
                                   *(float *)(iVar4 + 0x58));
              iVar4 = DAT_004e40e0;
              if ((int)uVar8 == 0) {
                *piVar5 = *piVar5 + 1;
                iVar4 = DAT_004e40e0;
              }
            }
          }
          piVar7 = piVar7 + 0x16;
          local_10 = local_10 + 1;
          piVar6 = piVar6 + 0x2a;
        } while ((int)piVar7 < 0x489c6c);
        if (DAT_004da8e0 <= *piVar5) {
          *piVar5 = *piVar5 + 1;
        }
      }
      local_8 = local_8 + 0x2a;
      local_c = local_c + 1;
      piVar5 = piVar5 + 0x16;
    } while ((int)local_8 < 0x4a2b50);
    return;
  }
  DAT_004da8e0 = 0;
  return;
}


