
/* ==== FUN_0040366c @ 0040366c ==== 
 * signature: undefined FUN_0040366c(void)
 * body: 0040366c-004036e7
 */

undefined4 FUN_0040366c(void)

{
  PEXCEPTION_RECORD ExceptionRecord;
  int iVar1;
  undefined4 uVar2;
  ULONG_PTR UVar3;
  int *in_stack_00000004;
  PVOID in_stack_00000008;
  
  if ((in_stack_00000004[1] & 6U) != 0) {
    return 0;
  }
  ExceptionRecord = (PEXCEPTION_RECORD)FUN_00402dac();
  RtlUnwind(in_stack_00000008,(PVOID)0x403691,ExceptionRecord,(PVOID)0x0);
  UVar3 = in_stack_00000004[5];
  iVar1 = in_stack_00000004[6];
  if (*in_stack_00000004 == 0xeedfade) {
LAB_004036c0:
    FUN_004032a8(iVar1,UVar3);
    if (DAT_00475000 != (code *)0x0) {
      (*DAT_00475000)();
    }
    uVar2 = FUN_00403a04(0xd9);
    return uVar2;
  }
  if ((DAT_0047500c != (code *)0x0) && (iVar1 = (*DAT_0047500c)(in_stack_00000004), iVar1 != 0)) {
    UVar3 = in_stack_00000004[3];
    goto LAB_004036c0;
  }
  iVar1 = *in_stack_00000004;
  if (iVar1 < -0x3fffff6d) {
    if (iVar1 == -0x3fffff6e) {
LAB_00403639:
      uVar2 = 0xcf;
      goto LAB_0040365b;
    }
    if (iVar1 < -0x3fffff71) {
      if (iVar1 == -0x3fffff72) {
        uVar2 = 200;
        goto LAB_0040365b;
      }
      if (iVar1 == -0x3ffffffb) {
        uVar2 = 0xd8;
        goto LAB_0040365b;
      }
      if (iVar1 == -0x3fffff74) {
        uVar2 = 0xc9;
        goto LAB_0040365b;
      }
      if (iVar1 == -0x3fffff73) goto LAB_00403645;
    }
    else {
      if (iVar1 + 0x3fffff71U < 2) goto LAB_00403639;
      if (iVar1 + 0x3fffff71U == 2) {
        uVar2 = 0xcd;
        goto LAB_0040365b;
      }
    }
  }
  else if (iVar1 < -0x3fffff69) {
    if (iVar1 == -0x3fffff6a) {
      uVar2 = 0xda;
      goto LAB_0040365b;
    }
    if (iVar1 == -0x3fffff6d) {
LAB_00403645:
      uVar2 = 0xce;
      goto LAB_0040365b;
    }
    if (iVar1 == -0x3fffff6c) {
      uVar2 = 200;
      goto LAB_0040365b;
    }
    if (iVar1 == -0x3fffff6b) {
      uVar2 = 0xd7;
      goto LAB_0040365b;
    }
  }
  else {
    if (iVar1 == -0x3fffff03) {
      uVar2 = 0xca;
      goto LAB_0040365b;
    }
    if (iVar1 == -0x3ffffec6) {
      uVar2 = 0xd9;
      goto LAB_0040365b;
    }
  }
  uVar2 = 0xff;
LAB_0040365b:
  uVar2 = FUN_004035c0(uVar2);
  return uVar2;
}


