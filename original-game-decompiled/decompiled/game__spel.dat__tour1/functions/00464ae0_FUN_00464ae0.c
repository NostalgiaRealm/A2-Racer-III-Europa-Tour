
/* ==== FUN_00464ae0 @ 00464ae0 ==== 
 * signature: undefined __stdcall FUN_00464ae0(void)
 * body: 00464ae0-00464fe3
 */

void FUN_00464ae0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar2;
  undefined3 extraout_var_02;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *in_stack_ffffff6c;
  int *piVar6;
  undefined4 local_6c [5];
  int local_58;
  undefined4 local_4;
  
  if (DAT_0050b7a8 == 0) {
    while( true ) {
      puVar4 = local_6c;
      for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_6c[0] = 0x6c;
      if (DAT_0049bab0 == 0) {
        local_4 = 0x2200;
        local_6c[1] = 1;
      }
      else {
        local_6c[1] = 0x21;
        local_4 = 0x2218;
      }
      local_58 = DAT_0049bab0;
      FUN_00463b40((byte *)s_creating_0049c764);
      iVar3 = (**(code **)(*DAT_0050b764 + 0x18))();
      if (iVar3 != 0) {
        FUN_00463f40(iVar3);
        FUN_00463cf0((byte *)s__s__d____could_not_create_primar_0049c730);
      }
      in_stack_ffffff6c = (int *)&DAT_0050b718;
      iVar3 = (**(code **)*DAT_0050b784)(DAT_0050b784,&DAT_004823c0);
      if (iVar3 != 0) {
        FUN_00463f40(iVar3);
        FUN_00463cf0((byte *)s__s__d____could_not_create_dd2_su_0049c6fc);
      }
      pcVar5 = s_locking_0049c6f0;
      FUN_00463b40((byte *)s_locking_0049c6f0);
      bVar1 = FUN_00464770(0,(int *)pcVar5);
      if (CONCAT31(extraout_var,bVar1) != 0) break;
      if ((DAT_0049bab0 == 0) || (DAT_0050b7b8 != 0)) goto LAB_00464c50;
      (**(code **)(*DAT_0050b784 + 8))(DAT_0050b784);
      (**(code **)(*DAT_0050b718 + 8))(DAT_0050b718);
      DAT_0049bab0 = 0;
    }
    DAT_0050b794 = 1;
    uVar2 = FUN_00464430(DAT_0050b784);
    FUN_00463b40((byte *)s_locking_inter_0049c6e0);
    FUN_00464560(DAT_0050b784,uVar2);
    FUN_00463b40((byte *)s_locking_done_0049c6d0);
LAB_00464c50:
    FUN_00463b40((byte *)s_getting_pixel_format_0049c6b8);
    FUN_004691b0();
    if (DAT_00510af4 != 0) {
      if (DAT_00510af4 == 4) {
        FUN_00468e20(DAT_0050b7c4,0x18);
      }
      else {
        FUN_00468e20(DAT_0049bc20,8);
      }
    }
    iVar3 = (**(code **)(*DAT_0050b784 + 0x74))(DAT_0050b784,8,&stack0xffffff70);
    if (iVar3 != 0) {
      FUN_00463f40(iVar3);
      in_stack_ffffff6c = (int *)0x464cd5;
      FUN_00463cf0((byte *)s__s__d____failed_to_set_color_key_0049c690);
    }
    DAT_0050b7a8 = 1;
  }
  if (DAT_0050b7ac == 0) {
    if (DAT_0049bab0 == 0) {
      FUN_00463b40((byte *)s_back_screen_0049c680);
      DAT_0050b788 = (int *)FUN_00464640(DAT_0049baa0,DAT_0049baa4,0x2800);
      iVar3 = (**(code **)*DAT_0050b788)();
      if (iVar3 != 0) {
        FUN_00463f40(iVar3);
        FUN_00463cf0((byte *)s__s__d____unable_to_create_attach_0049c64c);
      }
      bVar1 = FUN_00464770(1,in_stack_ffffff6c);
      iVar3 = CONCAT31(extraout_var_01,bVar1);
    }
    else {
      FUN_00463b40((byte *)s_back_screen_0049c680);
      iVar3 = (**(code **)(*DAT_0050b784 + 0x30))();
      if (iVar3 != 0) {
        FUN_00463f40(iVar3);
        FUN_00463cf0((byte *)s__s__d____unable_to_create_attach_0049c64c);
      }
      iVar3 = (**(code **)*DAT_0050b788)(DAT_0050b788);
      if (iVar3 != 0) {
        FUN_00463f40(iVar3);
        FUN_00463cf0((byte *)s__s__d____unable_to_create_attach_0049c64c);
      }
      pcVar5 = s_back_screen_locking_0049c634;
      FUN_00463b40((byte *)s_back_screen_locking_0049c634);
      bVar1 = FUN_00464770(1,(int *)pcVar5);
      iVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    if (iVar3 != 0) {
      DAT_0050b798 = 1;
      uVar2 = FUN_00464430(DAT_0050b788);
      FUN_00464560(DAT_0050b788,uVar2);
      FUN_00463b40((byte *)s_back_screen_locking_done_0049c618);
    }
    if (DAT_00510af4 != 0) {
      if (DAT_00510af4 == 4) {
        FUN_00468e20(DAT_0050b7c4,0x18);
      }
      else {
        FUN_00468e20(DAT_0049bc20,8);
      }
    }
    iVar3 = (**(code **)(*DAT_0050b788 + 0x74))(DAT_0050b788,8,&stack0xffffff74);
    if (iVar3 != 0) {
      FUN_00463f40(iVar3);
      FUN_00463cf0((byte *)s__s__d____failed_to_set_color_key_0049c690);
    }
    DAT_0050b7ac = 1;
  }
  if (DAT_0050b7b0 == 0) {
    DAT_0050b768 = (int *)FUN_00464640(DAT_0049baa0,DAT_0049baa4,0x2800);
    piVar6 = DAT_0050b768;
    iVar3 = (**(code **)*DAT_0050b768)();
    if (iVar3 != 0) {
      FUN_00463f40(iVar3);
      FUN_00463cf0((byte *)s__s__d____query_interface_for_sur_0049c5e4);
    }
    bVar1 = FUN_00464770(2,piVar6);
    if (CONCAT31(extraout_var_02,bVar1) != 0) {
      DAT_0050b79c = 1;
      uVar2 = FUN_00464430(DAT_0050b768);
      FUN_00464560(DAT_0050b768,uVar2);
    }
    if (DAT_00510af4 != 0) {
      if (DAT_00510af4 == 4) {
        FUN_00468e20(DAT_0050b7c4,0x18);
      }
      else {
        FUN_00468e20(DAT_0049bc20,8);
      }
    }
    iVar3 = (**(code **)(*DAT_0050b768 + 0x74))(DAT_0050b768);
    if (iVar3 != 0) {
      FUN_00463f40(iVar3);
      FUN_00463cf0((byte *)s__s__d____failed_to_set_color_key_0049c690);
    }
    DAT_0050b7b0 = 1;
  }
  FUN_00463b40((byte *)s_init_palette_done_0049c5d0);
  FUN_00465cc0();
  FUN_00464ab0(2,0);
  FUN_00464ab0(1,0);
  FUN_00463d80();
  return;
}


