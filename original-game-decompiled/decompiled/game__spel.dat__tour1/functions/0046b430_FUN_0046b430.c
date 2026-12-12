
/* ==== FUN_0046b430 @ 0046b430 ==== 
 * signature: undefined4 __cdecl FUN_0046b430(int param_1)
 * body: 0046b430-0046b630
 */

undefined4 __cdecl FUN_0046b430(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  HLOCAL pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uStack_4;
  
  if ((param_1 < 0) || (DAT_0049e0cc <= param_1)) {
    FUN_00463cf0((byte *)s__s__d____index_out_of_mem_image_a_0049dfbc);
  }
  iVar7 = param_1 * 0x20;
  if (*(int *)(iVar7 + 8 + DAT_00510b50) < 1) {
    FUN_00463cf0((byte *)s__s__d____illegal_mem_xsize____d___0049e1b8);
  }
  if (*(int *)(iVar7 + 0xc + DAT_00510b50) < 1) {
    FUN_00463cf0((byte *)s__s__d____illegal_mem_ysize____d___0049e18c);
  }
  iVar6 = *(int *)(iVar7 + 0xc + DAT_00510b50);
  iVar1 = *(int *)(iVar7 + 8 + DAT_00510b50);
  iVar2 = *(int *)(iVar7 + 0x18 + DAT_00510b50);
  if (iVar2 == 2) {
    if (DAT_00510b44 == 0) {
      uVar5 = FUN_004645c0(iVar1,iVar6);
      *(undefined4 *)(iVar7 + 4 + DAT_00510b50) = uVar5;
      if (*(int *)(iVar7 + 4 + DAT_00510b50) == 0) {
        return 2000;
      }
    }
    else {
      uVar5 = FUN_004645c0(iVar1,iVar6);
      *(undefined4 *)(iVar7 + 4 + DAT_00510b50) = uVar5;
      if (DAT_00510b4c == 0) {
        return 2000;
      }
    }
    uStack_4 = DAT_0049bc20;
    if (DAT_00510af4 != 0) {
      if (DAT_00510af4 == 4) {
        uStack_4 = FUN_00468e20(DAT_0050b7c4,0x18);
      }
      else {
        uStack_4 = FUN_00468e20(DAT_0049bc20,8);
      }
    }
    piVar3 = *(int **)(iVar7 + 4 + DAT_00510b50);
    iVar6 = (**(code **)(*piVar3 + 0x74))(piVar3,8,&uStack_4);
    if (iVar6 != 0) {
      FUN_00463f40(iVar6);
      FUN_00463cf0((byte *)s__s__d____failed_to_set_color_key_0049c690);
    }
  }
  else {
    if (iVar2 != 4) {
      FUN_00463cf0((byte *)s__s__d____illegal_alloc_type__d_f_0049e158);
      return 0;
    }
    if (iVar6 * iVar1 < 1) {
      FUN_00463cf0((byte *)s__s__d____error_illegal_mem_image_0049e124);
    }
    pvVar4 = LocalAlloc(0x40,iVar6 * iVar1);
    *(HLOCAL *)(iVar7 + DAT_00510b50) = pvVar4;
    if (*(int *)(iVar7 + DAT_00510b50) == 0) {
      return 2000;
    }
  }
  *(undefined4 *)(iVar7 + 0x1c + DAT_00510b50) = 1;
  return 0;
}


