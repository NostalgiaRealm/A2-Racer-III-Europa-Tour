
/* ==== FUN_00456990 @ 00456990 ==== 
 * signature: undefined __thiscall FUN_00456990(void * this, uint param_1, undefined4 param_2, uint param_3, uint param_4)
 * body: 00456990-00456c91
 */

void __thiscall FUN_00456990(void *this,uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_00463b40((byte *)s_init_animsys__meshes__d__texture_00499b24);
  if (*(int *)((int)this + 0x24) != 0) {
    if (*(int *)((int)this + 0x24) == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      FUN_00471287(*(LPVOID *)((int)this + 0x18));
    }
    if (*(int *)((int)this + 0x24) != 0) {
      FUN_00471287(*(LPVOID *)((int)this + 0x28));
      *(undefined4 *)((int)this + 0x24) = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  if ((int)param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  pvVar1 = operator_new(param_1 * 0x15);
  *(void **)((int)this + 0x18) = pvVar1;
  *(uint *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x20) = 0;
  pvVar1 = operator_new(param_1);
  *(void **)((int)this + 0x28) = pvVar1;
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  iVar2 = 0;
  *(undefined4 *)((int)this + 0x24) = 1;
  if (0 < (int)param_1) {
    do {
      iVar2 = iVar2 + 1;
      *(undefined1 *)(*(int *)((int)this + 0x28) + -1 + iVar2) = 0;
    } while (iVar2 < (int)param_1);
  }
  if (*(int *)((int)this + 0x6a) != 0) {
    FUN_0044d290((undefined4 *)((int)this + 0x5e));
  }
  uVar4 = param_3;
  if ((int)param_3 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
    uVar4 = param_4;
  }
  pvVar1 = operator_new(uVar4 * 0x15);
  *(undefined4 *)((int)this + 0x5e) = pvVar1;
  *(uint *)((int)this + 0x62) = param_3;
  *(undefined4 *)((int)this + 0x66) = 0;
  pvVar1 = operator_new(param_3);
  *(void **)((int)this + 0x6e) = pvVar1;
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  iVar2 = 0;
  *(undefined4 *)((int)this + 0x6a) = 1;
  if (0 < (int)param_3) {
    do {
      iVar2 = iVar2 + 1;
      *(undefined1 *)(*(int *)((int)this + 0x6e) + -1 + iVar2) = 0;
    } while (iVar2 < (int)param_3);
  }
  if (DAT_0050af5c != 0) {
    FUN_0044d290(&DAT_0050af50);
  }
  if ((int)param_4 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  DAT_0050af50 = operator_new(param_4 << 4);
  DAT_0050af54 = param_4;
  DAT_0050af58 = 0;
  DAT_0050af60 = operator_new(param_4);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_0050af5c = 1;
  iVar2 = 0;
  if (0 < (int)param_4) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)((int)DAT_0050af60 + iVar2) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_4);
  }
  if (DAT_0050afa4 != 0) {
    FUN_0044d290(&DAT_0050af98);
  }
  if ((int)param_4 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  DAT_0050af98 = operator_new(param_4 * 9);
  DAT_0050af9c = param_4;
  DAT_0050afa0 = 0;
  DAT_0050afa8 = operator_new(param_4);
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  DAT_0050afa4 = 1;
  iVar2 = 0;
  if (0 < (int)param_4) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)((int)DAT_0050afa8 + iVar2) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_4);
  }
  FUN_00458540((void *)((int)this + 0xa4),param_4);
  *(uint *)((int)this + 8) = param_4;
  *(uint *)((int)this + 4) = param_4;
  *(uint *)((int)this + 0xc) = param_3;
  *(uint *)((int)this + 0x10) = param_1;
  *(undefined4 *)this = 1;
  return;
}


