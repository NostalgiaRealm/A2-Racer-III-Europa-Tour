
/* ==== FUN_00455f30 @ 00455f30 ==== 
 * signature: undefined __thiscall FUN_00455f30(void * this, uint param_1)
 * body: 00455f30-0045608f
 */

void __thiscall FUN_00455f30(void *this,uint param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puStack00000008;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0048094b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(int *)((int)this + 0xc) != 0) {
    ExceptionList = &pvStack_c;
    if (*(int *)((int)this + 0xc) == 1) {
      ExceptionList = &pvStack_c;
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      iVar2 = *(int *)this;
      if (iVar2 != 0) {
        FUN_00471f41(iVar2,0xa9,*(int *)(iVar2 + -4),FUN_0046f5f0);
        FUN_00471287((LPVOID)(iVar2 + -4));
      }
    }
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_00471287(*(LPVOID *)((int)this + 0x10));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  if ((int)param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  puStack00000008 = operator_new(param_1 * 0xa9 + 4);
  if (puStack00000008 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = puStack00000008 + 1;
    *puStack00000008 = param_1;
    FUN_00471ebf(puVar4,0xa9,param_1,FUN_004556d0);
  }
  *(uint **)this = puVar4;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  pvVar1 = operator_new(param_1);
  *(void **)((int)this + 0x10) = pvVar1;
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)(iVar2 + *(int *)((int)this + 0x10)) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  ExceptionList = pcStack_8;
  return;
}


