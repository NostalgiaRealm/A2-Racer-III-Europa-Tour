
/* ==== FUN_00428e30 @ 00428e30 ==== 
 * signature: undefined __cdecl FUN_00428e30(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7)
 * body: 00428e30-00428f20
 */

void __cdecl
FUN_00428e30(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint unaff_retaddr;
  
  if ((param_2 < 0) || (0x54 < param_2)) {
    FUN_00463cf0((byte *)s__draw_2d_item__illegal_info_inde_0048ef6c);
  }
  if ((param_2 < 1) || (2 < param_2)) {
    FUN_00463cf0((byte *)s__draw_2d_item__illegal_focus_0048ef90);
  }
  iVar3 = (param_2 + (uint)(DAT_004da454 == 0) * 0x54) * 0xc;
  iVar1 = *(int *)(&DAT_0048e500 + iVar3);
  iVar2 = *(int *)(&DAT_0048e508 + iVar3);
  iVar3 = *(int *)(&DAT_0048e504 + iVar3) + param_6;
  if ((DAT_004da450 == 1) && (DAT_004da454 != 0)) {
    iVar3 = iVar3 + 0x140;
  }
  if (*(int *)(iVar1 * 0xc + DAT_00510b34) <= param_4) {
    FUN_00463cf0((byte *)s__draw_2d_item__Frame__d__is_not_i_0048efb0);
  }
  iVar1 = *(int *)(*(int *)(iVar1 * 0xc + 8 + DAT_00510b34) + 4 + param_4 * 8);
  if (param_6 != 0) {
    FUN_00469ba0(param_3,iVar1,iVar3,iVar2 + param_7,1,unaff_retaddr);
    return;
  }
  FUN_00469ba0(param_3,iVar1,iVar3,iVar2 + param_7,3,unaff_retaddr);
  return;
}


