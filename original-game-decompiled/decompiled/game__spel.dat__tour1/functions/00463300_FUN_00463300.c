
/* ==== FUN_00463300 @ 00463300 ==== 
 * signature: int * __thiscall FUN_00463300(void * this, uint param_1)
 * body: 00463300-004634fd
 */

int * __thiscall FUN_00463300(void *this,uint param_1)

{
  uint *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *local_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480b93;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),s_m_d3d_drv_info_0049b930,0x19);
  _strncpy((char *)((int)this + 0x2d),s_c_d3d_drv_info_0049b920,0x19);
  if (*(int *)((int)this + 0xc) != 0) {
    if (*(int *)((int)this + 0xc) == 1) {
      FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
      iVar4 = *(int *)this;
      if (iVar4 != 0) {
        local_14 = (int *)(iVar4 + -4);
        FUN_00471f41(iVar4,0x1d8,*local_14,FUN_00462ef0);
        FUN_00471287(local_14);
      }
    }
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_00471287(*(LPVOID *)((int)this + 0x10));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_4 = 0;
  if ((int)param_1 < 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY_construction__i_00487c70);
  }
  puVar1 = operator_new(param_1 * 0x1d8 + 4);
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    FUN_00471ebf(puVar1,0x1d8,param_1,FUN_00462e80);
  }
  *(uint **)this = puVar1;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  pvVar2 = operator_new(param_1);
  *(void **)((int)this + 0x10) = pvVar2;
  FUN_00463b40((byte *)s_T_ARRAY___alloc___16_16s___16_16_00487c44);
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar4 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar4 + 1;
      *(undefined1 *)(iVar4 + *(int *)((int)this + 0x10)) = 0;
      iVar4 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  *(undefined4 *)((int)this + 0x46) = 0;
  *(undefined4 *)((int)this + 0x4a) = 0;
  FUN_00463b40((byte *)s_______Enumerating_Devices_START___0049b9b0);
  iVar4 = (**(code **)(*DAT_0050b5a4 + 0xc))(DAT_0050b5a4,FUN_00462f50,this);
  if (iVar4 != 0) {
    FUN_0045ea60(iVar4);
    FUN_00463cf0((byte *)s__s__d____D3DError_EnumDevice_____0049b300);
  }
  FUN_00463b40((byte *)s_______Enumerating_Devices_EINDE___0049b988);
  ExceptionList = local_14;
  return this;
}


