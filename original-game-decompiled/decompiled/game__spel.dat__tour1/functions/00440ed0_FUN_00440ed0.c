
/* ==== FUN_00440ed0 @ 00440ed0 ==== 
 * signature: undefined4 __stdcall FUN_00440ed0(void)
 * body: 00440ed0-0044109d
 */

undefined4 FUN_00440ed0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_stack_0003e844;
  int *piVar6;
  
  FUN_004735c0();
  iVar2 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
  *(undefined4 *)(iVar2 + 0x60) = 0;
  uVar1 = *DAT_0050b1d8;
  *(undefined4 *)(iVar2 + 0x58) = 1;
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  if (*(int *)(iVar2 + 0x5c) == 1) {
    *(undefined4 *)(iVar2 + 0x58) = 0;
    (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
  }
  if (DAT_0050b51c != 0) {
    DAT_0050b51c = 0;
    iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,1,*DAT_0050b1d8);
    if (iVar2 != 0) {
      FUN_0045ea60(iVar2);
      FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
    }
  }
  if (in_stack_0003e844 != 0) {
    puVar4 = (undefined4 *)(in_stack_0003e844 + 0xd4);
    puVar5 = (undefined4 *)register0x00000010;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)register0x00000010;
    puVar5 = &DAT_0050b4a4;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    piVar6 = DAT_0050b4e4;
    iVar2 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
    if (iVar2 != 0) {
      FUN_0045ea60(iVar2);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
    }
    iVar2 = FUN_00440d90(in_stack_0003e844,&stack0x00000034,(undefined4 *)0x1f40,(int)piVar6);
    if (DAT_0050b524 != 0) {
      DAT_0050b524 = 0;
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,7,0);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____ZBUFFER__error_setting_0048e490);
      }
    }
    iVar2 = (**(code **)(*DAT_0050b4e4 + 0x74))(DAT_0050b4e4,2,2,&stack0x00000034,iVar2,1);
    if (iVar2 != 0) {
      FUN_00463cf0((byte *)s__s___d__DramPrimitive_error_00496618);
    }
    if (DAT_0050b524 != 1) {
      DAT_0050b524 = 1;
      iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,7,1);
      if (iVar2 != 0) {
        FUN_0045ea60(iVar2);
        FUN_00463cf0((byte *)s__s__d_____ZBUFFER__error_setting_0048e490);
      }
    }
    return 1;
  }
  return 0;
}


