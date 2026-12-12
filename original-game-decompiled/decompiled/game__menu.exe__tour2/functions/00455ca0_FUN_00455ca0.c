
/* ==== FUN_00455ca0 @ 00455ca0 ==== 
 * signature: undefined __register FUN_00455ca0(int * param_1)
 * body: 00455ca0-00455e2d
 */

void FUN_00455ca0(int *param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  MCIERROR MVar8;
  int local_14;
  undefined4 local_10;
  
  FUN_004553f0((int)param_1);
  param_1[0xb2] = 0;
  if (*(char *)((int)param_1 + 0x2ce) == '\0') {
    param_1[0xb2] = 2;
  }
  else {
    if ((char)param_1[0xb3] != '\0') {
      param_1[0xb2] = 2;
    }
    *(undefined1 *)((int)param_1 + 0x2ce) = 0;
  }
  if (*(char *)((int)param_1 + 0x2cf) != '\0') {
    if (*(char *)((int)param_1 + 0x2cd) != '\0') {
      param_1[0xb2] = param_1[0xb2] | 1;
    }
    *(undefined1 *)((int)param_1 + 0x2cf) = 0;
  }
  uVar3 = param_1[0xb2];
  cVar1 = FUN_004567d4((int)param_1);
  if (cVar1 == '\n') {
    cVar1 = FUN_00456750((int)param_1);
    if (cVar1 == '\x02') {
      FUN_00456794((int)param_1);
      uVar3 = FUN_004492f0();
      uVar4 = FUN_00456708((int)param_1);
      if ((uVar3 & 0xff) == uVar4) {
        uVar5 = FUN_00456708((int)param_1);
        iVar6 = FUN_00456264((int)param_1,uVar5);
        FUN_004562b4((int)param_1,iVar6);
      }
      else {
        FUN_00456794((int)param_1);
        bVar2 = FUN_004492f0();
        iVar6 = FUN_00456264((int)param_1,bVar2 + 1);
        FUN_004562b4((int)param_1,iVar6);
      }
      FUN_00455854(param_1);
      *(undefined1 *)((int)param_1 + 0x28a) = 0;
      return;
    }
    FUN_00456794((int)param_1);
    uVar4 = FUN_004492f0();
    uVar7 = FUN_00456708((int)param_1);
    if ((uVar4 & 0xff) == uVar7) {
      uVar5 = FUN_00456708((int)param_1);
      local_10 = FUN_00456264((int)param_1,uVar5);
    }
    else {
      FUN_00456794((int)param_1);
      bVar2 = FUN_004492f0();
      local_10 = FUN_00456264((int)param_1,bVar2 + 1);
    }
    param_1[0xb2] = uVar3 | 8;
  }
  else {
    param_1[0xb2] = uVar3 | 0x200;
  }
  local_14 = FUN_0042d23c(param_1);
  MVar8 = mciSendCommandA((uint)*(ushort *)((int)param_1 + 0x2d2),0x807,param_1[0xb2],
                          (DWORD_PTR)&local_14);
  param_1[0xb9] = MVar8;
  return;
}


