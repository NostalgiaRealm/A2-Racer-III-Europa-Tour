
/* ==== FUN_0045fcf0 @ 0045fcf0 ==== 
 * signature: int __stdcall FUN_0045fcf0(void)
 * body: 0045fcf0-0045ff67
 */

int FUN_0045fcf0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480acb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_0045fc50();
  puVar3 = operator_new(0x68);
  local_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0045ff70(puVar3);
  }
  local_4 = 0xffffffff;
  if (DAT_0050b564 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050b55c <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b568 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 **)(DAT_0050b558 + iVar2 * 4) = puVar3;
  if (DAT_0050b564 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050b55c <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b568 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar1 = *(int *)(DAT_0050b558 + iVar2 * 4);
  *(undefined4 *)(iVar1 + 0x14) = DAT_0050b0e8;
  *(undefined4 *)(iVar1 + 0x18) = DAT_0050b0ec;
  *(undefined4 *)(iVar1 + 0x1c) = DAT_0050b0f0;
  *(undefined4 *)(iVar1 + 0x58) = 1;
  if (*(int *)(iVar1 + 0x5c) == 1) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  if (DAT_0050b564 == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_data__s__d_00499930);
  }
  if ((iVar2 < 0) || (DAT_0050b55c <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050b568 + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  iVar1 = *(int *)(DAT_0050b558 + iVar2 * 4);
  *(undefined4 *)(iVar1 + 4) = DAT_0050b0e8;
  *(undefined4 *)(iVar1 + 8) = DAT_0050b0ec;
  *(undefined4 *)(iVar1 + 0xc) = DAT_0050b0f0;
  *(undefined4 *)(iVar1 + 0x58) = 1;
  if (*(int *)(iVar1 + 0x5c) == 1) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  piVar4 = (int *)FUN_004561b0(&DAT_0050b558,iVar2,0x49ac3c);
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x58) != 0) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  ExceptionList = pcStack_8;
  return iVar2;
}


