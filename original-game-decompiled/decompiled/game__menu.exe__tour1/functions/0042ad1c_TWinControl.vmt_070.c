
/* ==== TWinControl.vmt_070 @ 0042ad1c ==== 
 * signature: undefined __register TWinControl.vmt_070(int * param_1, uint * param_2, undefined4 param_3)
 * body: 0042ad1c-0042aed5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_070(int *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  HWND pHVar5;
  HWND pHVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int local_124 [2];
  int local_11c [2];
  BYTE local_114 [256];
  uint local_14;
  byte local_10;
  undefined2 local_e;
  uint local_c;
  
  uVar1 = *param_2;
  if ((int)uVar1 < 0x85) {
    if (uVar1 == 0x84) {
      TControl_vmt_070(param_1,param_2,param_3);
      if (param_2[3] != 0xffffffff) {
        return;
      }
      FUN_004068b8(param_2[2],local_124);
      FUN_004270b0(param_1,local_124,local_11c);
      piVar4 = FUN_0042abcc((int)param_1,local_11c,'\0');
      if (piVar4 == (int *)0x0) {
        return;
      }
      param_2[3] = 1;
      return;
    }
    if (uVar1 == 7) {
      piVar4 = FUN_0043b294(param_1);
      param_3 = extraout_ECX;
      if ((piVar4 != (int *)0x0) &&
         (cVar2 = (**(code **)(*piVar4 + 200))(piVar4,param_1), param_3 = extraout_ECX_00,
         cVar2 == '\0')) {
        return;
      }
      goto LAB_0042aec6;
    }
    if (uVar1 == 8) {
      if ((*(byte *)(param_1 + 0x11) & 0x20) != 0) {
        return;
      }
      goto LAB_0042aec6;
    }
    if (uVar1 == 0x1f) {
      pHVar5 = (HWND)FUN_0042d24c(param_1);
      pHVar6 = GetCapture();
      param_3 = extraout_ECX_03;
      if (((pHVar5 == pHVar6) && (DAT_0047473c != 0)) && (param_1 == *(int **)(DAT_0047473c + 0x24))
         ) {
        FUN_00428524(DAT_0047473c,0x1f,0,0);
        param_3 = extraout_ECX_04;
      }
      goto LAB_0042aec6;
    }
  }
  else {
    if (uVar1 - 0x100 < 9) {
      bVar3 = FUN_00427c80((int)param_1);
      param_3 = extraout_ECX_02;
      if (bVar3) {
        return;
      }
      goto LAB_0042aec6;
    }
    if (uVar1 - 0x200 < 0xb) {
      bVar3 = FUN_0042ac90(param_1,param_2);
      param_3 = extraout_ECX_01;
      if (bVar3) {
        return;
      }
      goto LAB_0042aec6;
    }
  }
  if (((*(char *)(DAT_00476728 + 0x20) != '\0') && (*(int *)(DAT_00476728 + 0x1c) != 0)) &&
     (*param_2 == *(uint *)(DAT_00476728 + 0x1c))) {
    GetKeyboardState(local_114);
    local_14 = *param_2;
    local_10 = FUN_0043b1a8((int)local_114);
    local_e = (undefined2)param_2[1];
    local_c = param_2[2];
    FUN_0040305c(param_1,&local_14,extraout_ECX_05);
    return;
  }
LAB_0042aec6:
  TControl_vmt_070(param_1,param_2,param_3);
  return;
}


