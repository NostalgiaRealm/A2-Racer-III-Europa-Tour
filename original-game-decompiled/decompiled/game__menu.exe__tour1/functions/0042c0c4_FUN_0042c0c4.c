
/* ==== FUN_0042c0c4 @ 0042c0c4 ==== 
 * signature: uint __register FUN_0042c0c4(int * param_1, int param_2, undefined4 param_3)
 * body: 0042c0c4-0042c12e
 */

uint FUN_0042c0c4(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 local_10;
  
  local_10 = CONCAT31((int3)((uint)param_3 >> 8),1);
  piVar1 = FUN_0043b294(param_1);
  uVar2 = extraout_ECX;
  if (((piVar1 != (int *)0x0) && (param_1 != piVar1)) && (*(char *)((int)piVar1 + 0x20d) != '\0')) {
    piVar1 = (int *)FUN_0042c0c4(piVar1,param_2,extraout_ECX);
    uVar2 = extraout_ECX_00;
    if ((char)piVar1 != '\0') goto LAB_0042c127;
  }
  if ((*(byte *)((int)param_1 + 0x41) & 0x10) == 0) {
    local_10._0_2_ = CONCAT11(*(undefined1 *)(param_2 + 4),(undefined1)local_10);
    FUN_0040305c(param_1,(int)&local_10 + 1,uVar2);
    piVar1 = (int *)0x0;
    *(ushort *)(param_2 + 4) = (ushort)local_10._1_1_;
    if (*(char *)(param_2 + 4) == '\0') goto LAB_0042c127;
  }
  local_10 = 0;
LAB_0042c127:
  return CONCAT31((int3)((uint)piVar1 >> 8),(undefined1)local_10);
}


