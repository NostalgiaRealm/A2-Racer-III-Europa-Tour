
/* ==== FUN_0043cc01 @ 0043cc01 ==== 
 * signature: undefined1 __stdcall FUN_0043cc01(undefined4 param_1)
 * body: 0043cc01-0043cc0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0043cc01(undefined4 param_1)

{
  bool bVar1;
  void *this;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  float in_stack_00000050;
  float fStack00000054;
  undefined4 uStack00000058;
  float fStack0000005c;
  undefined4 uStackY_98;
  float fStack_58;
  undefined4 uStack_54;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  void *pvStack_10;
  code *pcStack_c;
  int iStack_8;
  
  pcStack_c = FUN_004805eb;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffc0;
  uStack_15 = 1;
  iStack_8 = 0;
  if (DAT_004da4d8 == 0) {
    return 0;
  }
  ExceptionList = &pvStack_10;
  bVar1 = FUN_0043fa90((int)DAT_004df654);
  if (bVar1) {
    switch(param_1) {
    case 0:
      lVar7 = __ftol();
      iVar4 = ((uint)lVar7 & DAT_00499e9c) * 4;
      uStack00000058 = 0;
      fStack00000054 =
           *(float *)(iVar4 + DAT_0050b028) * in_stack_00000048 -
           *(float *)(iVar4 + DAT_0050afe0) * in_stack_00000050;
      in_stack_0000004c = 0;
      in_stack_00000050 =
           *(float *)(iVar4 + DAT_0050b028) * in_stack_00000050 +
           *(float *)(iVar4 + DAT_0050afe0) * in_stack_00000048;
      in_stack_00000048 = fStack00000054;
      fStack0000005c = in_stack_00000050;
      FUN_0043faf0(&stack0x00000048);
      if (DAT_004df654 == (char *)0x0) {
        this = operator_new(0xac);
        iStack_8._0_1_ = 1;
        if (this == (void *)0x0) {
          DAT_004df654 = (char *)0x0;
        }
        else {
          puVar5 = (undefined4 *)&stack0x00000008;
          puVar6 = (undefined4 *)&stack0xffffff70;
          for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          uStackY_98 = 0x43cd75;
          DAT_004df654 = (char *)FUN_0043da90(this,10);
        }
        iStack_8 = (uint)iStack_8._1_3_ << 8;
        uStack_54 = 0x43cd9a;
        FUN_004483d0((uint)(DAT_004df654 != (char *)0x0),
                     (byte *)s__s___d__Not_enough_mem_for_new_p_00495adc);
      }
      else {
        puVar5 = (undefined4 *)&stack0x00000008;
        puVar6 = (undefined4 *)&stack0xffffff74;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_0043dda0(DAT_004df654,1);
      }
      _DAT_004df668 = _DAT_004df668 + 1;
      ExceptionList = pvStack_10;
      return uStack_15;
    case 1:
      goto switchD_0043cc87_caseD_1;
    case 2:
      fStack_58 = in_stack_00000048;
      uStack_54 = in_stack_0000004c;
      puVar5 = (undefined4 *)&stack0x00000008;
      puVar6 = &uStackY_98;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      pcVar2 = (char *)FUN_0043ba90();
      if (pcVar2 == (char *)0x0) {
        uStack_15 = 0;
        pcStack_20 = s_CreateLeafSystem_failed_00495b24;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&pcStack_20,&DAT_00483278);
      }
      if (DAT_004df654 != (char *)0x0) {
        uVar3 = FUN_0043e020(DAT_004df654,pcVar2);
        if ((char)uVar3 == '\0') {
          uStack_15 = 0;
        }
        DAT_004df658 = DAT_004df658 + 1;
        ExceptionList = pvStack_10;
        return uStack_15;
      }
      DAT_004df654 = pcVar2;
      DAT_004df658 = DAT_004df658 + 1;
      ExceptionList = pvStack_10;
      return uStack_15;
    case 3:
      fStack_58 = in_stack_00000048;
      uStack_54 = in_stack_0000004c;
      puVar5 = (undefined4 *)&stack0x00000008;
      puVar6 = &uStackY_98;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      pcVar2 = (char *)FUN_0043aec0();
      if (pcVar2 == (char *)0x0) {
        uStack_15 = 0;
        pcStack_30 = s_CreateBirdSystem_failed_00495b8c;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&pcStack_30,&DAT_00483278);
      }
      if (DAT_004df654 != (char *)0x0) {
        uVar3 = FUN_0043e020(DAT_004df654,pcVar2);
        if ((char)uVar3 == '\0') {
          uStack_15 = 0;
        }
        DAT_004df66c = DAT_004df66c + 1;
        ExceptionList = pvStack_10;
        return uStack_15;
      }
      DAT_004df654 = pcVar2;
      DAT_004df66c = DAT_004df66c + 1;
      ExceptionList = pvStack_10;
      return uStack_15;
    case 4:
      fStack_58 = in_stack_00000048;
      uStack_54 = in_stack_0000004c;
      puVar5 = (undefined4 *)&stack0x00000008;
      puVar6 = &uStackY_98;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      pcVar2 = (char *)FUN_0043c3f0();
      if (pcVar2 == (char *)0x0) {
        uStack_15 = 0;
        pcStack_24 = s_CreateMailSystem_failed_00495b3c;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&pcStack_24,&DAT_00483278);
      }
      if (DAT_004df654 != (char *)0x0) {
        uVar3 = FUN_0043e020(DAT_004df654,pcVar2);
        if ((char)uVar3 == '\0') {
          uStack_15 = 0;
        }
        DAT_004df65c = DAT_004df65c + 1;
        ExceptionList = pvStack_10;
        return uStack_15;
      }
      DAT_004df654 = pcVar2;
      DAT_004df65c = DAT_004df65c + 1;
      ExceptionList = pvStack_10;
      return uStack_15;
    case 5:
      fStack_58 = in_stack_00000048;
      uStack_54 = in_stack_0000004c;
      puVar5 = (undefined4 *)&stack0x00000008;
      puVar6 = &uStackY_98;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      pcVar2 = (char *)FUN_0043fee0();
      if (pcVar2 == (char *)0x0) {
        uStack_15 = 0;
        pcStack_2c = s_CreateTrashSystem_failed_00495b70;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&pcStack_2c,&DAT_00483278);
      }
      if (DAT_004df654 != (char *)0x0) {
        uVar3 = FUN_0043e020(DAT_004df654,pcVar2);
        if ((char)uVar3 == '\0') {
          uStack_15 = 0;
        }
        DAT_004df664 = DAT_004df664 + 1;
        ExceptionList = pvStack_10;
        return uStack_15;
      }
      DAT_004df654 = pcVar2;
      DAT_004df664 = DAT_004df664 + 1;
      ExceptionList = pvStack_10;
      return uStack_15;
    case 6:
      fStack_58 = in_stack_00000048;
      uStack_54 = in_stack_0000004c;
      puVar5 = (undefined4 *)&stack0x00000008;
      puVar6 = &uStackY_98;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      pcVar2 = (char *)FUN_0043e460();
      if (pcVar2 == (char *)0x0) {
        uStack_15 = 0;
        pcStack_28 = s_CreatePaperSystem_failed_00495b54;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&pcStack_28,&DAT_00483278);
      }
      if (DAT_004df654 != (char *)0x0) {
        uVar3 = FUN_0043e020(DAT_004df654,pcVar2);
        if ((char)uVar3 == '\0') {
          uStack_15 = 0;
        }
        DAT_004df670 = DAT_004df670 + 1;
        ExceptionList = pvStack_10;
        return uStack_15;
      }
      DAT_004df654 = pcVar2;
      DAT_004df670 = DAT_004df670 + 1;
      ExceptionList = pvStack_10;
      return uStack_15;
    default:
      ExceptionList = pvStack_10;
      return 0;
    }
  }
  ExceptionList = pvStack_10;
  return 0;
switchD_0043cc87_caseD_1:
  fStack_58 = in_stack_00000048;
  uStack_54 = in_stack_0000004c;
  puVar5 = (undefined4 *)&stack0x00000008;
  puVar6 = &uStackY_98;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  pcVar2 = (char *)FUN_0043ed60();
  if (pcVar2 == (char *)0x0) {
    uStack_15 = 0;
    pcStack_1c = s_CreateSparkSystem_failed_00495b08;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&pcStack_1c,&DAT_00483278);
  }
  if (DAT_004df654 != (char *)0x0) {
    uVar3 = FUN_0043e020(DAT_004df654,pcVar2);
    if ((char)uVar3 == '\0') {
      uStack_15 = 0;
    }
    DAT_004df660 = DAT_004df660 + 1;
    ExceptionList = pvStack_10;
    return uStack_15;
  }
  DAT_004df654 = pcVar2;
  DAT_004df660 = DAT_004df660 + 1;
  ExceptionList = pvStack_10;
  return uStack_15;
}


