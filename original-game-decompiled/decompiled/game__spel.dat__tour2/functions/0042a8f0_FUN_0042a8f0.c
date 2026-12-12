
/* ==== FUN_0042a8f0 @ 0042a8f0 ==== 
 * signature: undefined __thiscall FUN_0042a8f0(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6, char param_7)
 * body: 0042a8f0-0042a9e7
 */

void __thiscall
FUN_0042a8f0(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,char param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_0042a7d0(this,param_1,param_2,param_3,param_4,0x80ffffff);
  iVar1 = FUN_00457630(&DAT_004e3a48,s_RadarItems_0048f37c);
  iVar4 = *(int *)(*(int *)(iVar1 * 9 + 4 + DAT_0050af98) + param_5 * 4) * 0x10;
  iVar1 = *(int *)(iVar4 + DAT_0050af50);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(iVar4 + DAT_0050af50 + 4);
  iVar1 = iVar1 * 0xbc;
  iVar4 = *(int *)(iVar1 + 0x84 + DAT_0050b238);
  if (iVar4 != 4) {
    FUN_00463cf0((byte *)s__s___d__Number_of_vertices_of_ra_0048f3ac);
  }
  if ((DAT_004da490 == 0) && (param_7 != '\0')) {
    FUN_0045d320((void *)(DAT_0050b238 + iVar1),*(int *)((int)this + 0x88));
  }
  if (0 < iVar4) {
    iVar2 = 0;
    puVar3 = (undefined4 *)((int)this + 0x1c);
    do {
      iVar2 = iVar2 + 0x20;
      iVar4 = iVar4 + -1;
      puVar3[-1] = *(undefined4 *)(*(int *)(iVar1 + 0x80 + DAT_0050b238) + -8 + iVar2);
      *puVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x80 + DAT_0050b238) + -4 + iVar2);
      puVar3 = puVar3 + 8;
    } while (iVar4 != 0);
  }
  return;
}


