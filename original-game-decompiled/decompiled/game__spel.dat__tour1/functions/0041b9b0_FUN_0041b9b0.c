
/* ==== FUN_0041b9b0 @ 0041b9b0 ==== 
 * signature: undefined __thiscall FUN_0041b9b0(void * this, undefined4 param_1, char * param_2)
 * body: 0041b9b0-0041bbd7
 */

void __thiscall FUN_0041b9b0(void *this,undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_EDI;
  byte bVar9;
  CHAR local_70 [16];
  CHAR local_60 [32];
  CHAR local_40 [64];
  
  FUN_004652f0(param_2);
  FUN_0047201f(local_60,&DAT_0048a00c);
  iVar2 = FUN_00465460(local_60,s_NrGears_0048a014);
  if ((iVar2 < 0) || (6 < iVar2)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  FUN_004483d0(iVar3,(byte *)s__s___d__Incorrect_value_for_nr_o_0048a040);
  FUN_004483d0((uint)(*(int *)((int)this + 4) == 0),
               (byte *)s__s___d__Gear_sounds_already_allo_0048a0bc);
  pvVar4 = operator_new(iVar2 * 0x14);
  *(void **)((int)this + 4) = pvVar4;
  FUN_004483d0((uint)(pvVar4 != (void *)0x0),(byte *)s__s___d__Couldn_t_allocate_struct_0048a0e4);
  bVar9 = (byte)unaff_EDI;
  iVar3 = 0;
  if (0 < iVar2) {
    iVar8 = 0;
    do {
      wsprintfA(local_70,&DAT_0048a140,&DAT_0048a138,iVar3);
      FUN_0041b850(local_60,local_70,(int *)(*(int *)((int)this + 4) + iVar8));
      bVar9 = (byte)unaff_EDI;
      iVar3 = iVar3 + 1;
      iVar8 = iVar8 + 0x14;
    } while (iVar3 < iVar2);
  }
  *(int *)this = iVar2;
  FUN_0041b850(local_60,s_Motor_0048a148,(int *)((int)this + 8));
  FUN_004654a0(local_60,s_Start_0048a150,local_40,0x3f);
  iVar2 = -1;
  pcVar6 = local_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004483d0((uint)(iVar2 != -2),(byte *)s__s___d__No_sound_type_name_found_0048a158);
  uVar5 = FUN_004534e0(&DAT_004da964,local_40);
  *(undefined4 *)((int)this + 0x20) = uVar5;
  FUN_004654a0(local_60,s_SwitchGear_0048a194,local_40,0x3f);
  iVar2 = -1;
  pcVar6 = local_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004483d0((uint)(iVar2 != -2),(byte *)s__s___d__No_sound_type_name_found_0048a1a0);
  iVar2 = FUN_004534e0(&DAT_004da964,local_40);
  *(int *)((int)this + 0x24) = iVar2;
  iVar2 = FUN_00453380(&DAT_004da964,iVar2);
  pcVar6 = *(char **)(iVar2 + 0x1c);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
  }
  uVar7 = FUN_004688c0(pcVar6,0,bVar9);
  *(uint *)(iVar2 + 0x38) = uVar7;
  uVar5 = FUN_00465460(local_60,s_MinRpm_0048a1e0);
  *(undefined4 *)((int)this + 0x2c) = uVar5;
  uVar5 = FUN_00465460(local_60,s_MaxRpm_0048a1e8);
  *(undefined4 *)((int)this + 0x30) = uVar5;
  uVar5 = FUN_00465460(local_60,s_MinSpeed_0048a1f0);
  *(undefined4 *)((int)this + 0x34) = uVar5;
  uVar5 = FUN_00465460(local_60,s_MaxSpeed_0048a1fc);
  *(undefined4 *)((int)this + 0x38) = uVar5;
  return;
}


