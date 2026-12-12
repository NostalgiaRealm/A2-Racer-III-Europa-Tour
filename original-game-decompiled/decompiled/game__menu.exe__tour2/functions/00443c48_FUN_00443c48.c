
/* ==== FUN_00443c48 @ 00443c48 ==== 
 * signature: undefined __register FUN_00443c48(int param_1)
 * body: 00443c48-00443cf1
 */

void FUN_00443c48(int param_1)

{
  int *piVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar2;
  uint extraout_ECX_03;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &stack0xfffffffc;
  *(undefined1 *)(param_1 + 0x8d) = 1;
  pcStack_10 = thunk_FUN_004034d0;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  FUN_004078d4(FUN_0043a9f4);
  piVar1 = *(int **)(local_8 + 0x30);
  if (piVar1 != (int *)0x0) {
    if (*(int *)PTR_DAT_00473f2c == 3) {
      TForm_set_WindowState(piVar1,2);
      uVar2 = extraout_ECX_00;
      iVar3 = extraout_EDX;
    }
    else {
      iVar3 = *(int *)PTR_DAT_00473f2c + -7;
      uVar2 = extraout_ECX;
      if (iVar3 == 0) {
        *(undefined1 *)((int)piVar1 + 0x20b) = 1;
      }
    }
    if (*(char *)(local_8 + 0x43) != '\0') {
      if (*(char *)((int)*(int **)(local_8 + 0x30) + 0x20b) == '\x01') {
        FUN_00443698(local_8);
        uVar2 = extraout_ECX_01;
        iVar3 = extraout_EDX_00;
      }
      else {
        TForm_set_Visible(*(int **)(local_8 + 0x30),CONCAT31((int3)((uint)iVar3 >> 8),1),uVar2);
        uVar2 = extraout_ECX_02;
        iVar3 = extraout_EDX_01;
      }
    }
    do {
      FUN_00443ab4(local_8,iVar3,uVar2);
      uVar2 = extraout_ECX_03;
      iVar3 = extraout_EDX_02;
    } while (*(char *)(local_8 + 0x84) == '\0');
  }
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)(local_8 + 0x8d) = 0;
  return;
}


