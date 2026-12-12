
/* ==== FUN_0040a748 @ 0040a748 ==== 
 * signature: undefined __register FUN_0040a748(int param_1, int * param_2)
 * body: 0040a748-0040a900
 */

void FUN_0040a748(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  LCID LVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  byte **ppbVar7;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar6 = 1;
  FUN_00403a2c(param_2);
  ppbVar7 = &local_8;
  LVar3 = GetThreadLocale();
  FUN_0040a460(LVar3,0x1009,0x40a918,(int *)ppbVar7);
  iVar4 = FUN_00407cb0(local_8,1,extraout_ECX);
  if (iVar4 - 3U < 3) {
    while (iVar4 = FUN_00403ca8(param_1), iVar6 <= iVar4) {
      uVar5 = (uint)*(byte *)(param_1 + -1 + iVar6);
      if (((byte)(&DAT_00473104)[(int)uVar5 >> 3] >> (uVar5 & 7) & 1) == 0) {
        iVar4 = FUN_0040826c((char *)(param_1 + -1 + iVar6),"gg",2);
        if (iVar4 == 0) {
          FUN_00403cb0(param_2,(undefined4 *)&DAT_0040a928);
          iVar6 = iVar6 + 1;
        }
        else {
          iVar4 = FUN_0040826c((char *)(param_1 + -1 + iVar6),"yyyy",4);
          if (iVar4 == 0) {
            FUN_00403cb0(param_2,(undefined4 *)&DAT_0040a93c);
            iVar6 = iVar6 + 3;
          }
          else {
            iVar4 = FUN_0040826c((char *)(param_1 + -1 + iVar6),"yy",2);
            if (iVar4 == 0) {
              FUN_00403cb0(param_2,(undefined4 *)&DAT_0040a950);
              iVar6 = iVar6 + 1;
            }
            else {
              cVar1 = *(char *)(param_1 + -1 + iVar6);
              if ((cVar1 == 'Y') || (cVar1 == 'y')) {
                FUN_00403cb0(param_2,(undefined4 *)&DAT_0040a95c);
              }
              else {
                FUN_00403bd0((int *)&local_8,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(undefined1 *)(param_1 + -1 + iVar6)));
                FUN_00403cb0(param_2,(undefined4 *)local_8);
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_00403eac(param_1,iVar6,2,(int *)&local_8);
        FUN_00403cb0(param_2,(undefined4 *)local_8);
        iVar6 = iVar6 + 2;
      }
    }
  }
  else {
    if ((DAT_004755b4 == 4) || ((ushort)(DAT_004755b4 - 0x11U) < 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      for (; iVar4 = FUN_00403ca8(param_1), iVar6 <= iVar4; iVar6 = iVar6 + 1) {
        cVar1 = *(char *)(param_1 + -1 + iVar6);
        if ((cVar1 != 'G') && (cVar1 != 'g')) {
          FUN_00403bd0((int *)&local_8,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(param_1 + -1 + iVar6)));
          FUN_00403cb0(param_2,(undefined4 *)local_8);
        }
      }
    }
    else {
      FUN_00403ac4(param_2,param_1);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040a908;
  pcStack_1c = (code *)0x40a900;
  FUN_00403a2c((int *)&local_8);
  return;
}


