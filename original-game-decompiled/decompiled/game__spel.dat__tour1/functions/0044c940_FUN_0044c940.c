
/* ==== FUN_0044c940 @ 0044c940 ==== 
 * signature: undefined __thiscall FUN_0044c940(void * this, int param_1, int param_2)
 * body: 0044c940-0044ce9b
 */

void __thiscall FUN_0044c940(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_40 [16];
  
  iVar5 = param_1 * 0x984;
  iVar7 = param_2 * 0x984;
  iVar4 = *(int *)(iVar7 + 4 + DAT_004e5e40) - *(int *)(iVar5 + DAT_004e5e40);
  *(int *)((int)this + 0xa2) = *(int *)((int)this + 0xa2) + iVar4;
  *(int *)((int)this + 0x9e) = *(int *)((int)this + 0x9e) + iVar4 / 3;
  if (0 < iVar4) {
    puVar6 = &DAT_0050afe8;
    puVar8 = local_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar6 = local_40;
    puVar8 = &DAT_0050b4a4;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    iVar3 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
    if (iVar3 != 0) {
      FUN_0045ea60(iVar3);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
    }
    if (*(int *)((int)this + 0x9a) != 0) {
      iVar3 = *(int *)((int)this + 0x4a);
      iVar2 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
      *(int *)(iVar2 + 0x60) = iVar3;
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(DAT_0050b1d8 + iVar3 * 0x48);
      *(undefined4 *)(iVar2 + 0x58) = 1;
      if (*(int *)(iVar2 + 0x5c) == 1) {
        FUN_00428530(iVar2);
      }
      iVar3 = *(int *)((int)this + 0x4a);
      if ((DAT_0050b51c != iVar3) &&
         (DAT_0050b51c = iVar3,
         iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))
                           (DAT_0050b4e4,1,*(undefined4 *)(DAT_0050b1d8 + iVar3 * 0x48)), iVar3 != 0
         )) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
      }
    }
    iVar4 = (**(code **)(*DAT_0050b4e4 + 0x78))
                      (DAT_0050b4e4,4,2,*(undefined4 *)((int)this + 0x6a),
                       *(undefined4 *)((int)this + 0x72),*(int *)((int)this + 0x6e) + unaff_ESI * 2,
                       iVar4,8);
    if (iVar4 != 0) {
      FUN_0045ea60(iVar4);
      FUN_00463cf0((byte *)s__s__d____D3DError_DrawPrimitive___004984c4);
    }
  }
  iVar4 = *(int *)(iVar5 + 8 + DAT_004e5e40);
  iVar3 = *(int *)(iVar7 + 0xc + DAT_004e5e40) - iVar4;
  *(int *)((int)this + 0x9e) = *(int *)((int)this + 0x9e) + iVar3 / 3;
  *(int *)((int)this + 0xa2) = *(int *)((int)this + 0xa2) + iVar3;
  if (0 < iVar3) {
    if (*(int *)((int)this + 0x9a) != 0) {
      iVar2 = *(int *)((int)this + 0x4e);
      iVar1 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
      *(int *)(iVar1 + 0x60) = iVar2;
      *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(DAT_0050b1d8 + iVar2 * 0x48);
      *(undefined4 *)(iVar1 + 0x58) = 1;
      if (*(int *)(iVar1 + 0x5c) == 1) {
        FUN_00428530(iVar1);
      }
      iVar2 = *(int *)((int)this + 0x4e);
      if ((DAT_0050b51c != iVar2) &&
         (DAT_0050b51c = iVar2,
         iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))
                           (DAT_0050b4e4,1,*(undefined4 *)(DAT_0050b1d8 + iVar2 * 0x48)), iVar2 != 0
         )) {
        FUN_0045ea60(iVar2);
        FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
      }
    }
    iVar4 = (**(code **)(*DAT_0050b4e4 + 0x78))
                      (DAT_0050b4e4,4,2,*(undefined4 *)((int)this + 0x7a),
                       *(undefined4 *)((int)this + 0x82),*(int *)((int)this + 0x7e) + iVar4 * 2,
                       iVar3,8);
    if (iVar4 != 0) {
      FUN_00463b20(0,1);
      FUN_00463b40((byte *)s_start__d__end__d_004984b0);
      FUN_00463b20(0,0);
      FUN_0045ea60(iVar4);
      FUN_00463cf0((byte *)s__s__d____D3DError_DrawPrimitive___004984c4);
    }
  }
  iVar4 = *(int *)(iVar5 + 0x10 + DAT_004e5e40);
  iVar3 = *(int *)(iVar7 + 0x14 + DAT_004e5e40) - iVar4;
  *(int *)((int)this + 0x9e) = *(int *)((int)this + 0x9e) + iVar3 / 3;
  *(int *)((int)this + 0xa2) = *(int *)((int)this + 0xa2) + iVar3;
  if (0 < iVar3) {
    if (*(int *)((int)this + 0x9a) != 0) {
      iVar2 = *(int *)((int)this + 0x52);
      iVar1 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
      *(int *)(iVar1 + 0x60) = iVar2;
      *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(DAT_0050b1d8 + iVar2 * 0x48);
      *(undefined4 *)(iVar1 + 0x58) = 1;
      if (*(int *)(iVar1 + 0x5c) == 1) {
        FUN_00428530(iVar1);
      }
      iVar2 = *(int *)((int)this + 0x52);
      if ((DAT_0050b51c != iVar2) &&
         (DAT_0050b51c = iVar2,
         iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))
                           (DAT_0050b4e4,1,*(undefined4 *)(DAT_0050b1d8 + iVar2 * 0x48)), iVar2 != 0
         )) {
        FUN_0045ea60(iVar2);
        FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
      }
    }
    iVar4 = (**(code **)(*DAT_0050b4e4 + 0x78))
                      (DAT_0050b4e4,4,2,*(undefined4 *)((int)this + 0x5a),
                       *(undefined4 *)((int)this + 0x62),*(int *)((int)this + 0x5e) + iVar4 * 2,
                       iVar3,8);
    if (iVar4 != 0) {
      FUN_0045ea60(iVar4);
      FUN_00463cf0((byte *)s__s__d____D3DError_DrawPrimitive___004984c4);
    }
  }
  iVar4 = *(int *)(iVar5 + 0x18 + DAT_004e5e40);
  iVar5 = *(int *)(iVar7 + 0x1c + DAT_004e5e40) - iVar4;
  *(int *)((int)this + 0xa2) = *(int *)((int)this + 0xa2) + iVar5;
  *(int *)((int)this + 0x9e) = *(int *)((int)this + 0x9e) + iVar5 / 3;
  if (0 < iVar5) {
    if (*(int *)((int)this + 0x9a) != 0) {
      iVar7 = *(int *)((int)this + 0x56);
      iVar3 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
      *(int *)(iVar3 + 0x60) = iVar7;
      *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(DAT_0050b1d8 + iVar7 * 0x48);
      *(undefined4 *)(iVar3 + 0x58) = 1;
      if (*(int *)(iVar3 + 0x5c) == 1) {
        *(undefined4 *)(iVar3 + 0x58) = 0;
        (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
      }
      iVar7 = *(int *)((int)this + 0x56);
      if ((DAT_0050b51c != iVar7) &&
         (DAT_0050b51c = iVar7,
         iVar7 = (**(code **)(*DAT_0050b4e4 + 0x5c))
                           (DAT_0050b4e4,1,*(undefined4 *)(DAT_0050b1d8 + iVar7 * 0x48)), iVar7 != 0
         )) {
        FUN_0045ea60(iVar7);
        FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
      }
    }
    iVar4 = (**(code **)(*DAT_0050b4e4 + 0x78))
                      (DAT_0050b4e4,4,2,*(undefined4 *)((int)this + 0x8a),
                       *(undefined4 *)((int)this + 0x92),*(int *)((int)this + 0x8e) + iVar4 * 2,
                       iVar5,1);
    if (iVar4 != 0) {
      FUN_0045ea60(iVar4);
      FUN_00463cf0((byte *)s__s__d____D3DError_DrawPrimitive___004984c4);
    }
  }
  return;
}


