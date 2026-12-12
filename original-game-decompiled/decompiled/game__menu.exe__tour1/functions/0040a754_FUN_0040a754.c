
/* ==== FUN_0040a754 @ 0040a754 ==== 
 * signature: undefined FUN_0040a754(void)
 * body: 0040a754-0040a757
 */

void FUN_0040a754(uint *param_1,int *param_2)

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
  byte *pbStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  pcStack_18 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar6 = 1;
  FUN_00403a3c(param_2);
  ppbVar7 = &pbStack_8;
  LVar3 = GetThreadLocale();
  FUN_0040a470(LVar3,0x1009,0x40a928,(int *)ppbVar7);
  iVar4 = FUN_00407cc0(pbStack_8,1,extraout_ECX);
  if (iVar4 - 3U < 3) {
    while (iVar4 = FUN_00403cb8((int)param_1), iVar6 <= iVar4) {
      uVar5 = (uint)*(byte *)((int)param_1 + iVar6 + -1);
      if (((byte)(&DAT_00474104)[(int)uVar5 >> 3] >> (uVar5 & 7) & 1) == 0) {
        iVar4 = FUN_0040827c((char *)((int)param_1 + iVar6 + -1),"gg",2);
        if (iVar4 == 0) {
          FUN_00403cc0(param_2,(undefined4 *)&DAT_0040a938);
          iVar6 = iVar6 + 1;
        }
        else {
          iVar4 = FUN_0040827c((char *)((int)param_1 + iVar6 + -1),"yyyy",4);
          if (iVar4 == 0) {
            FUN_00403cc0(param_2,(undefined4 *)&DAT_0040a94c);
            iVar6 = iVar6 + 3;
          }
          else {
            iVar4 = FUN_0040827c((char *)((int)param_1 + iVar6 + -1),"yy",2);
            if (iVar4 == 0) {
              FUN_00403cc0(param_2,(undefined4 *)&DAT_0040a960);
              iVar6 = iVar6 + 1;
            }
            else {
              cVar1 = *(char *)((int)param_1 + iVar6 + -1);
              if ((cVar1 == 'Y') || (cVar1 == 'y')) {
                FUN_00403cc0(param_2,(undefined4 *)&DAT_0040a96c);
              }
              else {
                FUN_00403be0((int *)&pbStack_8,
                             CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                      *(char *)((int)param_1 + iVar6 + -1)));
                FUN_00403cc0(param_2,(undefined4 *)pbStack_8);
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
      }
      else {
        FUN_00403ebc((int)param_1,iVar6,2,(int *)&pbStack_8);
        FUN_00403cc0(param_2,(undefined4 *)pbStack_8);
        iVar6 = iVar6 + 2;
      }
    }
  }
  else {
    if ((DAT_004765b4 == 4) || ((ushort)(DAT_004765b4 - 0x11U) < 2)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      for (; iVar4 = FUN_00403cb8((int)param_1), iVar6 <= iVar4; iVar6 = iVar6 + 1) {
        cVar1 = *(char *)((int)param_1 + iVar6 + -1);
        if ((cVar1 != 'G') && (cVar1 != 'g')) {
          FUN_00403be0((int *)&pbStack_8,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(char *)((int)param_1 + iVar6 + -1)
                               ));
          FUN_00403cc0(param_2,(undefined4 *)pbStack_8);
        }
      }
    }
    else {
      FUN_00403ad4(param_2,(int)param_1);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040a918;
  pcStack_1c = (code *)0x40a910;
  FUN_00403a3c((int *)&pbStack_8);
  return;
}


