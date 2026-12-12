
/* ==== FUN_00427910 @ 00427910 ==== 
 * signature: undefined __stdcall FUN_00427910(void)
 * body: 00427910-00427b13
 */

void FUN_00427910(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_2c [4];
  int local_28;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480448;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00405910(local_2c,'\0');
  local_4 = 0;
  if (DAT_004da520 == 0) {
    local_4 = 0xffffffff;
    FUN_00405910(local_2c,'\x01');
    ExceptionList = local_c;
    return;
  }
  if (-1 < DAT_004da8e0 + -1) {
    iVar2 = FUN_004278c0(DAT_004da8e0 + -1);
    if (iVar2 == -1) {
      FUN_004657d0(1,0,400,&DAT_0048e3dc);
    }
    else {
      puVar3 = FUN_004527c0(local_1c,(byte *)s_Racer__d_0048e3e0);
      local_4._0_1_ = 1;
      iVar2 = FUN_00414b70(&DAT_004a4ef0,(int)puVar3);
      FUN_00405710(local_2c,(void *)(iVar2 + 0x20),0,0xffffffff);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00405910(local_1c,'\x01');
      FUN_004657d0(1,0,400,&DAT_0048e3ec);
    }
  }
  if (DAT_004da8e0 + 1 < 7) {
    iVar2 = FUN_004278c0(DAT_004da8e0 + 1);
    if (iVar2 == -1) {
      FUN_004657d0(1,0,0x1a4,&DAT_0048e3f0);
    }
    else {
      puVar3 = FUN_004527c0(local_1c,(byte *)s_Racer__d_0048e3f4);
      local_4._0_1_ = 2;
      iVar2 = FUN_00414b70(&DAT_004a4ef0,(int)puVar3);
      FUN_00405710(local_2c,(void *)(iVar2 + 0x20),0,0xffffffff);
      local_4 = (uint)local_4._1_3_ << 8;
      if (local_18 != 0) {
        cVar1 = *(char *)(local_18 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00471287((char *)(local_18 + -1));
        }
        else {
          *(char *)(local_18 + -1) = cVar1 + -1;
        }
      }
      FUN_004657d0(1,0,0x1a4,&DAT_0048e400);
    }
  }
  if (local_28 != 0) {
    cVar1 = *(char *)(local_28 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_28 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00471287((LPVOID)(local_28 + -1));
  }
  ExceptionList = local_c;
  return;
}


