
/* ==== FUN_004578a0 @ 004578a0 ==== 
 * signature: undefined __fastcall FUN_004578a0(int param_1)
 * body: 004578a0-004579f5
 */

void __fastcall FUN_004578a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00463b40((byte *)s__s__d____00499da0);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    iVar2 = 0;
    do {
      FUN_00463b40((byte *)s__s__d____00499da0);
      if ((iVar2 < 0) || (DAT_0050af9c <= iVar1)) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
      }
      if (*(char *)(DAT_0050afa8 + iVar1) != '\0') {
        FUN_00463b40((byte *)s__s__d____00499da0);
        if (DAT_0050afa4 == 0) {
          FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
        }
        if ((iVar2 < 0) || (DAT_0050af9c <= iVar1)) {
          FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
        }
        if (*(char *)(DAT_0050afa8 + iVar1) == '\0') {
          FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
        }
        FUN_00473bdc(*(LPVOID *)(iVar2 + 4 + DAT_0050af98));
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 9;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  FUN_00463b40((byte *)s__s__d____00499da0);
  return;
}


