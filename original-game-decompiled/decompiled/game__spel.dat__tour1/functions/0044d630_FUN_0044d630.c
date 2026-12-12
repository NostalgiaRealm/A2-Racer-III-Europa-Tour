
/* ==== FUN_0044d630 @ 0044d630 ==== 
 * signature: undefined __stdcall FUN_0044d630(void)
 * body: 0044d630-0044d795
 */

void FUN_0044d630(void)

{
  LPVOID pvVar1;
  int iVar2;
  int local_8;
  
  if ((DAT_004e5ec4 == 1) &&
     (FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18), DAT_004e5eb8 != 0)) {
    local_8 = *(int *)(DAT_004e5eb8 + -4);
    pvVar1 = (LPVOID)(DAT_004e5eb8 + -4);
    if (-1 < local_8 + -1) {
      iVar2 = local_8 * 0x160 + DAT_004e5eb8 + 0x12e;
      do {
        FUN_0044d290((undefined4 *)(iVar2 + -0x1ba));
        FUN_0044d290((undefined4 *)(iVar2 + -0x174));
        if (*(int *)(iVar2 + -0x168) == 1) {
          FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
          FUN_00471287(*(LPVOID *)(iVar2 + -0x174));
        }
        if (*(int *)(iVar2 + -0x168) != 0) {
          FUN_00471287(*(LPVOID *)(iVar2 + -0x164));
          *(undefined4 *)(iVar2 + -0x168) = 0;
        }
        FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
        if (*(int *)(iVar2 + -0x1ae) == 1) {
          FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
          FUN_00471287(*(LPVOID *)(iVar2 + -0x1ba));
        }
        if (*(int *)(iVar2 + -0x1ae) != 0) {
          FUN_00471287(*(LPVOID *)(iVar2 + -0x1aa));
          *(undefined4 *)(iVar2 + -0x1ae) = 0;
        }
        FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
        local_8 = local_8 + -1;
        iVar2 = iVar2 + -0x160;
      } while (local_8 != 0);
    }
    FUN_00471287(pvVar1);
  }
  if (DAT_004e5ec4 != 0) {
    FUN_00471287(DAT_004e5ec8);
    DAT_004e5ec4 = 0;
  }
  FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  return;
}


