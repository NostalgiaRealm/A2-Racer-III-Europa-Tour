
/* ==== FUN_004159a0 @ 004159a0 ==== 
 * signature: undefined __stdcall FUN_004159a0(void)
 * body: 004159a0-00415aaf
 */

void FUN_004159a0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  int local_8;
  int local_4;
  
  if (DAT_004da51c != 0) {
    FUN_0040af10();
    local_8 = (int)DAT_00489804 / 2;
    iVar1 = (int)DAT_00489800 / 2;
    local_4 = DAT_00489800 + DAT_00489804;
    if ((DAT_00489804 & 1) != 0) {
      FUN_00463cf0((byte *)s_Number_of_vehicles_on_left_side_o_00489838);
    }
    if ((DAT_00489800 & 1) != 0) {
      FUN_00463cf0((byte *)s_Number_of_vehicles_on_right_side_0048987c);
    }
    iVar3 = 0;
    iVar4 = iVar1;
    if (0 < unaff_retaddr) {
      do {
        uVar2 = FUN_00471ea1();
        uVar2 = uVar2 & 0x80000003;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
        }
        switch(uVar2) {
        case 0:
          if (0 < local_8) {
            iVar3 = iVar3 + 1;
            FUN_00415730(0,local_8);
            local_8 = local_8 + -1;
          }
          break;
        case 1:
          if (0 < local_4) {
            iVar3 = iVar3 + 1;
            FUN_00415730(1,local_4);
            local_4 = local_4 + -1;
          }
          break;
        case 2:
          if (0 < iVar1) {
            iVar3 = iVar3 + 1;
            FUN_00415730(2,iVar1);
            iVar1 = iVar1 + -1;
          }
          break;
        case 3:
          if (0 < iVar4) {
            iVar3 = iVar3 + 1;
            FUN_00415730(3,iVar4);
            iVar4 = iVar4 + -1;
          }
        }
      } while (iVar3 < unaff_retaddr);
    }
    return;
  }
  FUN_00463b40((byte *)s_Traffic_is_disabled___not_initia_00489808);
  return;
}


