
/* ==== FUN_0046b9b0 @ 0046b9b0 ==== 
 * signature: undefined FUN_0046b9b0(void)
 * body: 0046b9b0-0046bade
 */

int FUN_0046b9b0(int param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  char extraout_AH;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cStack_1c;
  char cStack_1b;
  int iStack_18;
  int iStack_14;
  
  iStack_18 = 0;
  cStack_1c = (char)param_2;
  if (cStack_1c == '\0') {
    if (-1 < param_3) {
      iStack_14 = param_3 + 1;
      iVar5 = 0;
      do {
        iVar2 = FUN_0046b94c(param_1,iVar5);
        iVar2 = FUN_0044814c(*(int *)(iVar2 + 4));
        if (-1 < iVar2 + -1) {
          iVar4 = 0;
          do {
            iVar3 = FUN_0046b94c(param_1,iVar5);
            FUN_0046b6a0(iVar3,iVar4);
            FUN_0046b578();
            cStack_1b = (char)((ushort)param_2 >> 8);
            if (extraout_AH == cStack_1b) {
              iVar3 = FUN_0046b94c(param_1,iVar5);
              FUN_0046b6a0(iVar3,iVar4);
              cVar1 = FUN_0046b578();
              if (cVar1 == '\0') {
                iVar3 = FUN_0046b94c(param_1,iVar5);
                iVar3 = FUN_0046b6a0(iVar3,iVar4);
                iVar3 = FUN_004700e4(*(undefined4 *)PTR_DAT_00473fb0,*(undefined4 *)(iVar3 + 8));
                iStack_18 = iStack_18 + iVar3;
              }
            }
            iVar4 = iVar4 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        iVar5 = iVar5 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
  }
  else if ((cStack_1c == '\x01') && (-1 < param_3)) {
    iStack_14 = param_3 + 1;
    iVar5 = 0;
    do {
      iVar2 = FUN_0046b94c(param_1,iVar5);
      iVar2 = FUN_0044814c(*(int *)(iVar2 + 4));
      if (-1 < iVar2 + -1) {
        iVar4 = 0;
        do {
          iVar3 = FUN_0046b94c(param_1,iVar5);
          FUN_0046b6a0(iVar3,iVar4);
          cVar1 = FUN_0046b578();
          if (cVar1 == '\x01') {
            iVar3 = FUN_0046b94c(param_1,iVar5);
            iVar3 = FUN_0046b6a0(iVar3,iVar4);
            iVar3 = FUN_004700e4(*(undefined4 *)PTR_DAT_00473fb0,*(undefined4 *)(iVar3 + 8));
            iStack_18 = iStack_18 + iVar3;
          }
          iVar4 = iVar4 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iVar5 = iVar5 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  return iStack_18;
}


