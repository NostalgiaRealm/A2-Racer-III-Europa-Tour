
/* ==== FUN_00469524 @ 00469524 ==== 
 * signature: undefined __cdecl FUN_00469524(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00469524-004697fd
 */

void __cdecl FUN_00469524(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint in_EAX;
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar2 = 0x1000000;
  if ((in_EAX & 8) != 0) {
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
      local_20 = param_3;
      local_1c = param_4;
      local_18 = param_5;
      local_14 = param_6;
      local_10 = param_3;
      local_c = param_4;
      local_8 = param_5;
      local_4 = param_6;
      if (param_2 == 0) {
        FUN_004645a0(DAT_0050b784);
        if (param_1 == 1) {
          FUN_004645a0(DAT_0050b788);
          iVar1 = (**(code **)(*DAT_0050b784 + 0x14))
                            (DAT_0050b784,&local_10,DAT_0050b788,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00463f40(iVar1);
        }
        else {
          FUN_004645a0(DAT_0050b768);
          iVar1 = (**(code **)(*DAT_0050b784 + 0x14))
                            (DAT_0050b784,&local_10,DAT_0050b768,&local_20,uVar2,0);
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
                            (DAT_0050b788,&local_10,DAT_0050b784,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00463f40(iVar1);
        }
        else {
          FUN_004645a0(DAT_0050b768);
          iVar1 = (**(code **)(*DAT_0050b788 + 0x14))
                            (DAT_0050b788,&local_10,DAT_0050b768,&local_20,uVar2,0);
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
                            (DAT_0050b768,&local_10,DAT_0050b784,&local_20,uVar2,0);
          if (iVar1 == 0) {
            return;
          }
          FUN_00463f40(iVar1);
        }
        else {
          FUN_004645a0(DAT_0050b788);
          iVar1 = (**(code **)(*DAT_0050b768 + 0x14))
                            (DAT_0050b768,&local_10,DAT_0050b788,&local_20,uVar2,0);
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


