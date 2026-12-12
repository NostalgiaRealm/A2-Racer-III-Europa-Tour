
/* ==== FUN_00452bf0 @ 00452bf0 ==== 
 * signature: undefined __fastcall FUN_00452bf0(int param_1)
 * body: 00452bf0-00452c19
 */

void __fastcall FUN_00452bf0(int param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  
  uVar1 = FUN_00452e60(param_1);
  if (uVar1 != 0) {
    iVar2 = FUN_00452e90(param_1);
    iVar2 = FUN_00452ba0(iVar2);
    FUN_00468220(*(int *)(param_1 + 0x38),iVar2,unaff_ESI);
  }
  return;
}


