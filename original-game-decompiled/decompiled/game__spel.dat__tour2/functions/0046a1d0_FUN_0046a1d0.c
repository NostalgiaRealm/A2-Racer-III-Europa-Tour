
/* ==== FUN_0046a1d0 @ 0046a1d0 ==== 
 * signature: undefined __cdecl FUN_0046a1d0(int param_1, int param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0046a1d0-0046a59b
 */

void __cdecl FUN_0046a1d0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if ((param_2 < 0) || (*(int *)(DAT_00510b30 + 100) <= param_2)) {
    FUN_00463cf0((byte *)s__s__d____illegal_character_index_0049de84);
  }
  iVar2 = param_2 * 0xc;
  if (*(int *)(iVar2 + 8 + *(int *)(DAT_00510b30 + 0x68)) == 1) {
    iVar4 = *(int *)(iVar2 + *(int *)(DAT_00510b30 + 0x68));
    iVar3 = *(int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 8);
    if (DAT_00510b10 == 0) {
      FUN_00463cf0((byte *)s__s__d____no_clipping_limit_set_0049dcbc);
    }
    if ((((DAT_00510b04 <= iVar3 + param_4) && (param_4 <= DAT_00510b00)) &&
        (DAT_00510b08 <= iVar4 + param_5)) && (param_5 <= DAT_00510afc)) {
      if (param_5 < DAT_00510b08) {
        local_28 = DAT_00510b08 - param_5;
        iVar4 = iVar4 - local_28;
        param_5 = DAT_00510b08;
        if (iVar4 < 1) {
          return;
        }
      }
      if ((iVar4 + param_5 <= DAT_00510afc) || (iVar4 = DAT_00510afc - param_5, 0 < iVar4)) {
        if (param_4 < DAT_00510b04) {
          iStack_20 = DAT_00510b04 - param_4;
          iVar3 = iVar3 - iStack_20;
          param_4 = DAT_00510b04;
          if (iVar3 < 1) {
            return;
          }
        }
        if ((iVar3 + param_4 <= DAT_00510b00) || (iVar3 = DAT_00510b00 - param_4, 0 < iVar3)) {
          if (DAT_0049dbec != 0) {
            param_4 = param_4 / 2 << 1;
          }
          iStack_4 = iVar3 + param_4;
          iStack_10 = iVar4 + local_28;
          iStack_14 = iStack_20 + iVar3;
          piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_00510b30 + 0x68) + iVar2);
          iStack_1c = iStack_20;
          iStack_18 = local_28;
          iStack_c = param_4;
          iStack_8 = param_5;
          iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1);
          if (iVar2 != 0) {
            FUN_00463b40((byte *)s__s__d____had_to_restore__d_0049de10);
            piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_00510b30 + 0x68) + local_28);
            (**(code **)(*piVar1 + 0x6c))(piVar1);
          }
          if (param_1 == 0) {
            FUN_004645a0(DAT_0050b784);
            iVar2 = (**(code **)(*DAT_0050b784 + 0x14))
                              (DAT_0050b784,&iStack_10,
                               **(undefined4 **)(*(int *)(DAT_00510b30 + 0x68) + local_28),
                               &iStack_20,0x1008000,0);
            if (iVar2 != 0) {
              iStack_c = iStack_10 * 0x20 + DAT_00510b50;
              FUN_00463f40(iVar2);
              FUN_00463cf0((byte *)s__s__d____set_mem_image___d__to_s_0049dce0);
            }
          }
          else if (param_1 == 1) {
            FUN_004645a0(DAT_0050b788);
            iVar2 = (**(code **)(*DAT_0050b788 + 0x14))
                              (DAT_0050b788,&iStack_10,
                               **(undefined4 **)(*(int *)(DAT_00510b30 + 0x68) + local_28),
                               &iStack_20,0x1008000,0);
            if (iVar2 != 0) {
              iStack_c = iStack_10 * 0x20 + DAT_00510b50;
              FUN_00463f40(iVar2);
              FUN_00463cf0((byte *)s__s__d____set_mem_image___d__to_b_0049dd40);
              return;
            }
          }
          else if (param_1 == 2) {
            FUN_004645a0(DAT_0050b768);
            iVar2 = (**(code **)(*DAT_0050b768 + 0x14))
                              (DAT_0050b768,&iStack_10,
                               **(undefined4 **)(*(int *)(DAT_00510b30 + 0x68) + local_28),
                               &iStack_20,0x1008000,0);
            if (iVar2 != 0) {
              iStack_c = iStack_10 * 0x20 + DAT_00510b50;
              FUN_00463f40(iVar2);
              FUN_00463cf0((byte *)s__s__d____set_mem_image___d__to_b_0049dda8);
              return;
            }
          }
        }
      }
    }
  }
  return;
}


