
/* ==== FUN_0046e380 @ 0046e380 ==== 
 * signature: undefined4 __cdecl FUN_0046e380(int param_1, int param_2, int param_3, undefined4 param_4, uint * param_5, int * param_6, uint * param_7)
 * body: 0046e380-0046e5a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_0046e380(int param_1,int param_2,int param_3,undefined4 param_4,uint *param_5,int *param_6,
            uint *param_7)

{
  int iVar1;
  double dVar2;
  uint *uJoyID;
  MMRESULT MVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_2 / 2;
  iVar4 = param_3 / 2;
  if (param_1 == 1) {
    uJoyID = (uint *)0x0;
  }
  else if (param_1 == 2) {
    uJoyID = (uint *)0x1;
  }
  else {
    FUN_00463cf0((byte *)s__get_joystick_position__invalid_j_0049f170);
    uJoyID = param_5;
  }
  iVar6 = param_1 * 0x5c;
  if (*(int *)(&DAT_00510c88 + iVar6) != 0) {
    *param_7 = 0;
    _DAT_00510c50 = 0x34;
    _DAT_00510c54 = 0x83;
    MVar3 = joyGetPosEx((UINT)uJoyID,(LPJOYINFOEX)&DAT_00510c50);
    if (MVar3 == 0) {
      iVar1 = *(int *)(&DAT_00510ccc + iVar6);
      dVar2 = (double)iVar1;
      if ((double)DAT_00510c58 <= dVar2 * _DAT_0049efe0 + dVar2) {
        if (dVar2 - dVar2 * _DAT_0049efe0 <= (double)DAT_00510c58) {
          *param_5 = uVar5;
        }
        else {
          *param_5 = DAT_00510c58 / (uint)((iVar1 - *(int *)(&DAT_00510cd8 + iVar6)) / (int)uVar5);
          *param_7 = *param_7 | 4;
        }
      }
      else {
        *param_5 = DAT_00510c58 / (uint)((*(int *)(&DAT_00510cd4 + iVar6) - iVar1) / (int)uVar5);
        *param_7 = *param_7 | 8;
      }
      iVar1 = *(int *)(&DAT_00510cd0 + iVar6);
      dVar2 = (double)iVar1;
      if ((double)DAT_00510c5c <= dVar2 * _DAT_0049efe0 + dVar2) {
        if (dVar2 - dVar2 * _DAT_0049efe0 <= (double)DAT_00510c5c) {
          *param_6 = iVar4;
        }
        else {
          *param_6 = iVar4 * 2 -
                     DAT_00510c5c / (uint)((iVar1 - *(int *)(&DAT_00510ce0 + iVar6)) / iVar4);
          *param_7 = *param_7 | 1;
        }
      }
      else {
        *param_6 = iVar4 * 2 -
                   DAT_00510c5c / (uint)((*(int *)(&DAT_00510cdc + iVar6) - iVar1) / iVar4);
        *param_7 = *param_7 | 2;
      }
      if (((byte)DAT_00510c70 & 1) != 0) {
        *param_7 = *param_7 | 0x10;
      }
      if (((byte)DAT_00510c70 & 2) != 0) {
        *param_7 = *param_7 | 0x20;
      }
      if (((byte)DAT_00510c70 & 4) != 0) {
        *param_7 = *param_7 | 0x40;
      }
      if (((byte)DAT_00510c70 & 8) != 0) {
        *param_7 = *param_7 | 0x80;
      }
      return 1;
    }
  }
  return 0;
}


