
/* ==== FUN_00429129 @ 00429129 ==== 
 * signature: undefined __cdecl FUN_00429129(int param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, undefined4 param_8, int param_9, int param_10)
 * body: 00429129-0042943a
 */

void __cdecl
FUN_00429129(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,int param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 extraout_var;
  int iVar8;
  undefined2 extraout_var_00;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  int iStack0000002c;
  int iStack00000030;
  int iStack00000034;
  int in_stack_00000038;
  
  if (((DAT_004da454 == 0) && (DAT_004da488 != 0)) && (param_1 != 2)) {
    if ((param_2 < 0) || (0x54 < param_2)) {
      FUN_00463cf0((byte *)s__draw_2d_translucent_item__illeg_0048efe4);
    }
    iVar3 = (param_2 + (uint)(DAT_004da454 == 0) * 0x54) * 0xc;
    iVar8 = *(int *)(&DAT_0048e500 + iVar3);
    iVar10 = *(int *)(&DAT_0048e508 + iVar3) + param_7;
    iVar3 = *(int *)(&DAT_0048e504 + iVar3) + param_6;
    if (*(int *)(iVar8 * 0xc + DAT_00510b34) <= param_4) {
      FUN_00463cf0((byte *)s__draw_2d_translucent_item__Frame_0048f014);
    }
    iVar4 = *(int *)(*(int *)(iVar8 * 0xc + 8 + DAT_00510b34) + 4 + param_4 * 8) * 0x20;
    iVar8 = *(int *)(iVar4 + 8 + DAT_00510b50);
    iVar4 = *(int *)(iVar4 + 0xc + DAT_00510b50);
    if (param_5 != 0) {
      iVar3 = iVar3 - (iVar8 >> 1);
      iVar10 = iVar10 - (iVar4 >> 1);
    }
    iVar8 = iVar8 + iVar3;
    iVar4 = iVar4 + iVar10;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    if (iVar10 < 0) {
      iVar10 = 0;
    }
    if (DAT_0049baa0 <= iVar8) {
      iVar8 = DAT_0049baa0;
    }
    if (DAT_0049baa4 <= iVar4) {
      iVar4 = DAT_0049baa4;
    }
    iVar5 = iVar4 - iVar10;
    if ((-1 < iVar8 - iVar3) && (-1 < iVar5)) {
      FUN_00469520(param_2,2,iVar3,iVar10,iVar8,iVar4,0);
      iVar6 = FUN_00464430(DAT_0050b768);
      iVar4 = (param_10 >> 2) * iVar10 + iVar3 / 2;
      iStack0000002c = iVar4;
      iVar7 = FUN_00464430(*(int **)(param_2 + 4 + DAT_00510b50));
      iStack00000034 = 0;
      if (DAT_004aad4c == 0) {
        FUN_00428f30(&DAT_004aad50,CONCAT22((short)(iVar8 >> 0x12),DAT_00510ac4));
        FUN_00428f30(&DAT_004aad54,CONCAT22(extraout_var_00,DAT_00510ac8));
        FUN_00428f30(&DAT_004aad58,CONCAT22(extraout_var,DAT_00510acc));
        DAT_004aad4c = 1;
      }
      iVar9 = iVar8 - iVar3 >> 1;
      if (0 < in_stack_00000038) {
        iStack00000030 = in_stack_00000038;
        do {
          if (0 < iVar9) {
            puVar12 = (uint *)(iVar7 + iStack00000034 * 4);
            puVar11 = (uint *)(iVar6 + iVar4 * 4);
            in_stack_00000038 = iVar9;
            do {
              uVar1 = *puVar12;
              uVar2 = *puVar11;
              puVar12 = puVar12 + 1;
              *puVar11 = ((DAT_004aad58 & uVar2) + (DAT_004aad58 & uVar1) |
                          (DAT_004aad54 & uVar2) + (DAT_004aad54 & uVar1) |
                         (DAT_004aad50 & uVar2) + (DAT_004aad50 & uVar1)) >> 1;
              in_stack_00000038 = in_stack_00000038 + -1;
              iVar3 = param_4;
              iVar10 = param_5;
              puVar11 = puVar11 + 1;
              iVar4 = iStack0000002c;
            } while (in_stack_00000038 != 0);
          }
          iVar4 = iVar4 + (param_10 >> 2);
          iStack00000034 = iStack00000034 + (iVar8 >> 2);
          iStack00000030 = iStack00000030 + -1;
          iStack0000002c = iVar4;
        } while (iStack00000030 != 0);
      }
      FUN_00464560(DAT_0050b768,iVar6);
      FUN_00464560(*(int **)(param_2 + 4 + DAT_00510b50),iVar7);
      FUN_00469520(2,param_9,iVar3,iVar10,param_6,iVar5,0);
    }
  }
  return;
}


