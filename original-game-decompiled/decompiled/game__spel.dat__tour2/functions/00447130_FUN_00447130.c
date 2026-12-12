
/* ==== FUN_00447130 @ 00447130 ==== 
 * signature: undefined __cdecl FUN_00447130(int param_1, float param_2, int param_3)
 * body: 00447130-0044726f
 */

void __cdecl FUN_00447130(int param_1,float param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  iVar5 = -1;
  if (0 < DAT_004e40e4) {
    do {
      if (*(char *)(DAT_004e40f0 + iVar3) == '\x01') {
        iVar5 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004e40e4);
  }
  iVar3 = FUN_0044d200(param_1,(int)param_2,&local_10,&local_c,&local_8,&local_4);
  iVar6 = 0;
  if (-1 < iVar5) {
    iVar7 = 0;
    iVar4 = DAT_004e40e0;
    do {
      if (*(int *)(iVar7 + 0x3c + iVar4) != 0) {
        if ((iVar7 < 0) || (DAT_004e40e4 <= iVar6)) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
          iVar4 = DAT_004e40e0;
        }
        if (*(char *)(DAT_004e40f0 + iVar6) != '\0') {
          iVar1 = *(int *)(iVar7 + 0x1c + iVar4);
          if ((((local_10 <= iVar1) && (iVar1 <= local_c)) || (*(int *)(iVar7 + 0x48 + iVar4) != 0))
             && (pcVar2 = *(code **)(iVar7 + 0x4c + iVar4), pcVar2 != (code *)0x0)) {
            (*pcVar2)(iVar6);
            iVar4 = DAT_004e40e0;
          }
          if (((iVar3 != 0) && (*(int *)(iVar7 + 0x48 + iVar4) == 0)) &&
             ((iVar1 = *(int *)(iVar7 + 0x1c + iVar4), local_8 <= iVar1 &&
              ((iVar1 <= local_4 &&
               (pcVar2 = *(code **)(iVar7 + 0x4c + iVar4), pcVar2 != (code *)0x0)))))) {
            (*pcVar2)(iVar6);
            iVar4 = DAT_004e40e0;
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xc4;
    } while (iVar6 <= iVar5);
  }
  FUN_00447930(param_1,param_2,param_3);
  return;
}


