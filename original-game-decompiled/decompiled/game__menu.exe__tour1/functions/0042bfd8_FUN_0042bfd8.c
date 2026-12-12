
/* ==== FUN_0042bfd8 @ 0042bfd8 ==== 
 * signature: undefined1 __register FUN_0042bfd8(int * param_1, int param_2)
 * body: 0042bfd8-0042c061
 */

undefined1 FUN_0042bfd8(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined2 local_10;
  
  local_10 = 1;
  piVar3 = FUN_0043b294(param_1);
  if (((piVar3 != (int *)0x0) && (param_1 != piVar3)) && (*(char *)((int)piVar3 + 0x20d) != '\0')) {
    cVar1 = FUN_0042bfd8(piVar3,param_2);
    if (cVar1 != '\0') goto LAB_0042c05a;
  }
  bVar2 = FUN_0043b16c(*(uint *)(param_2 + 8));
  local_10 = CONCAT11(bVar2,1);
  if ((*(byte *)((int)param_1 + 0x41) & 0x10) == 0) {
    FUN_0040305c(param_1,param_2 + 4,CONCAT31((int3)((uint)extraout_ECX >> 8),bVar2));
    if (*(short *)(param_2 + 4) == 0) goto LAB_0042c05a;
  }
  if ((*(short *)(param_2 + 4) == 0x5d) && ((local_10 & 0x200) == 0)) {
    uVar4 = FUN_0040e738(0,0);
    FUN_00428a14(param_1,uVar4,extraout_ECX_00);
  }
  local_10 = 0;
LAB_0042c05a:
  return (undefined1)local_10;
}


