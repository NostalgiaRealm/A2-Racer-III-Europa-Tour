
/* ==== FUN_0042a680 @ 0042a680 ==== 
 * signature: undefined __fastcall FUN_0042a680(void * param_1)
 * body: 0042a680-0042a7c6
 */

void __fastcall FUN_0042a680(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(int *)((int)param_1 + 0xe4) != 0) {
    iVar2 = *(int *)((int)param_1 + 4);
    iVar3 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
    *(int *)(iVar3 + 0x60) = iVar2;
    uVar1 = *(undefined4 *)(DAT_0050b1d8 + iVar2 * 0x48);
    *(undefined4 *)(iVar3 + 0x58) = 1;
    *(undefined4 *)(iVar3 + 0x48) = uVar1;
    if (*(int *)(iVar3 + 0x5c) == 1) {
      *(undefined4 *)(iVar3 + 0x58) = 0;
      (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
    }
    iVar2 = *(int *)((int)param_1 + 4);
    if (DAT_0050b51c != iVar2) {
      DAT_0050b51c = iVar2;
      iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))
                        (DAT_0050b4e4,1,*(undefined4 *)(DAT_0050b1d8 + iVar2 * 0x48));
      if (iVar2 != 0) {
        FUN_0045ea60(iVar2);
        FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
      }
    }
    (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x1b,*(undefined4 *)((int)param_1 + 0xe0));
    (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x13,6);
    (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0x14,5);
    iVar2 = (**(code **)(*DAT_0050b4e4 + 0x74))(DAT_0050b4e4,6,3,(int)param_1 + 8,4,1);
    if (iVar2 != 0) {
      FUN_00463cf0((byte *)s__s__d__DramPrimitive_error_0048f360);
    }
    FUN_0042a630(param_1);
    iVar3 = 0;
    iVar2 = (*(code *)**(undefined4 **)((int)param_1 + 200))();
    if (0 < iVar2) {
      do {
        FUN_0042a9f0(*(int *)(*(int *)((int)param_1 + 0xcc) + 4) + iVar4);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x8c;
        iVar2 = (*(code *)**(undefined4 **)((int)param_1 + 200))();
      } while (iVar3 < iVar2);
    }
  }
  return;
}


