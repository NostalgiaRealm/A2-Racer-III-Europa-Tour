
/* ==== FUN_00437f7c @ 00437f7c ==== 
 * signature: undefined __stdcall FUN_00437f7c(undefined4 param_1, char * param_2, char * param_3, undefined4 param_4, float param_5, float param_6, float param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int param_11, int param_12)
 * body: 00437f7c-00437f7f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00437f7c(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4,float param_5,
                 float param_6,float param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11,int param_12)

{
  char cVar1;
  float fVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  char *pcVar9;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pcVar3 = param_2;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  uVar5 = FUN_00457770(&DAT_004e3a48,param_2);
  iVar8 = param_12;
  cVar1 = (char)uVar5;
  if (param_12 == 0) {
    if (cVar1 != '\0') goto LAB_00438077;
    FUN_00450dc0(pcVar3,param_3,&iStack_10,&param_2,0,1);
  }
  else {
    switch(param_1) {
    case 0xb:
    case 0xe:
      FUN_00463b40((byte *)s__s__d____Cached_object_CACHE_PIP_00493dd0);
      cVar4 = FUN_00451dc0(&DAT_0050ae50,0);
      if (cVar4 == '\0') {
        FUN_00463b40((byte *)s__s__d____First_time__filling_the_00493e24);
        FUN_00450dc0(pcVar3,param_3,&iStack_10,&param_2,iVar8,1);
        FUN_00451d40(&DAT_0050ae50,0,(int)param_2);
        pcVar9 = s_Texture_cache_CACHE_PIPELINE_1_f_00493e60;
      }
      else {
        FUN_00463b40((byte *)s__s__d____Cache_CACHE_PIPELINE_1_a_00493eac);
        FUN_00450dc0(pcVar3,param_3,&iStack_10,&param_2,iVar8,0);
        FUN_00451d90(&DAT_0050ae50,0,(int)param_2);
        pcVar9 = s_Added_texture_to_cache_CACHE_PIP_00493ef8;
      }
      break;
    default:
      if (cVar1 != '\0') goto LAB_00438077;
      FUN_00450dc0(pcVar3,param_3,&iStack_10,&param_2,param_12,1);
      goto LAB_0043804f;
    case 0x10:
    case 0x11:
      FUN_00463b40((byte *)s__s__d____Cached_object_CACHE_PIP_00493f48);
      cVar4 = FUN_00451dc0(&DAT_0050ae50,1);
      if (cVar4 == '\0') {
        FUN_00463b40((byte *)s__s__d____First_time__filling_the_00493f9c);
        FUN_00450dc0(pcVar3,param_3,&iStack_10,&param_2,iVar8,1);
        FUN_00451d40(&DAT_0050ae50,1,(int)param_2);
        pcVar9 = s_Texture_cache_CACHE_PIPELINE_2_f_00493fd8;
      }
      else {
        FUN_00463b40((byte *)s__s__d____Cache_CACHE_PIPELINE_2_a_00494024);
        FUN_00450dc0(pcVar3,param_3,&iStack_10,&param_2,iVar8,0);
        FUN_00451d90(&DAT_0050ae50,1,(int)param_2);
        pcVar9 = s_Added_texture_to_cache_CACHE_PIP_00494070;
      }
    }
    FUN_00463b40((byte *)pcVar9);
    if (cVar1 != '\0') goto LAB_00438077;
  }
LAB_0043804f:
  if ((iStack_10 < 0) || ((int)param_2 < 0)) {
    FUN_00463cf0((byte *)s___s___d__Anim__s_not_found_in_et_004940c0);
  }
LAB_00438077:
  pcVar9 = param_2;
  fVar2 = _DAT_00499e98 * 0.0027777778;
  param_5 = fVar2 * param_5;
  param_6 = -(fVar2 * param_6);
  param_7 = fVar2 * param_7;
  uVar5 = FUN_004485f0((int)param_2);
  uVar6 = FUN_00448620((int)pcVar9);
  FUN_00463b40((byte *)s_Creating_object_004940f0);
  if (cVar1 == '\0') {
    FUN_00463b40((byte *)s_based_on_mesh_texture_00494118);
    iVar8 = param_11;
    iVar7 = FUN_004458c0(param_8,param_9,param_10,param_5,param_6,param_7,uStack_c,param_3,uVar5,
                         uVar6,0,param_11,unaff_ESI);
  }
  else {
    FUN_00463b40((byte *)s_based_on_3D_anim_00494104);
    iVar7 = FUN_00457630(&DAT_004e3a48,pcVar3);
    iVar8 = param_11;
    iVar7 = FUN_004457b0(param_8,param_9,param_10,param_5,param_6,param_7,iVar7,0,uVar5,uVar6,0,
                         param_11,unaff_ESI);
  }
  *(int *)(iVar7 * 0xc4 + 0x1c + DAT_004e40e0) = param_12;
  FUN_00463b40((byte *)s_Object_created_succesfully_00494130);
  switch(param_2) {
  case (char *)0x1:
    FUN_00438590(iVar7,iVar8);
    return;
  case (char *)0x2:
    FUN_00436470(iVar7,s_PION_HIT_CAR_0049414c);
    return;
  case (char *)0x3:
    FUN_00436470(iVar7,s_PAAL_HIT_CAR_0049416c);
    return;
  case (char *)0x5:
  case (char *)0xe:
  case (char *)0x11:
    FUN_004385e0(iVar7,uStack_8,uStack_4,unaff_retaddr);
    return;
  case (char *)0x7:
    FUN_00436470(iVar7,s_PAAL_HIT_CAR_0049415c);
    return;
  case (char *)0x8:
    FUN_00438630(iVar7,uStack_8,uStack_4,unaff_retaddr);
    return;
  case (char *)0x9:
    FUN_00414100(iVar7);
    return;
  case (char *)0xa:
    FUN_00438680(iVar7,uStack_8,uStack_4,unaff_retaddr);
    return;
  case (char *)0xc:
    FUN_00438810(iVar7);
    return;
  case (char *)0xd:
    FUN_00463b40((byte *)s_Loading_start_anim____s__0049417c);
    FUN_00438850(iVar7);
    return;
  case (char *)0xf:
    FUN_004385e0(iVar7,uStack_8,uStack_4,unaff_retaddr);
    FUN_00438810(iVar7);
    return;
  case (char *)0x12:
    FUN_00436470(iVar7,s_PAAL_HIT_GROUND_00494198);
    return;
  case (char *)0x13:
    FUN_004387c0(iVar7,uStack_8,uStack_4,unaff_retaddr);
    break;
  case (char *)0x14:
    FUN_00438770(iVar7,uStack_8,uStack_4,unaff_retaddr);
    return;
  case (char *)0x15:
    FUN_004386d0(iVar7,uStack_8,uStack_4,unaff_retaddr);
    return;
  case (char *)0x16:
    FUN_00436470(iVar7,s_PION_HIT_CAR_004941a8);
    *(undefined4 *)(iVar7 * 0xc4 + 0x14 + DAT_004e40e0) = 0;
    return;
  }
  return;
}


