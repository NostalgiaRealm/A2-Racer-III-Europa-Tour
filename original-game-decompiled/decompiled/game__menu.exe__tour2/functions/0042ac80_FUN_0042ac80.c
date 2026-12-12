
/* ==== FUN_0042ac80 @ 0042ac80 ==== 
 * signature: bool __register FUN_0042ac80(int * param_1, undefined4 * param_2)
 * body: 0042ac80-0042ad0b
 */

bool FUN_0042ac80(int *param_1,undefined4 *param_2)

{
  HWND pHVar1;
  HWND pHVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_1c;
  int local_18;
  int local_14 [2];
  
  pHVar1 = (HWND)FUN_0042d23c(param_1);
  pHVar2 = GetCapture();
  if (pHVar1 == pHVar2) {
    piVar3 = (int *)0x0;
    if ((DAT_0047373c != (int *)0x0) && (param_1 == (int *)DAT_0047373c[9])) {
      piVar3 = DAT_0047373c;
    }
  }
  else {
    FUN_004068a8(param_2[2],local_14);
    piVar3 = FUN_0042abbc((int)param_1,local_14,'\0');
  }
  if (piVar3 != (int *)0x0) {
    local_1c = (int)*(short *)(param_2 + 2) - piVar3[0xc];
    local_18 = (int)*(short *)((int)param_2 + 10) - piVar3[0xd];
    uVar4 = FUN_004068bc((undefined2 *)&local_1c);
    FUN_00428514((int)piVar3,*param_2,param_2[1],uVar4);
  }
  return piVar3 != (int *)0x0;
}


