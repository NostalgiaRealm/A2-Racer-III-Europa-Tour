
/* ==== FUN_0042ac90 @ 0042ac90 ==== 
 * signature: bool __register FUN_0042ac90(int * param_1, undefined4 * param_2)
 * body: 0042ac90-0042ad1b
 */

bool FUN_0042ac90(int *param_1,undefined4 *param_2)

{
  HWND pHVar1;
  HWND pHVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_1c;
  int local_18;
  int local_14 [2];
  
  pHVar1 = (HWND)FUN_0042d24c(param_1);
  pHVar2 = GetCapture();
  if (pHVar1 == pHVar2) {
    piVar3 = (int *)0x0;
    if ((DAT_0047473c != (int *)0x0) && (param_1 == (int *)DAT_0047473c[9])) {
      piVar3 = DAT_0047473c;
    }
  }
  else {
    FUN_004068b8(param_2[2],local_14);
    piVar3 = FUN_0042abcc((int)param_1,local_14,'\0');
  }
  if (piVar3 != (int *)0x0) {
    local_1c = (int)*(short *)(param_2 + 2) - piVar3[0xc];
    local_18 = (int)*(short *)((int)param_2 + 10) - piVar3[0xd];
    uVar4 = FUN_004068cc((undefined2 *)&local_1c);
    FUN_00428524((int)piVar3,*param_2,param_2[1],uVar4);
  }
  return piVar3 != (int *)0x0;
}


