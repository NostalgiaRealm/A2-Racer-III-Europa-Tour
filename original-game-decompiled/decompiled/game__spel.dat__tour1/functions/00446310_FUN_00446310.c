
/* ==== FUN_00446310 @ 00446310 ==== 
 * signature: undefined __thiscall FUN_00446310(void * this, undefined4 param_1, int param_2)
 * body: 00446310-004468d0
 */

void __thiscall FUN_00446310(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  undefined4 unaff_retaddr;
  int iStack0000000c;
  void *pvStack_44;
  float afStack_3c [6];
  undefined4 uStack_24;
  undefined4 uStack_20;
  float afStack_1c [6];
  undefined4 uStack_4;
  
  if (param_2 != -1) {
    if ((*(int *)((int)this + 0xc0) != -1) && (*(int *)((int)this + 0xbc) != -1)) {
      FUN_00463b40((byte *)s_Checking_object_type____0049799c);
      iVar1 = *(int *)(DAT_0050af00 + *(int *)((int)this + 0xc) * 0xa9);
      if (iVar1 == 1) {
        FUN_00463b40((byte *)s_Standard__00497988);
        iVar6 = *(int *)(DAT_0050af00 + *(int *)((int)this + 0xc) * 0xa9 + 0x99);
      }
      else {
        iVar6 = param_2;
        if (iVar1 == 2) {
          FUN_00463b40((byte *)s_Anim__00497994);
          iVar1 = *(int *)((int)this + 0xc);
          iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_0050af00 + iVar1 + 4 + iVar1 * 0xa8) * 9 +
                                             4 + DAT_0050af98) +
                                   *(int *)(DAT_0050af00 + iVar1 + iVar1 * 0xa8 + 8) * 4) * 0x10 +
                          DAT_0050af50);
        }
      }
      FUN_00463b40((byte *)s_Hmmm_00497980);
      if (*(int *)((int)this + 0xbc) != iVar6) {
        FUN_00463cf0((byte *)s__s__d___Mesh_used_by_object_has_c_00497954);
      }
      FUN_00463b40((byte *)s_Hmmm_1_0049794c);
      iVar1 = *(int *)(DAT_004e9a98 + *(int *)((int)this + 0xbc) * 4);
      if ((((param_2 < 0) || (*(int *)(iVar1 + 4) <= param_2)) || (param_2 < 0)) || (7 < param_2)) {
        FUN_00463cf0((byte *)s__s__d___Invalid_parameter__m_lev_004978e4);
      }
      iVar1 = *(int *)(*(int *)(iVar1 + 8) + param_2 * 4) + param_2 * 0xc;
      FUN_00463b40((byte *)s_Hmmm_2_004978dc);
      FUN_00463b40((byte *)s_Euh__hallo__004978cc);
      FUN_00463b40((byte *)s_l_changes_>get_change_count_______004978a4);
      iStack0000000c = 0;
      FUN_00463b40((byte *)s_Euh__hallo__004978cc);
      if (0 < *(int *)(iVar1 + 4)) {
        param_2 = 0;
        do {
          FUN_00463b40((byte *)s_Hmmm__d_A_00497898);
          piVar3 = (int *)(param_2 + *(int *)(iVar1 + 8));
          if (*(int *)(DAT_0050b238 + 0x7c + *(int *)((int)this + 0xbc) * 0xbc) != 0) {
            FUN_00463b40((byte *)s_Hmmm__d_B_0049788c);
            iVar4 = *piVar3;
            iVar6 = DAT_0050b238 + *(int *)((int)this + 0xbc) * 0xbc;
            if (*(int *)(DAT_0050b238 + *(int *)((int)this + 0xbc) * 0xbc) != 1) {
              FUN_00463cf0((byte *)s__s__d____mesh_is_not_of_requeste_00497834);
            }
            if (*(int *)(iVar6 + 4) != 1) {
              FUN_00463cf0((byte *)s__s__d____vertices_were_not__yet__00497804);
            }
            if ((iVar4 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar4)) {
              FUN_00463cf0((byte *)s__s__d____index__d_is_out_of_VERT_004977d0);
            }
            pfVar5 = (float *)(*(int *)(iVar6 + 0x78) + iVar4 * 0x20);
            pfVar7 = afStack_1c;
            for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pfVar7 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              pfVar7 = pfVar7 + 1;
            }
            afStack_1c[0] = afStack_1c[0] + (float)piVar3[1];
            afStack_1c[1] = afStack_1c[1] + (float)piVar3[2];
            iVar4 = *piVar3;
            afStack_1c[2] = afStack_1c[2] + (float)piVar3[3];
            iVar6 = DAT_0050b238 + *(int *)((int)pvStack_44 + 0xc0) * 0xbc;
            iVar2 = *(int *)(DAT_0050b238 + *(int *)((int)pvStack_44 + 0xc0) * 0xbc);
            this = pvStack_44;
            if (iVar2 == 1) {
              if ((iVar4 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar4)) {
                FUN_00463cf0((byte *)s__s__d____error__d_out_of_mesh_LV_00497790);
              }
              pfVar5 = afStack_1c;
              pfVar7 = (float *)(*(int *)(iVar6 + 0x78) + iVar4 * 0x20);
              for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
                *pfVar7 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                pfVar7 = pfVar7 + 1;
              }
            }
            else if (iVar2 == 2) {
              if ((iVar4 < 0) || (*(int *)(iVar6 + 0x84) <= iVar4)) {
                FUN_00463cf0((byte *)s__s__d____error__d_out_of_mesh_LV_00497790);
              }
              iVar4 = iVar4 * 0x20;
              *(float *)(*(int *)(iVar6 + 0x80) + iVar4) = afStack_1c[0];
              *(float *)(*(int *)(iVar6 + 0x80) + 4 + iVar4) = afStack_1c[1];
              *(float *)(*(int *)(iVar6 + 0x80) + 8 + iVar4) = afStack_1c[2];
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x18 + iVar4) = uStack_4;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x1c + iVar4) = unaff_retaddr;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x10 + iVar4) = 0xffffff;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x14 + iVar4) = 0;
            }
          }
          if (*(int *)(DAT_0050b238 + 0x84 + *(int *)((int)this + 0xbc) * 0xbc) != 0) {
            FUN_00463b40((byte *)s_Hmmm__d_C_00497784);
            iVar4 = *piVar3;
            iVar6 = DAT_0050b238 + *(int *)((int)this + 0xbc) * 0xbc;
            if (*(int *)(DAT_0050b238 + *(int *)((int)this + 0xbc) * 0xbc) != 2) {
              FUN_00463cf0((byte *)s__s__d____mesh_is_not_of_requeste_00497750);
            }
            if (*(int *)(iVar6 + 4) != 2) {
              FUN_00463cf0((byte *)s__s__d____vertices_were_not__yet__00497804);
            }
            if ((iVar4 < 0) || (*(int *)(iVar6 + 0x84) <= iVar4)) {
              FUN_00463cf0((byte *)s__s__d____index__d_is_out_of_LVER_00497718);
            }
            pfVar5 = (float *)(*(int *)(iVar6 + 0x80) + iVar4 * 0x20);
            pfVar7 = afStack_3c;
            for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pfVar7 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              pfVar7 = pfVar7 + 1;
            }
            afStack_3c[0] = afStack_3c[0] + (float)piVar3[1];
            afStack_3c[1] = afStack_3c[1] + (float)piVar3[2];
            iVar4 = *piVar3;
            iVar2 = *(int *)(DAT_0050b238 + *(int *)((int)this + 0xc0) * 0xbc);
            afStack_3c[2] = afStack_3c[2] + (float)piVar3[3];
            iVar6 = DAT_0050b238 + *(int *)((int)this + 0xc0) * 0xbc;
            if (iVar2 == 1) {
              if ((iVar4 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar4)) {
                FUN_00463cf0((byte *)s__s__d____error__d_out_of_mesh_LV_00497790);
              }
              iVar4 = iVar4 * 0x20;
              *(float *)(*(int *)(iVar6 + 0x78) + iVar4) = afStack_3c[0];
              *(float *)(*(int *)(iVar6 + 0x78) + 4 + iVar4) = afStack_3c[1];
              *(float *)(*(int *)(iVar6 + 0x78) + 8 + iVar4) = afStack_3c[2];
              *(float *)(*(int *)(iVar6 + 0x78) + 0xc + iVar4) = afStack_3c[0];
              *(float *)(*(int *)(iVar6 + 0x78) + 0x10 + iVar4) = afStack_3c[1];
              *(float *)(*(int *)(iVar6 + 0x78) + 0x14 + iVar4) = afStack_3c[2];
              *(undefined4 *)(*(int *)(iVar6 + 0x78) + 0x18 + iVar4) = uStack_24;
              *(undefined4 *)(*(int *)(iVar6 + 0x78) + 0x1c + iVar4) = uStack_20;
            }
            else if (iVar2 == 2) {
              if ((iVar4 < 0) || (*(int *)(iVar6 + 0x84) <= iVar4)) {
                FUN_00463cf0((byte *)s__s__d____error__d_out_of_mesh_LV_00497790);
              }
              pfVar5 = afStack_3c;
              pfVar7 = (float *)(*(int *)(iVar6 + 0x80) + iVar4 * 0x20);
              for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
                *pfVar7 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                pfVar7 = pfVar7 + 1;
              }
            }
          }
          iVar6 = iStack0000000c + 1;
          param_2 = param_2 + 0x10;
          iStack0000000c = iVar6;
          FUN_00463b40((byte *)s_Euh__hallo__004978cc);
        } while (iVar6 < *(int *)(iVar1 + 4));
      }
      FUN_00463b40((byte *)s_Hmmm__d_0049770c);
      return;
    }
    FUN_00463b40((byte *)s__s__d___Cannot_apply_damage_to_u_004976d4);
  }
  return;
}


