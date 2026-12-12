
/* ==== FUN_004472f0 @ 004472f0 ==== 
 * signature: undefined __cdecl FUN_004472f0(int param_1, int param_2)
 * body: 004472f0-004474e3
 */

void __cdecl FUN_004472f0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  int *unaff_EDI;
  int iVar6;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  iVar4 = -1;
  if (0 < DAT_004e40e4) {
    do {
      if (*(char *)(DAT_004e40f0 + iVar3) == '\x01') {
        iVar4 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004e40e4);
  }
  bVar2 = FUN_0044d180(param_1,param_2,(int)&param_2,&param_1,&local_8,&local_4,unaff_EDI);
  iVar5 = 0;
  iVar3 = DAT_004e40e0;
  if (-1 < iVar4) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar6 + 0x3c + iVar3) != 0) {
        if ((iVar6 < 0) || (DAT_004e40e4 <= iVar5)) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
          iVar3 = DAT_004e40e0;
        }
        if (*(char *)(DAT_004e40f0 + iVar5) != '\0') {
          iVar1 = *(int *)(iVar6 + 0x1c + iVar3);
          if ((((param_2 <= iVar1) && (iVar1 <= param_1)) && (*(int *)(iVar6 + 0x34 + iVar3) != 0))
             && (*(int *)(iVar6 + 0x28 + iVar3) != -1)) {
            FUN_00448590(iVar5);
            iVar3 = DAT_004e40e0;
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar1 = *(int *)(iVar6 + 0x1c + iVar3), local_8 <= iVar1)) &&
             ((iVar1 <= local_4 &&
              ((*(int *)(iVar6 + 0x34 + iVar3) != 0 && (*(int *)(iVar6 + 0x28 + iVar3) != -1)))))) {
            FUN_00448590(iVar5);
            iVar3 = DAT_004e40e0;
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xc4;
    } while (iVar5 <= iVar4);
  }
  iVar5 = 0;
  if (-1 < iVar4) {
    iVar6 = 0;
    do {
      if (*(int *)(iVar6 + 0x3c + iVar3) != 0) {
        if ((iVar6 < 0) || (DAT_004e40e4 <= iVar5)) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
          iVar3 = DAT_004e40e0;
        }
        if (*(char *)(DAT_004e40f0 + iVar5) != '\0') {
          iVar1 = *(int *)(iVar6 + 0x1c + iVar3);
          if (((param_2 <= iVar1) && (iVar1 <= param_1)) && (*(int *)(iVar6 + iVar3 + 0x34) != 0)) {
            FUN_00446940((void *)(iVar6 + iVar3));
            iVar3 = DAT_004e40e0;
          }
          if (CONCAT31(extraout_var,bVar2) != 0) {
            iVar1 = *(int *)(iVar6 + 0x1c + iVar3);
            if (((local_8 <= iVar1) && (iVar1 <= local_4)) && (*(int *)(iVar6 + iVar3 + 0x34) != 0))
            {
              FUN_00446940((void *)(iVar6 + iVar3));
              iVar3 = DAT_004e40e0;
            }
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xc4;
    } while (iVar5 <= iVar4);
  }
  return;
}


