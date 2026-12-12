
/* ==== FUN_00469520 @ 00469520 ==== 
 * signature: undefined __stdcall FUN_00469520(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, byte param_7)
 * body: 00469520-00469520
 */

void FUN_00469520(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 byte param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  uVar2 = 0x1000000;
  if ((param_7 & 8) != 0) {
    uVar2 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_0049baa0)) && (-1 < param_6)) &&
     ((param_4 <= DAT_0049baa4 && (param_1 != param_2)))) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (DAT_0049baa4 < param_6) {
      param_6 = DAT_0049baa4;
    }
    if (DAT_0049baa0 < param_5) {
      param_5 = DAT_0049baa0;
    }
    if ((param_3 < param_5) && (param_4 < param_6)) {
      iStack_20 = param_3;
      iStack_1c = param_4;
      iStack_18 = param_5;
      iStack_14 = param_6;
      iStack_10 = param_3;
      iStack_c = param_4;
      iStack_8 = param_5;
      iStack_4 = param_6;
      if (param_2 == 0) {
        FUN_004645a0(DAT_0050b784);
        if (param_1 == 1) {
          FUN_004645a0(DAT_0050b788);
          iVar1 = (**(code **)(*DAT_0050b784 + 0x14))
                            (DAT_0050b784,&iStack_10,DAT_0050b788,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00463f40(iVar1);
        }
        else {
          FUN_004645a0(DAT_0050b768);
          iVar1 = (**(code **)(*DAT_0050b784 + 0x14))
                            (DAT_0050b784,&iStack_10,DAT_0050b768,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00463f40(iVar1);
        }
      }
      else if (param_2 == 1) {
        FUN_004645a0(DAT_0050b788);
        if (param_1 == 0) {
          FUN_004645a0(DAT_0050b784);
          iVar1 = (**(code **)(*DAT_0050b788 + 0x14))
                            (DAT_0050b788,&iStack_10,DAT_0050b784,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00463f40(iVar1);
        }
        else {
          FUN_004645a0(DAT_0050b768);
          iVar1 = (**(code **)(*DAT_0050b788 + 0x14))
                            (DAT_0050b788,&iStack_10,DAT_0050b768,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00463f40(iVar1);
        }
      }
      else {
        if (param_2 != 2) {
          FUN_00463cf0((byte *)s__s__d____unidentified_focus_erro_0049c51c);
          return;
        }
        FUN_004645a0(DAT_0050b768);
        if (param_1 == 0) {
          FUN_004645a0(DAT_0050b784);
          iVar1 = (**(code **)(*DAT_0050b768 + 0x14))
                            (DAT_0050b768,&iStack_10,DAT_0050b784,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00463f40(iVar1);
        }
        else {
          FUN_004645a0(DAT_0050b788);
          iVar1 = (**(code **)(*DAT_0050b768 + 0x14))
                            (DAT_0050b768,&iStack_10,DAT_0050b788,&iStack_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00463f40(iVar1);
        }
      }
      FUN_00463cf0((byte *)s__s__d____blitting_error___s___0049bcb0);
    }
  }
  return;
}


