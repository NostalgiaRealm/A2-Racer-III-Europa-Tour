
/* ==== FUN_0045ab20 @ 0045ab20 ==== 
 * signature: undefined4 __thiscall FUN_0045ab20(void * this, char * param_1, int param_2)
 * body: 0045ab20-0045af47
 */

undefined4 __thiscall FUN_0045ab20(void *this,char *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  void *pvVar7;
  undefined3 extraout_var_02;
  int iVar8;
  undefined4 *puVar9;
  char *in_stack_ffffffc4;
  char *in_stack_ffffffc8;
  char *in_stack_ffffffcc;
  char *in_stack_ffffffd0;
  uint in_stack_ffffffd4;
  char *pcVar10;
  uint in_stack_ffffffd8;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  void *pvVar14;
  char *local_c;
  uint auStack_8 [2];
  
  pcVar12 = param_1;
  uVar11 = 0x45ab36;
  FUN_004613b0((void *)((int)this + 0x14),param_1);
  *(int *)((int)this + 0x2c) = param_2;
  uVar13 = 0x45ab42;
  puVar3 = (undefined4 *)FUN_00462320();
  puVar9 = (undefined4 *)&stack0xffffffc4;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_00469300(in_stack_ffffffc4,(byte)in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,
               in_stack_ffffffd4,in_stack_ffffffd8,uVar11,uVar13);
  puVar3 = (undefined4 *)FUN_00462320();
  puVar4 = FUN_0045a9e0(pcVar12,(int *)&local_c,(uint *)&param_1,(uint *)0x1800,puVar3);
  *(uint **)((int)this + 4) = puVar4;
  puVar3 = (undefined4 *)FUN_00462320();
  puVar9 = (undefined4 *)&stack0xffffffc4;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_00469300(in_stack_ffffffc4,(byte)in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,
               in_stack_ffffffd4,in_stack_ffffffd8,uVar11,uVar13);
  *(char **)((int)this + 0x28) = param_1;
  *(char **)((int)this + 0x24) = local_c;
  bVar1 = false;
LAB_0045aba3:
  do {
    if ((*(uint *)((int)this + 0x24) != *(uint *)((int)this + 0x28)) &&
       ((DAT_0050b230 != 0 || (bVar1)))) {
      iVar8 = FUN_004587b0(*(uint *)((int)this + 0x24));
      iVar5 = FUN_004587b0(*(uint *)((int)this + 0x28));
      param_1 = (char *)(1 << ((byte)((iVar5 + iVar8) / 2) & 0x1f));
      *(char **)((int)this + 0x24) = param_1;
      *(char **)((int)this + 0x28) = param_1;
      local_c = param_1;
      puVar3 = (undefined4 *)FUN_00462320();
      piVar6 = (int *)FUN_004646d0(local_c,param_1,0x1800,puVar3);
      in_stack_ffffffd0 = (char *)0x0;
      in_stack_ffffffcc = (char *)piVar6;
      iVar8 = (**(code **)(*piVar6 + 0x14))();
      if (iVar8 != 0) {
        FUN_00463f40(iVar8);
        FUN_00463cf0((byte *)s__s__d____blt_surf_2_surf_blittin_0049a228);
      }
      in_stack_ffffffc8 = *(char **)((int)this + 4);
      in_stack_ffffffc4 = (char *)0x45ac4e;
      (**(code **)(*(int *)in_stack_ffffffc8 + 8))();
      *(int **)((int)this + 4) = piVar6;
    }
    iVar8 = (**(code **)**(undefined4 **)((int)this + 4))();
    if (iVar8 != 0) {
      if (iVar8 == -0x7789fd1e) {
        bVar1 = FUN_004626b0(0x50b288);
        if (CONCAT31(extraout_var_00,bVar1) != 0) {
          bVar1 = true;
          goto LAB_0045aba3;
        }
      }
      else {
        FUN_0045ea60(iVar8);
        in_stack_ffffffd0 = s__s__d____D3DError____s_0049a20c;
        in_stack_ffffffcc = (char *)0x45ac8c;
        FUN_00463cf0((byte *)s__s__d____D3DError____s_0049a20c);
      }
    }
    bVar1 = FUN_004626b0(0x50b288);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_00463b40((byte *)s________________NO_HAL____________0049a15c);
      *(int **)((int)this + 8) = *(int **)((int)this + 4);
      (**(code **)(**(int **)((int)this + 4) + 4))();
      iVar8 = FUN_004623c0();
      if (iVar8 == 2) {
        FUN_00463b40((byte *)s_Setting_texture_palette_0049a140);
        iVar8 = (**(code **)(**(int **)((int)this + 4) + 0x7c))();
        if (iVar8 != 0) {
          FUN_0045ea60(iVar8);
          in_stack_ffffffc8 = s_C__libraries_dx3d_text_cpp_00499fcc;
          in_stack_ffffffc4 = s__s__d____D3DError_setting_device_0049a108;
          FUN_00463cf0((byte *)s__s__d____D3DError_setting_device_0049a108);
        }
        in_stack_ffffffcc = (char *)0x45adc6;
        iVar8 = (**(code **)(**(int **)((int)this + 8) + 0x7c))();
        if (iVar8 != 0) {
          FUN_0045ea60(iVar8);
          in_stack_ffffffcc = s__s__d____D3DError_setting_device_0049a108;
          in_stack_ffffffc8 = (char *)0x45ade5;
          FUN_00463cf0((byte *)s__s__d____D3DError_setting_device_0049a108);
        }
      }
      in_stack_ffffffd0 = (char *)0x45adf9;
      iVar8 = (**(code **)**(undefined4 **)((int)this + 8))();
      if (iVar8 != 0) {
        FUN_0045ea60(iVar8);
        in_stack_ffffffd0 = s__s__d____D3DError_query_texture_i_0049a1ac;
        in_stack_ffffffcc = (char *)0x45ae18;
        FUN_00463cf0((byte *)s__s__d____D3DError_query_texture_i_0049a1ac);
      }
    }
    else if (param_2 != 4) {
      FUN_00463b40((byte *)s________________HAL_EXISTS________0049a1e0);
      puVar3 = (undefined4 *)FUN_00462320();
      puVar3 = (undefined4 *)FUN_004646d0(local_c,param_1,0x4005000,puVar3);
      *(undefined4 **)((int)this + 8) = puVar3;
      iVar8 = (**(code **)*puVar3)();
      if (iVar8 != 0) {
        FUN_0045ea60(iVar8);
        in_stack_ffffffc8 = s_C__libraries_dx3d_text_cpp_00499fcc;
        in_stack_ffffffc4 = s__s__d____D3DError_query_texture_i_0049a1ac;
        FUN_00463cf0((byte *)s__s__d____D3DError_query_texture_i_0049a1ac);
      }
      in_stack_ffffffd0 = *(char **)((int)this + 0x10);
      in_stack_ffffffcc = (char *)0x45ad11;
      iVar8 = (**(code **)(*(int *)in_stack_ffffffd0 + 0x14))();
      if (iVar8 != 0) {
        FUN_0045ea60(iVar8);
        in_stack_ffffffd0 = s__s__d____D3DError_texture_load___0049a184;
        in_stack_ffffffcc = (char *)0x45ad30;
        FUN_00463cf0((byte *)s__s__d____D3DError_texture_load___0049a184);
      }
      *(undefined4 *)((int)this + 0x30) = 1;
    }
    FUN_0045b7c0(auStack_8);
    piVar6 = *(int **)((int)this + 4);
    pcVar12 = (char *)0x8;
    pcVar10 = (char *)0x45ae38;
    iVar8 = (**(code **)(*piVar6 + 0x74))();
    if (iVar8 != 0) {
      pcVar12 = FUN_00463f40(iVar8);
      piVar6 = (int *)0x1a4;
      pcVar10 = s_C__libraries_dx3d_text_cpp_00499fcc;
      in_stack_ffffffd0 = s__s__d____failed_to_set_memory_co_0049a0d8;
      in_stack_ffffffcc = (char *)0x45ae57;
      FUN_00463cf0((byte *)s__s__d____failed_to_set_memory_co_0049a0d8);
    }
    iVar8 = param_2;
    if (param_2 != 4) {
      piVar6 = *(int **)((int)this + 8);
      pcVar12 = (char *)0x8;
      pcVar10 = (char *)0x45ae73;
      iVar5 = (**(code **)(*piVar6 + 0x74))();
      if (iVar5 != 0) {
        pcVar12 = FUN_00463f40(iVar5);
        piVar6 = (int *)0x1a8;
        pcVar10 = s_C__libraries_dx3d_text_cpp_00499fcc;
        in_stack_ffffffd0 = s__s__d____D3DError_SetColorKey_____0049a0b0;
        in_stack_ffffffcc = (char *)0x45ae92;
        FUN_00463cf0((byte *)s__s__d____D3DError_SetColorKey_____0049a0b0);
      }
    }
    pvVar14 = (void *)0x45ae9f;
    bVar1 = FUN_004626b0(0x50b288);
    if (CONCAT31(extraout_var_01,bVar1) == 0) {
      piVar6 = *(int **)((int)this + 0xc);
      pcVar10 = (char *)0x45af01;
      pcVar12 = DAT_0050b4e4;
      pvVar7 = (void *)(**(code **)(*piVar6 + 0xc))();
      pvVar14 = this;
      if (pvVar7 != (void *)0x0) {
        pcVar12 = FUN_0045ea60((int)pvVar7);
        piVar6 = (int *)0x1be;
LAB_0045af11:
        pcVar10 = s_C__libraries_dx3d_text_cpp_00499fcc;
        in_stack_ffffffd0 = s__s__d____D3DError_get_texturehan_0049a084;
        in_stack_ffffffcc = (char *)0x45af20;
        FUN_00463cf0((byte *)s__s__d____D3DError_get_texturehan_0049a084);
        pvVar14 = pvVar7;
      }
      goto LAB_0045af23;
    }
    if (iVar8 == 4) goto LAB_0045af23;
    piVar6 = *(int **)((int)this + 0x10);
    pcVar10 = (char *)0x45aeb9;
    pcVar12 = DAT_0050b4e4;
    pvVar14 = this;
    pvVar7 = (void *)(**(code **)(*piVar6 + 0xc))();
    if (pvVar7 == (void *)0x0) goto LAB_0045af23;
    if (pvVar7 != (void *)0x887602e2) {
      pcVar12 = FUN_0045ea60((int)pvVar7);
      piVar6 = (int *)0x1b1;
      goto LAB_0045af11;
    }
    pcVar12 = (char *)0x45aecd;
    (**(code **)(**(int **)((int)this + 0x10) + 8))();
    pvVar14 = (void *)0x45aed7;
    bVar2 = FUN_004626b0(0x50b288);
    bVar1 = true;
    if (CONCAT31(extraout_var_02,bVar2) == 0) {
LAB_0045af23:
      puVar3 = &DAT_00510a90;
      puVar9 = (undefined4 *)&stack0xffffffc4;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar9 = puVar9 + 1;
      }
      FUN_00469300(in_stack_ffffffc4,(byte)in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,
                   (uint)pcVar10,(uint)piVar6,(uint)pcVar12,(uint)pvVar14);
      return 0;
    }
  } while( true );
}


