
/* ==== FUN_004320d0 @ 004320d0 ==== 
 * signature: int __stdcall FUN_004320d0(void)
 * body: 004320d0-00432150
 */

int FUN_004320d0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  
  iVar2 = DAT_004da458 * 0x90;
  if (((&DAT_004d91c4)[DAT_004da458 * 0x24] == 0) && (iVar2 = DAT_004da460, DAT_004da460 == 0)) {
    bVar1 = FUN_0042ede0(0xb);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_0048c5cc = 1;
      iVar2 = FUN_00432530(6);
      return iVar2;
    }
    iVar3 = FUN_0042ebb0(0xb);
    iVar2 = iVar3 * 0x10624dd3;
    iVar3 = iVar3 / 1000;
    if ((iVar3 < 6) && (iVar3 != DAT_004da538)) {
      DAT_004da538 = iVar3;
      iVar2 = FUN_004362d0(s_>TIME_TICK_00492c4b + 1,0,unaff_retaddr);
    }
  }
  return iVar2;
}


