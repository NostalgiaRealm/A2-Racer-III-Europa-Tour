
/* ==== FUN_0042ce00 @ 0042ce00 ==== 
 * signature: undefined __register FUN_0042ce00(int * param_1, int param_2, int param_3)
 * body: 0042ce00-0042ced7
 */

void FUN_0042ce00(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((HWND)param_1[0x50] != (HWND)0x0) {
    BVar2 = IsWindowVisible((HWND)param_1[0x50]);
    if (BVar2 != 0) {
      bVar1 = true;
      goto LAB_0042ce2a;
    }
  }
  bVar1 = false;
LAB_0042ce2a:
  if (bVar1) {
    ScrollWindow((HWND)param_1[0x50],param_2,param_3,(RECT *)0x0,(RECT *)0x0);
  }
  iVar3 = FUN_0042a3d0((int)param_1);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      piVar4 = (int *)FUN_0042a394((int)param_1,iVar6);
      uVar5 = FUN_00402ff8(piVar4,(int)&PTR_TWinControl_vmt_000_00423dec);
      if (((char)uVar5 == '\0') || (piVar4[0x50] == 0)) {
        piVar4[0xc] = piVar4[0xc] + param_2;
        piVar4[0xd] = piVar4[0xd] + param_3;
      }
      else if (!bVar1) {
        SetWindowPos((HWND)piVar4[0x50],(HWND)0x0,piVar4[0xc] + param_2,piVar4[0xd] + param_3,
                     piVar4[0xe],piVar4[0xf],0x14);
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00429f60(param_1);
  return;
}


