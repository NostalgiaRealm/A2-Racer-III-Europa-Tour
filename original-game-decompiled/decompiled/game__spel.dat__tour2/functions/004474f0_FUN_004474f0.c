
/* ==== FUN_004474f0 @ 004474f0 ==== 
 * signature: undefined __cdecl FUN_004474f0(int param_1, int param_2)
 * body: 004474f0-0044792b
 */

void __cdecl FUN_004474f0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_EDI;
  int local_10;
  int local_8;
  int local_4;
  
  iVar5 = -1;
  iVar3 = 0;
  local_10 = -1;
  if (0 < DAT_004e40e4) {
    do {
      if (*(char *)(DAT_004e40f0 + iVar3) == '\x01') {
        iVar5 = iVar3;
      }
      iVar3 = iVar3 + 1;
      local_10 = iVar5;
    } while (iVar3 < DAT_004e40e4);
  }
  bVar2 = FUN_0044d180(param_1,param_2,(int)&param_2,&param_1,&local_8,&local_4,unaff_EDI);
  iVar3 = 0;
  iVar5 = DAT_004e40e0;
  if (-1 < local_10) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar6 + 0x3c + iVar5) != 0) {
        if ((iVar6 < 0) || (DAT_004e40e4 <= iVar3)) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
          iVar5 = DAT_004e40e0;
        }
        if (*(char *)(DAT_004e40f0 + iVar3) != '\0') {
          iVar4 = *(int *)(iVar6 + 0x1c + iVar5);
          if (((param_2 <= iVar4) && (iVar4 <= param_1)) && (*(int *)(iVar6 + 0x34 + iVar5) != 0)) {
            iVar4 = *(int *)(iVar6 + 0xc + iVar5);
            iVar1 = *(int *)(DAT_0050af00 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_0050af00 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050af98) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_0050af50);
            }
            else {
              FUN_00463cf0((byte *)s___s___d_Invalid_object_type__0049765c);
              iVar4 = 0;
              iVar5 = DAT_004e40e0;
            }
            if (*(int *)(DAT_0050b1d8 + 0x44 + iVar4 * 0x48) != 0) {
              FUN_00446940((void *)(iVar6 + iVar5));
              iVar5 = DAT_004e40e0;
            }
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar4 = *(int *)(iVar6 + 0x1c + iVar5), local_8 <= iVar4)) &&
             ((iVar4 <= local_4 && (*(int *)(iVar6 + 0x34 + iVar5) != 0)))) {
            iVar4 = *(int *)(iVar6 + 0xc + iVar5);
            iVar1 = *(int *)(DAT_0050af00 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_0050af00 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050af98) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_0050af50);
            }
            else {
              FUN_00463cf0((byte *)s___s___d_Invalid_object_type__0049765c);
              iVar4 = 0;
              iVar5 = DAT_004e40e0;
            }
            if (*(int *)(DAT_0050b1d8 + 0x44 + iVar4 * 0x48) != 0) {
              FUN_00446940((void *)(iVar6 + iVar5));
              iVar5 = DAT_004e40e0;
            }
          }
        }
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0xc4;
    } while (iVar3 <= local_10);
  }
  iVar3 = 0;
  if (-1 < local_10) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar6 + 0x3c + iVar5) != 0) {
        if ((iVar6 < 0) || (DAT_004e40e4 <= iVar3)) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
          iVar5 = DAT_004e40e0;
        }
        if (*(char *)(DAT_004e40f0 + iVar3) != '\0') {
          iVar4 = *(int *)(iVar6 + 0x1c + iVar5);
          if (((param_2 <= iVar4) && (iVar4 <= param_1)) && (*(int *)(iVar6 + 0x34 + iVar5) != 0)) {
            if (*(int *)(iVar6 + 0x28 + iVar5) != -1) {
              FUN_00448590(iVar3);
              iVar5 = DAT_004e40e0;
            }
            iVar4 = *(int *)(iVar6 + 0xc + iVar5);
            iVar1 = *(int *)(DAT_0050af00 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_0050af00 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050af98) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_0050af50);
            }
            else {
              FUN_00463cf0((byte *)s___s___d_Invalid_object_type__0049765c);
              iVar4 = 0;
              iVar5 = DAT_004e40e0;
            }
            if (*(int *)(DAT_0050b1d8 + 0x44 + iVar4 * 0x48) == 0) {
              FUN_00446940((void *)(iVar6 + iVar5));
              iVar5 = DAT_004e40e0;
            }
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar4 = *(int *)(iVar6 + 0x1c + iVar5), local_8 <= iVar4)) &&
             ((iVar4 <= local_4 && (*(int *)(iVar6 + 0x34 + iVar5) != 0)))) {
            if (*(int *)(iVar6 + 0x28 + iVar5) != -1) {
              FUN_00448590(iVar3);
              iVar5 = DAT_004e40e0;
            }
            iVar4 = *(int *)(iVar6 + 0xc + iVar5);
            iVar1 = *(int *)(DAT_0050af00 + iVar4 + iVar4 * 0xa8);
            iVar4 = DAT_0050af00 + iVar4 + iVar4 * 0xa8;
            if (iVar1 == 1) {
              iVar4 = *(int *)(iVar4 + 0x95);
            }
            else if (iVar1 == 2) {
              iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050af98) +
                                       *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_0050af50);
            }
            else {
              FUN_00463cf0((byte *)s___s___d_Invalid_object_type__0049765c);
              iVar4 = 0;
              iVar5 = DAT_004e40e0;
            }
            if (*(int *)(DAT_0050b1d8 + 0x44 + iVar4 * 0x48) == 0) {
              FUN_00446940((void *)(iVar6 + iVar5));
              iVar5 = DAT_004e40e0;
            }
          }
        }
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0xc4;
    } while (iVar3 <= local_10);
  }
  return;
}


