
/* ==== FUN_0046c6bc @ 0046c6bc ==== 
 * signature: int __register FUN_0046c6bc(int param_1, undefined2 param_2, int param_3)
 * body: 0046c6bc-0046c80e
 */

int FUN_0046c6bc(int param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  char local_1c;
  char cStack_1b;
  int local_18;
  int local_14;
  
  local_18 = 0;
  local_1c = (char)param_2;
  if (local_1c == '\0') {
    if (-1 < param_3) {
      local_14 = param_3 + 1;
      iVar6 = 0;
      do {
        iVar2 = FUN_0046c650(param_1,iVar6);
        uVar3 = FUN_00448198(*(int *)(iVar2 + 4));
        if (SBORROW4(uVar3,1)) {
          thunk_FUN_00402738(uVar3);
        }
        if (-1 < (int)(uVar3 - 1)) {
          iVar2 = 0;
          do {
            iVar4 = FUN_0046c650(param_1,iVar6);
            iVar4 = FUN_0046c3a4(iVar4,iVar2);
            uVar1 = FUN_0046c268(iVar4);
            cStack_1b = (char)((ushort)param_2 >> 8);
            if ((char)((ushort)uVar1 >> 8) == cStack_1b) {
              iVar4 = FUN_0046c650(param_1,iVar6);
              iVar4 = FUN_0046c3a4(iVar4,iVar2);
              uVar1 = FUN_0046c268(iVar4);
              if ((char)uVar1 == '\0') {
                iVar4 = FUN_0046c650(param_1,iVar6);
                iVar4 = FUN_0046c3a4(iVar4,iVar2);
                uVar5 = FUN_00470e54(*(int *)PTR_DAT_00474fb0,*(int *)(iVar4 + 8));
                bVar7 = SCARRY4(local_18,uVar5);
                local_18 = local_18 + uVar5;
                if (bVar7) {
                  thunk_FUN_00402738(uVar5);
                }
              }
            }
            iVar2 = iVar2 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
        iVar6 = iVar6 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  else if ((local_1c == '\x01') && (-1 < param_3)) {
    local_14 = param_3 + 1;
    iVar6 = 0;
    do {
      iVar2 = FUN_0046c650(param_1,iVar6);
      uVar3 = FUN_00448198(*(int *)(iVar2 + 4));
      if (SBORROW4(uVar3,1)) {
        thunk_FUN_00402738(uVar3);
      }
      if (-1 < (int)(uVar3 - 1)) {
        iVar2 = 0;
        do {
          iVar4 = FUN_0046c650(param_1,iVar6);
          iVar4 = FUN_0046c3a4(iVar4,iVar2);
          uVar1 = FUN_0046c268(iVar4);
          if ((char)uVar1 == '\x01') {
            iVar4 = FUN_0046c650(param_1,iVar6);
            iVar4 = FUN_0046c3a4(iVar4,iVar2);
            uVar5 = FUN_00470e54(*(int *)PTR_DAT_00474fb0,*(int *)(iVar4 + 8));
            bVar7 = SCARRY4(local_18,uVar5);
            local_18 = local_18 + uVar5;
            if (bVar7) {
              thunk_FUN_00402738(uVar5);
            }
          }
          iVar2 = iVar2 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      iVar6 = iVar6 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return local_18;
}


