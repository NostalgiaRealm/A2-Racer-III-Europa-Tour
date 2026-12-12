
/* ==== FUN_00452ce0 @ 00452ce0 ==== 
 * signature: undefined __thiscall FUN_00452ce0(void * this, int param_1)
 * body: 00452ce0-00452d7a
 */

void __thiscall FUN_00452ce0(void *this,int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint unaff_EDI;
  
  iVar1 = FUN_00452e90((int)this);
  pcVar2 = (char *)FUN_00452ba0(iVar1);
  pcVar5 = *(char **)((int)this + 0x1c);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "";
  }
  uVar3 = FUN_00468680(pcVar5,pcVar2,(uint)(param_1 != 0),unaff_EDI);
  *(uint *)((int)this + 0x38) = uVar3;
  uVar3 = (uint)(*(int *)((int)this + 0x40) != -1);
  FUN_004548d0(uVar3,(byte *)s__s___d__ID_not_set_for_this_soun_00498fd4);
  iVar1 = *(int *)((int)this + 0x38);
  FUN_00468a90(iVar1,*(undefined4 *)((int)this + 0x40),uVar3);
  FUN_004680d0(*(int *)((int)this + 0x38),0,iVar1);
  uVar4 = FUN_00468190(*(int *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x3c) = uVar4;
  FUN_00452c90(this,*(int *)((int)this + 0x50));
  FUN_00452c20(this,*(int *)((int)this + 0x4c));
  return;
}


