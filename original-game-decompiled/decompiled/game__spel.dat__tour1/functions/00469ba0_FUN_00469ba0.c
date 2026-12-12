
/* ==== FUN_00469ba0 @ 00469ba0 ==== 
 * signature: undefined __cdecl FUN_00469ba0(int param_1, int param_2, undefined4 param_3, int param_4, uint param_5, uint param_6)
 * body: 00469ba0-0046a1c1
 */

void __cdecl
FUN_00469ba0(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iStack_28;
  int local_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  int iStack_4;
  
  if ((param_2 < 0) || (DAT_0049e0cc < param_2)) {
    FUN_00463cf0((byte *)s__s__d____illegal_array_index__d_0049de60);
  }
  iVar3 = param_2 * 0x20;
  if (*(int *)(iVar3 + 0x1c + DAT_00510b50) == 0) {
    FUN_00463cf0((byte *)s__s__d____blt_with_unallocated_me_0049de30);
  }
  if (*(int *)(iVar3 + 0x18 + DAT_00510b50) != 4) {
    local_24 = 0;
    iStack_28 = 0;
    if ((param_6 & 4) != 0) {
      uStack_20 = 0x1000000;
    }
    iStack_10 = *(int *)(iVar3 + 0xc + DAT_00510b50);
    iVar2 = *(int *)(iVar3 + 8 + DAT_00510b50);
    if ((param_6 & 2) == 0) {
      param_4 = param_4 - *(int *)(iVar3 + 0x10 + DAT_00510b50);
      param_5 = param_5 - *(int *)(iVar3 + 0x14 + DAT_00510b50);
    }
    if (DAT_00510b10 == 0) {
      FUN_00463cf0((byte *)s__s__d____no_clipping_limit_set_0049dcbc);
      iStack_10 = 0;
    }
    if ((((DAT_00510b04 <= param_4 + iVar2) && (param_4 <= DAT_00510b00)) &&
        ((int)DAT_00510b08 <= (int)(iStack_10 + param_5))) && ((int)param_5 <= DAT_00510afc)) {
      uStack_8 = param_5;
      if ((int)param_5 < (int)DAT_00510b08) {
        iStack_28 = DAT_00510b08 - param_5;
        iStack_10 = iStack_10 - iStack_28;
        uStack_8 = DAT_00510b08;
        if (iStack_10 < 1) {
          return;
        }
      }
      if (((int)(iStack_10 + uStack_8) <= DAT_00510afc) ||
         (iStack_10 = DAT_00510afc - uStack_8, 0 < iStack_10)) {
        iStack_c = param_4;
        if (param_4 < DAT_00510b04) {
          local_24 = DAT_00510b04 - param_4;
          iVar2 = iVar2 - local_24;
          iStack_c = DAT_00510b04;
          if (iVar2 < 1) {
            return;
          }
        }
        if ((iStack_c + iVar2 <= DAT_00510b00) || (iVar2 = DAT_00510b00 - iStack_c, 0 < iVar2)) {
          iStack_4 = iStack_c + iVar2;
          iStack_1c = local_24;
          iStack_14 = local_24 + iVar2;
          iStack_18 = iStack_28;
          iStack_10 = iStack_28 + iStack_10;
          piVar1 = *(int **)(iVar3 + 4 + DAT_00510b50);
          iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1);
          if (iVar2 != 0) {
            FUN_00463b40((byte *)s__s__d____had_to_restore__d_0049de10);
            piVar1 = *(int **)(iVar3 + 4 + DAT_00510b50);
            (**(code **)(*piVar1 + 0x6c))(piVar1);
          }
          if (param_1 == 0) {
            FUN_004645a0(DAT_0050b784);
            iVar3 = (**(code **)(*DAT_0050b784 + 0x14))
                              (DAT_0050b784,&iStack_10,*(undefined4 *)(iVar3 + 4 + DAT_00510b50),
                               &uStack_20,local_24,0);
            if (iVar3 != 0) {
              FUN_00463f40(iVar3);
              FUN_00463cf0((byte *)s__s__d____set_mem_image___d__to_s_0049dce0);
            }
          }
          else if (param_1 == 1) {
            FUN_004645a0(DAT_0050b788);
            iVar3 = (**(code **)(*DAT_0050b788 + 0x14))
                              (DAT_0050b788,&iStack_10,*(undefined4 *)(iVar3 + 4 + DAT_00510b50),
                               &uStack_20,local_24,0);
            if (iVar3 != 0) {
              FUN_00463f40(iVar3);
              FUN_00463cf0((byte *)s__s__d____set_mem_image___d__to_b_0049dd40);
              return;
            }
          }
          else if (param_1 == 2) {
            FUN_004645a0(DAT_0050b768);
            iVar3 = (**(code **)(*DAT_0050b768 + 0x14))
                              (DAT_0050b768,&iStack_10,*(undefined4 *)(iVar3 + 4 + DAT_00510b50),
                               &uStack_20,local_24,0);
            if (iVar3 != 0) {
              FUN_00463f40(iVar3);
              FUN_00463cf0((byte *)s__s__d____set_mem_image___d__to_b_0049dda8);
              return;
            }
          }
        }
      }
    }
    return;
  }
  if (param_2 == 0) {
    param_3 = FUN_004642e0(DAT_0050b784);
  }
  else if (param_2 == 1) {
    param_3 = FUN_004642e0(DAT_0050b788);
  }
  else if (param_2 == 2) {
    param_3 = FUN_004642e0(DAT_0050b768);
  }
  else {
    FUN_00463cf0((byte *)s__s__d____unidentified_focus_erro_0049c51c);
  }
  iVar2 = *(int *)(iVar3 + 8 + DAT_00510b50);
  if ((param_6 & 2) == 0) {
    param_4 = param_4 - *(int *)(iVar3 + 0x10 + DAT_00510b50);
    param_5 = param_5 - *(int *)(iVar3 + 0x14 + DAT_00510b50);
  }
  if ((param_6 & 1) != 0) {
    iVar3 = *(int *)(iVar3 + 0xc + DAT_00510b50);
    if (DAT_00510b10 == 0) {
      FUN_00463cf0((byte *)s__s__d____no_clipping_limit_set_0049dcbc);
      param_5 = param_6;
      iVar3 = iStack_28;
    }
    if (iVar2 + param_4 < DAT_00510b04) {
      return;
    }
    if (DAT_00510b00 < param_4) {
      return;
    }
    if ((int)(iVar3 + param_5) < (int)DAT_00510b08) {
      return;
    }
    if (DAT_00510afc < (int)param_5) {
      return;
    }
    if (((int)param_5 < (int)DAT_00510b08) &&
       (iVar3 = iVar3 + (param_5 - DAT_00510b08), param_5 = DAT_00510b08, iVar3 < 1)) {
      return;
    }
    if ((DAT_00510afc < (int)(iVar3 + param_5)) && ((int)(DAT_00510afc - param_5) < 1)) {
      return;
    }
    if ((param_4 < DAT_00510b04) &&
       (iVar2 = iVar2 - (DAT_00510b04 - param_4), param_4 = DAT_00510b04, iVar2 < 1)) {
      return;
    }
    if ((DAT_00510b00 < iVar2 + param_4) && (DAT_00510b00 - param_4 < 1)) {
      return;
    }
  }
  FUN_0046f5f0();
  if (param_2 == 0) {
    FUN_00464560(DAT_0050b784,param_3);
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      FUN_00463cf0((byte *)s__s__d____unidentified_focus_erro_0049c51c);
      return;
    }
    FUN_00464560(DAT_0050b768,param_3);
    return;
  }
  FUN_00464560(DAT_0050b788,param_3);
  return;
}


