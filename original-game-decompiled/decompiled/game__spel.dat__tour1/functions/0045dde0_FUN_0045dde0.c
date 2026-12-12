
/* ==== FUN_0045dde0 @ 0045dde0 ==== 
 * signature: undefined4 __thiscall FUN_0045dde0(void * this, char * param_1)
 * body: 0045dde0-0045e34d
 */

undefined4 __thiscall FUN_0045dde0(void *this,char *param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int local_c8;
  FILE *pFStack_c4;
  int iStack_c0;
  int local_bc;
  int iStack_b8;
  undefined2 uStack_b4;
  undefined2 uStack_b2;
  undefined2 uStack_b0;
  undefined4 auStack_a8 [4];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 auStack_88 [4];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char acStack_54 [36];
  char acStack_30 [48];
  
  FUN_004613b0((void *)((int)this + 0xa8),param_1);
  FUN_00463b40((byte *)s______LOADING_MESH______0049a5fc);
  FUN_00463b40((byte *)s_mesh_____s__0049a5e8);
  pFVar1 = (FILE *)FUN_0046d080(param_1);
  iVar3 = 0;
  if (pFVar1 == (FILE *)0x0) {
    FUN_00463cf0((byte *)s__s__d____Unable_to_load_object__c_0049a5b4);
  }
  FUN_004730f3((char *)&iStack_b8,1,4,(int *)pFVar1);
  if (iStack_b8 < 0) {
    FUN_004730f3((char *)&iStack_c0,1,4,(int *)pFVar1);
  }
  else {
    iStack_c0 = iStack_b8;
    iStack_b8 = 0;
  }
  FUN_004730f3((char *)&local_bc,1,4,(int *)pFVar1);
  FUN_0045c620(this,iStack_c0,local_bc * 3,unaff_ESI);
  FUN_00463b40((byte *)s_vertices____d_0049a5a4);
  FUN_00463b40((byte *)s_triangles____d_0049a594);
  FUN_00463b40((byte *)s_load_vertex_data___0049a580);
  local_c8 = 0;
  if (0 < iStack_c0) {
    do {
      if (iStack_b8 == -1) {
        FUN_004730f3(acStack_30,1,0x31,(int *)pFVar1);
        iVar7 = *(int *)((int)this + 4);
        pcVar4 = acStack_30;
        pcVar6 = (char *)auStack_88;
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar4;
        if (iVar7 == 0) {
          FUN_00463cf0((byte *)s__s__d____mesh_has_not_been_initi_0049a520);
        }
        if (*(int *)this == 1) {
          if ((iVar3 < 0) || (*(int *)((int)this + 0x7c) <= local_c8)) {
            FUN_00463cf0((byte *)s__s__d____error__d_out_of_mesh_LV_00497790);
          }
          *(undefined4 *)(iVar3 + *(int *)((int)this + 0x78)) = auStack_88[0];
          *(undefined4 *)(iVar3 + 4 + *(int *)((int)this + 0x78)) = auStack_88[1];
          *(undefined4 *)(iVar3 + 8 + *(int *)((int)this + 0x78)) = auStack_88[2];
          *(undefined4 *)(iVar3 + 0xc + *(int *)((int)this + 0x78)) = auStack_88[3];
          *(undefined4 *)(iVar3 + 0x10 + *(int *)((int)this + 0x78)) = uStack_78;
          *(undefined4 *)(iVar3 + 0x14 + *(int *)((int)this + 0x78)) = uStack_74;
          *(undefined4 *)(iVar3 + 0x18 + *(int *)((int)this + 0x78)) = uStack_70;
          *(undefined4 *)(iVar3 + 0x1c + *(int *)((int)this + 0x78)) = uStack_6c;
          pFVar1 = pFStack_c4;
        }
        else {
          pFVar1 = pFStack_c4;
          if (*(int *)this == 2) {
            if ((iVar3 < 0) || (*(int *)((int)this + 0x84) <= local_c8)) {
              FUN_00463cf0((byte *)s__s__d____error__d_out_of_mesh_LV_00497790);
            }
            *(undefined4 *)(*(int *)((int)this + 0x80) + iVar3) = auStack_88[0];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + iVar3) = auStack_88[1];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 8 + iVar3) = auStack_88[2];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x18 + iVar3) = uStack_70;
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x1c + iVar3) = uStack_6c;
            lVar8 = __ftol();
            lVar9 = __ftol();
            lVar10 = __ftol();
            lVar11 = __ftol();
            *(uint *)(*(int *)((int)this + 0x80) + 0x10 + iVar3) =
                 (((int)lVar8 << 8 | (uint)lVar9) << 8 | (uint)lVar10) << 8 | (uint)lVar11;
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x14 + iVar3) = 0;
          }
        }
      }
      else if (iStack_b8 == 0) {
        FUN_004730f3(acStack_54,1,0x21,(int *)pFVar1);
        iVar7 = *(int *)((int)this + 4);
        pcVar4 = acStack_54;
        puVar5 = auStack_a8;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          puVar5 = puVar5 + 1;
        }
        if (iVar7 == 0) {
          FUN_00463cf0((byte *)s__s__d____mesh_has_not_been_initi_0049a520);
        }
        if (*(int *)this == 1) {
          if ((iVar3 < 0) || (*(int *)((int)this + 0x7c) <= local_c8)) {
            FUN_00463cf0((byte *)s__s__d____error__d_out_of_mesh_LV_00497790);
          }
          *(undefined4 *)(iVar3 + *(int *)((int)this + 0x78)) = auStack_a8[0];
          *(undefined4 *)(iVar3 + 4 + *(int *)((int)this + 0x78)) = auStack_a8[1];
          *(undefined4 *)(iVar3 + 8 + *(int *)((int)this + 0x78)) = auStack_a8[2];
          *(undefined4 *)(iVar3 + 0xc + *(int *)((int)this + 0x78)) = auStack_a8[3];
          *(undefined4 *)(iVar3 + 0x10 + *(int *)((int)this + 0x78)) = uStack_98;
          *(undefined4 *)(iVar3 + 0x14 + *(int *)((int)this + 0x78)) = uStack_94;
          *(undefined4 *)(iVar3 + 0x18 + *(int *)((int)this + 0x78)) = uStack_90;
          *(undefined4 *)(iVar3 + 0x1c + *(int *)((int)this + 0x78)) = uStack_8c;
          pFVar1 = pFStack_c4;
        }
        else {
          pFVar1 = pFStack_c4;
          if (*(int *)this == 2) {
            if ((iVar3 < 0) || (*(int *)((int)this + 0x84) <= local_c8)) {
              FUN_00463cf0((byte *)s__s__d____error__d_out_of_mesh_LV_00497790);
            }
            *(undefined4 *)(*(int *)((int)this + 0x80) + iVar3) = auStack_a8[0];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + iVar3) = auStack_a8[1];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 8 + iVar3) = auStack_a8[2];
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x18 + iVar3) = uStack_90;
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x1c + iVar3) = uStack_8c;
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x10 + iVar3) = 0xffffff;
            *(undefined4 *)(*(int *)((int)this + 0x80) + 0x14 + iVar3) = 0;
          }
        }
      }
      else {
        FUN_00463cf0((byte *)s__s__d____unsupported_version_num_0049a54c);
      }
      if ((pFVar1->_flag & 0x20) != 0) {
        FUN_00463cf0((byte *)s__s__d____error_reading_<_s>_0049a500);
      }
      local_c8 = local_c8 + 1;
      iVar3 = iVar3 + 0x20;
    } while (local_c8 < iStack_c0);
  }
  FUN_00463b40(&DAT_0049a4fc);
  FUN_00463b40((byte *)s_loading_triangle_data___0049a4e0);
  iVar3 = 0;
  if (0 < local_bc) {
    iVar7 = 0;
    do {
      FUN_004730f3((char *)&uStack_b4,1,9,(int *)pFVar1);
      *(undefined2 *)(iVar7 + *(int *)((int)this + 0x98)) = uStack_b4;
      *(undefined2 *)(iVar7 + 2 + *(int *)((int)this + 0x98)) = uStack_b2;
      *(undefined2 *)(iVar7 + 4 + *(int *)((int)this + 0x98)) = uStack_b0;
      if ((pFVar1->_flag & 0x20) != 0) {
        FUN_00463cf0((byte *)s__s__d____error_reading_<_s>_0049a500);
      }
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + 6;
    } while (iVar3 < local_bc);
  }
  FUN_00463b40(&DAT_0049a4fc);
  FUN_0045e350(this);
  FUN_0046d1f0(pFVar1);
  return 0;
}


