
/* ==== FUN_00462f50 @ 00462f50 ==== 
 * signature: undefined4 __stdcall FUN_00462f50(undefined4 * param_1, undefined4 param_2, char * param_3, char * param_4, undefined4 * param_5, int * param_6)
 * body: 00462f50-004632f1
 */

undefined4
FUN_00462f50(undefined4 *param_1,undefined4 param_2,char *param_3,char *param_4,undefined4 *param_5,
            int *param_6)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int unaff_ESI;
  int iVar4;
  int *piVar5;
  
  FUN_00463b40((byte *)s_D3DDevice_Name___<_s>_0049b970);
  FUN_00463b40((byte *)s_D3DDevice_Desc___<_s>_0049b958);
  FUN_00463b40((byte *)s_D3DDevice_GUID____d_0049b940);
  if (param_6[3] == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
  }
  iVar2 = param_6[2];
  if (iVar2 < param_6[1]) {
    iVar1 = param_6[4];
    iVar4 = iVar2;
    do {
      if (*(char *)(iVar1 + iVar4) == '\0') goto LAB_00463022;
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_6[1]);
  }
  iVar4 = 0;
  if (0 < iVar2) {
    iVar1 = param_6[4];
    do {
      if (*(char *)(iVar1 + iVar4) == '\0') {
LAB_00463022:
        *(undefined1 *)(iVar1 + iVar4) = 1;
        param_6[2] = iVar4;
        if (iVar4 == -1) {
          return 0;
        }
        iVar2 = *(int *)((int)param_6 + 0x46);
        if (iVar2 != 0) {
          if (param_6[3] == 0) {
            FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
          }
          if ((iVar4 < 0) || (param_6[1] <= iVar4)) {
            FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
          }
          if (*(char *)(param_6[4] + iVar4) == '\0') {
            FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
          }
          *(int *)(*param_6 + 0x1d0 + iVar4 * 0x1d8) = iVar2;
          iVar2 = *(int *)((int)param_6 + 0x46);
          if (param_6[3] == 0) {
            FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
          }
          if ((iVar2 < 0) || (param_6[1] <= iVar2)) {
            FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
          }
          if (*(char *)(param_6[4] + iVar2) == '\0') {
            FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
          }
          *(int *)(*param_6 + 0x1cc + iVar2 * 0x1d8) = iVar4;
        }
        if (param_6[3] == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
        }
        if ((iVar4 < 0) || (param_6[1] <= iVar4)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        }
        if (*(char *)(param_6[4] + iVar4) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        }
        FUN_004613b0((void *)(iVar4 * 0x1d8 + 0x1ac + *param_6),param_4);
        if (param_6[3] == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
        }
        if ((iVar4 < 0) || (param_6[1] <= iVar4)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        }
        if (*(char *)(param_6[4] + iVar4) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        }
        FUN_004613b0((void *)(iVar4 * 0x1d8 + 0x1bc + *param_6),param_3);
        iVar2 = FUN_004636a0(param_6,iVar4,unaff_ESI);
        *(undefined4 *)(iVar2 + 0x19c) = *param_1;
        *(undefined4 *)(iVar2 + 0x1a0) = param_1[1];
        *(undefined4 *)(iVar2 + 0x1a4) = param_1[2];
        *(undefined4 *)(iVar2 + 0x1a8) = param_1[3];
        piVar5 = param_6;
        pvVar3 = (void *)FUN_004636a0(param_6,iVar4,(int)param_5);
        FUN_00462670(pvVar3,param_5,piVar5);
        pvVar3 = (void *)FUN_004636a0(param_6,iVar4,unaff_ESI);
        FUN_00462c70(pvVar3);
        if (*(int *)((int)param_6 + 0x4a) == 0) {
          *(int *)((int)param_6 + 0x4a) = iVar4;
        }
        *(int *)((int)param_6 + 0x46) = iVar4;
        return 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  return 0;
}


