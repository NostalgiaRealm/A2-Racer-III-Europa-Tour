
/* ==== FUN_00445c00 @ 00445c00 ==== 
 * signature: undefined __thiscall FUN_00445c00(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, int param_12, undefined4 param_13)
 * body: 00445c00-00445d60
 */

void __thiscall
FUN_00445c00(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
            undefined4 param_13)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  *(undefined4 *)((int)this + 0x18) = param_13;
  *(undefined4 *)((int)this + 0x4c) = param_10;
  *(int *)((int)this + 0x14) = param_12;
  *(undefined4 *)((int)this + 0x54) = param_11;
  *(undefined4 *)((int)this + 4) = 0;
  iVar2 = FUN_00455030(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,FUN_004556c0,
                       unaff_ESI);
  *(int *)((int)this + 0xc) = iVar2;
  *(undefined4 *)(DAT_0050af00 + iVar2 * 0xa9 + 0xc) = param_1;
  *(undefined4 *)(DAT_0050af00 + *(int *)((int)this + 0xc) * 0xa9 + 0xa1) = 2;
  *(undefined1 *)(DAT_0050af00 + *(int *)((int)this + 0xc) * 0xa9 + 0x90) = 1;
  FUN_00455810(DAT_0050af00 + *(int *)((int)this + 0xc) * 0xa9);
  iVar2 = *(int *)((int)this + 0xc);
  iVar1 = *(int *)(DAT_0050af00 + iVar2 + iVar2 * 0xa8);
  iVar2 = DAT_0050af00 + iVar2 + iVar2 * 0xa8;
  if (iVar1 == 1) {
    param_12 = *(int *)(iVar2 + 0x99);
  }
  else if (iVar1 == 2) {
    param_12 = *(int *)(*(int *)(*(int *)(*(int *)(iVar2 + 4) * 9 + 4 + DAT_0050af98) +
                                *(int *)(iVar2 + 8) * 4) * 0x10 + DAT_0050af50);
  }
  if (*(int *)(DAT_004e9a98 + param_12 * 4) != 0) {
    *(int *)((int)this + 0xbc) = param_12;
    iVar2 = FUN_0045bd60(param_12,unaff_ESI);
    *(int *)((int)this + 0xc0) = iVar2;
  }
  return;
}


