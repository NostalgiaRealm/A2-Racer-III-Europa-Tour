
/* ==== FUN_004304b8 @ 004304b8 ==== 
 * signature: undefined __register FUN_004304b8(int param_1, int * param_2)
 * body: 004304b8-0043070b
 */

void FUN_004304b8(int param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_2 == (int *)0x0) {
    FUN_00405104((undefined4 *)PTR_FUN_00474e38,(int *)&local_8);
    FUN_00405104((undefined4 *)PTR_LAB_00474d48,(int *)&local_c);
    FUN_00403cc0((int *)&local_8,local_c);
    piVar2 = FUN_0040abb0((int *)&DAT_00406dec,'\x01',local_8);
    FUN_00403518(piVar2);
    pcVar1 = pcStack_1c;
  }
  pcStack_1c = pcVar1;
  if (param_2[1] == 0) {
    FUN_00405104((undefined4 *)PTR_FUN_00474e38,(int *)&local_8);
    FUN_00405104(DAT_00474fb8,(int *)&local_c);
    FUN_00403cc0((int *)&local_8,local_c);
    piVar2 = FUN_0040abb0((int *)&DAT_00406dec,'\x01',local_8);
    FUN_00403518(piVar2);
  }
  iVar3 = FUN_0042ede8(param_2[5]);
  if (iVar3 == 1) {
    iVar3 = *(int *)(param_1 + 0x60);
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined1 *)(iVar3 + 0x10) = 0;
  }
  else if (iVar3 == 2) {
    piVar2 = (int *)param_2[6];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)param_2[3];
    }
    if (piVar2[1] == 0) {
      if (param_2[5] == *(int *)(param_1 + 0x60)) {
        piVar2[8] = *(int *)(param_1 + 100);
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x20);
        FUN_00402e80(*(int **)(param_1 + 0x60));
        *(int **)(param_1 + 0x60) = piVar2;
        piVar2[3] = 0;
        piVar2[6] = 0;
        piVar2[5] = 0;
        FUN_00430c40(param_1);
      }
      else {
        iVar3 = *(int *)(param_2[5] + 0x18);
        *(int *)(piVar2[2] + 0x18) = iVar3;
        if (iVar3 == 0) {
          *(int *)(*(int *)(param_2[5] + 0x14) + 8) = piVar2[2];
        }
        else {
          *(int *)(iVar3 + 0xc) = piVar2[2];
        }
        iVar3 = piVar2[2];
        *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_2[5] + 0x14);
        do {
          iVar3 = *(int *)(iVar3 + 0xc);
          *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_2[5] + 0x14);
        } while (*(int *)(iVar3 + 0xc) != 0);
        *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_2[5] + 0xc);
        if (*(int *)(iVar3 + 0xc) != 0) {
          *(int *)(*(int *)(iVar3 + 0xc) + 0x18) = iVar3;
        }
        FUN_0042f534(param_1,*(int *)(iVar3 + 0x14),extraout_ECX);
        FUN_00402e80((int *)param_2[5]);
        FUN_00402e80(piVar2);
      }
    }
    else {
      iVar3 = param_2[5];
      if (*(int *)(param_1 + 0x60) == iVar3) {
        *(int **)(*(int *)(param_1 + 0x60) + 8) = piVar2;
        piVar2[6] = 0;
        piVar2[3] = 0;
        iVar3 = FUN_0042ee44(*(int *)(param_1 + 0x60));
        piVar2[8] = iVar3;
        FUN_0042f150((int)piVar2);
        uVar4 = extraout_ECX_00;
      }
      else {
        *(undefined1 *)(iVar3 + 0x10) = 0;
        *(int *)(iVar3 + 4) = piVar2[1];
        *(undefined4 *)(iVar3 + 8) = 0;
        FUN_00402e80(piVar2);
        uVar4 = extraout_ECX_01;
      }
      FUN_0042f534(param_1,param_2[5],uVar4);
    }
  }
  else {
    iVar3 = param_2[6];
    if (iVar3 == 0) {
      *(int *)(param_2[5] + 8) = param_2[3];
      iVar3 = param_2[3];
      *(undefined4 *)(iVar3 + 0x18) = 0;
      FUN_0042f150(iVar3);
      uVar4 = extraout_ECX_02;
    }
    else {
      *(int *)(iVar3 + 0xc) = param_2[3];
      if (param_2[3] != 0) {
        *(int *)(param_2[3] + 0x18) = iVar3;
      }
      iVar3 = param_2[6];
      *(int *)(iVar3 + 0x20) = param_2[8];
      FUN_0042f150(iVar3);
      uVar4 = extraout_ECX_03;
    }
    FUN_0042f534(param_1,param_2[5],uVar4);
  }
  FUN_00402e80(param_2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00430713;
  pcStack_20 = (code *)0x43070b;
  FUN_00403a60((int *)&local_c,2);
  return;
}


