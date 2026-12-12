
/* ==== FUN_0044a0bc @ 0044a0bc ==== 
 * signature: undefined4 __register FUN_0044a0bc(int * param_1)
 * body: 0044a0bc-0044a1b9
 */

undefined4 FUN_0044a0bc(int *param_1)

{
  int3 iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 *puVar9;
  int local_14;
  
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0x20))();
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402738(uVar3);
    }
    if (-1 < (int)uVar3) {
      local_14 = uVar3 + 1;
      iVar2 = 0;
      do {
        iVar7 = 0;
LAB_0044a197:
        iVar5 = (**(code **)(*param_1 + 0x2c))();
        if (iVar7 < iVar5) {
          piVar4 = (int *)FUN_0041be84(param_1);
          uVar3 = FUN_004179f4(piVar4,iVar7,iVar2);
          uVar3 = uVar3 & 0xffffff;
          iVar5 = iVar7;
          if (uVar3 == 0) {
            do {
              bVar8 = SCARRY4(iVar7,1);
              iVar7 = iVar7 + 1;
              if (bVar8) {
                thunk_FUN_00402738(0);
              }
              iVar5 = (**(code **)(*param_1 + 0x2c))();
              if (iVar5 <= iVar7) break;
              piVar4 = (int *)FUN_0041be84(param_1);
              iVar1 = FUN_004179f4(piVar4,iVar7,iVar2);
            } while (iVar1 == 0);
          }
          else {
            do {
              iVar6 = iVar5 + 1;
              if (SCARRY4(iVar5,1)) {
                thunk_FUN_00402738(uVar3);
              }
              iVar5 = (**(code **)(*param_1 + 0x2c))();
              if (iVar5 <= iVar6) break;
              piVar4 = (int *)FUN_0041be84(param_1);
              uVar3 = FUN_004179f4(piVar4,iVar6,iVar2);
              uVar3 = uVar3 & 0xffffff;
              iVar5 = iVar6;
            } while (uVar3 != 0);
            uVar3 = iVar2 + 1;
            puVar9 = &stack0xfffffffc;
            if (SCARRY4(iVar2,1)) {
              puVar9 = &stack0xfffffffc;
              uVar3 = thunk_FUN_00402738(uVar3);
            }
            FUN_0044a078(iVar7,iVar2,iVar6,uVar3,(int)puVar9);
            iVar7 = iVar6;
          }
          goto LAB_0044a197;
        }
        iVar2 = iVar2 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  return 0;
}


