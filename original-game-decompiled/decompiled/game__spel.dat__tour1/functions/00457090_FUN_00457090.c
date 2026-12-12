
/* ==== FUN_00457090 @ 00457090 ==== 
 * signature: int __thiscall FUN_00457090(void * this, undefined4 param_1, uint * param_2, uint * param_3, int param_4)
 * body: 00457090-0045748f
 */

int __thiscall FUN_00457090(void *this,undefined4 param_1,uint *param_2,uint *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  
  FUN_00463b40((byte *)s_adding_frame__anim__d__mesh__s__t_00499d14);
  FUN_00458350(this);
  iVar1 = FUN_00457a00(this,param_2);
  iVar2 = FUN_00457dc0(this,param_3);
  iVar3 = DAT_0050af58;
  if (DAT_0050af5c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar3 = DAT_0050af58;
  }
  for (; iVar3 < DAT_0050af54; iVar3 = iVar3 + 1) {
    if (*(char *)(DAT_0050af60 + iVar3) == '\0') goto LAB_00457481;
  }
  iVar3 = 0;
  if (0 < DAT_0050af58) {
    do {
      if (*(char *)(DAT_0050af60 + iVar3) == '\0') goto LAB_00457481;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0050af58);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  iVar3 = -1;
LAB_00457162:
  FUN_00463b40((byte *)s___framelist__frame__d_00499cf8);
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((iVar1 < 0) || (*(int *)((int)this + 0x1c) <= iVar1)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(*(int *)((int)this + 0x28) + iVar1) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  if (DAT_0050af5c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((iVar3 < 0) || (DAT_0050af54 <= iVar3)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050af60 + iVar3) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(iVar3 * 0x10 + DAT_0050af50) =
       *(undefined4 *)(param_4 * 0x15 + 0xd + *(int *)((int)this + 0x18));
  if (*(int *)((int)this + 0x6a) == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((iVar2 < 0) || (*(int *)((int)this + 0x62) <= iVar2)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(*(int *)((int)this + 0x6e) + iVar2) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  if (DAT_0050af5c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY______s__d__of_t_00499a00);
  }
  if ((iVar3 < 0) || (DAT_0050af54 <= iVar3)) {
    FUN_00463cf0((byte *)s__s__d____out_of_boundaries__s__d_004999c0);
  }
  if (*(char *)(DAT_0050af60 + iVar3) == '\0') {
    FUN_00463cf0((byte *)s__s__d____array_element_not_regis_00499990);
  }
  *(undefined4 *)(iVar3 * 0x10 + 4 + DAT_0050af50) =
       *(undefined4 *)(iVar2 * 0x15 + 0xd + *(int *)((int)this + 0x5e));
  iVar1 = FUN_00458380(&DAT_0050af50,iVar3,unaff_ESI);
  *(int *)(iVar1 + 8) = param_4;
  iVar1 = FUN_00458380(&DAT_0050af50,iVar3,unaff_ESI);
  *(int *)(iVar1 + 0xc) = iVar2;
  FUN_00458380(&DAT_0050af50,iVar3,unaff_ESI);
  FUN_00463b40((byte *)s___framelist__mesh__d_00499cd8);
  FUN_00458380(&DAT_0050af50,iVar3,unaff_ESI);
  FUN_00463b40((byte *)s___framelist__texture__d_00499cb8);
  FUN_00458380(&DAT_0050af50,iVar3,unaff_ESI);
  FUN_00463b40((byte *)s___framelist__ld_mesh__d_00499c98);
  FUN_00458380(&DAT_0050af50,iVar3,unaff_ESI);
  FUN_00463b40((byte *)s___framelist__ld_texture__d_00499c78);
  iVar1 = FUN_004581e0((int)param_2);
  FUN_00463b40((byte *)s___indexlist__index__d_00499c5c);
  iVar2 = FUN_00458410(&DAT_0050af98,param_2,unaff_ESI);
  *(int *)(*(int *)(iVar2 + 4) + iVar1 * 4) = iVar3;
  iVar1 = FUN_00458410(&DAT_0050af98,param_2,unaff_ESI);
  *(undefined1 *)(iVar1 + 8) = 1;
  return iVar3;
LAB_00457481:
  *(undefined1 *)(DAT_0050af60 + iVar3) = 1;
  DAT_0050af58 = iVar3;
  goto LAB_00457162;
}


