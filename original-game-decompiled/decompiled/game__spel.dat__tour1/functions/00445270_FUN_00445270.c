
/* ==== FUN_00445270 @ 00445270 ==== 
 * signature: undefined __fastcall FUN_00445270(int * param_1)
 * body: 00445270-004453a2
 */

void __fastcall FUN_00445270(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0xe,0);
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d_____ZBUFFER__error_setting_0048e490);
  }
  iVar2 = 0;
  piVar3 = param_1;
  if (0 < param_1[100]) {
    do {
      (**(code **)(*DAT_0050b4e4 + 0x5c))
                (DAT_0050b4e4,0x13,
                 *(undefined4 *)(&DAT_00497560 + *(int *)(DAT_0050af00 + *piVar3 * 0xa9 + 0xa5) * 8)
                );
      (**(code **)(*DAT_0050b4e4 + 0x5c))
                (DAT_0050b4e4,0x14,
                 *(undefined4 *)(&DAT_00497564 + *(int *)(DAT_0050af00 + *piVar3 * 0xa9 + 0xa5) * 8)
                );
      iVar1 = *piVar3;
      if (*(char *)(DAT_0050af00 + iVar1 + 0x90 + iVar1 * 0xa8) != '\0') {
        FUN_00455bb0(DAT_0050af00 + iVar1 + iVar1 * 0xa8);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < param_1[100]);
  }
  iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,0xe,1);
  if (iVar2 != 0) {
    FUN_0045ea60(iVar2);
    FUN_00463cf0((byte *)s__s__d_____ZBUFFER__error_setting_0048e490);
  }
  param_1[100] = 0;
  return;
}


