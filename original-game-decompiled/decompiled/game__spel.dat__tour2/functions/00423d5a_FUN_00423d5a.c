
/* ==== FUN_00423d5a @ 00423d5a ==== 
 * signature: undefined __cdecl FUN_00423d5a(int param_1)
 * body: 00423d5a-00423e66
 */

/* WARNING: Variable defined which should be unmapped: param_1 */

void __cdecl FUN_00423d5a(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_stack_00000014;
  int iStack00000018;
  int in_stack_00000020;
  uint in_stack_00000024;
  
  iVar4 = 0;
  if ((DAT_004da454 == 0) && (param_1 != 2)) {
    FUN_00469520(param_1,2,0,0,DAT_0049baa0 + -1,DAT_0049baa4 + -1,0);
    uVar1 = FUN_00468e20(in_stack_00000024,8);
    iStack00000018 = FUN_00464430(DAT_0050b768);
    in_stack_00000024 = 0;
    iVar3 = DAT_0049baa0;
    if (0 < DAT_0049baa4) {
      do {
        iVar5 = 0;
        if (0 < iVar3 / 2) {
          puVar2 = (uint *)(iStack00000018 + iVar4 * 4);
          do {
            *puVar2 = uVar1 | uVar1 << 0x10;
            iVar5 = iVar5 + 1;
            puVar2 = puVar2 + 1;
            iVar3 = DAT_0049baa0;
          } while (iVar5 < DAT_0049baa0 / 2);
        }
        iVar4 = iVar4 + (in_stack_00000014 >> 2);
        in_stack_00000024 = in_stack_00000024 + 1;
        param_1 = in_stack_00000020;
      } while ((int)in_stack_00000024 < DAT_0049baa4);
    }
    FUN_00464560(DAT_0050b768,iStack00000018);
    FUN_00469520(2,param_1,0,0,DAT_0049baa0 + -1,DAT_0049baa4 + -1,0);
  }
  return;
}


