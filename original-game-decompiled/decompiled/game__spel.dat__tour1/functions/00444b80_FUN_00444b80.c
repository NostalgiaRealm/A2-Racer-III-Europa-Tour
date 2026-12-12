
/* ==== FUN_00444b80 @ 00444b80 ==== 
 * signature: undefined __thiscall FUN_00444b80(void * this, char * param_1)
 * body: 00444b80-00444d3e
 */

void __thiscall FUN_00444b80(void *this,char *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int local_cc;
  byte local_c0 [64];
  CHAR local_80 [64];
  CHAR local_40 [64];
  
  FUN_004652f0(param_1);
  iVar2 = FUN_00465460(s_General_00497250,s_NrAnims_00497248);
  FUN_00444a90(this,iVar2);
  iVar7 = 0;
  if (0 < iVar2) {
    local_cc = 0;
    do {
      FUN_0047201f(local_80,&DAT_00497260);
      FUN_004654a0(local_80,s_AnimNames_00497268,(LPSTR)local_c0,0x3f);
      iVar5 = -1;
      pbVar9 = local_c0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
      } while (bVar1 != 0);
      FUN_004483d0((uint)(iVar5 != -2),(byte *)s__s___d__AnimName_not_found_for_a_00497298);
      FUN_00444770((void *)(local_cc + *(int *)this),local_c0);
      iVar5 = FUN_00465460(local_80,s_NrFrames_004972c4);
      FUN_00444990((void *)(local_cc + *(int *)this),iVar5);
      iVar8 = 0;
      if (0 < iVar5) {
        do {
          FUN_0047201f(local_40,&DAT_004972d8);
          FUN_004654a0(local_80,local_40,(LPSTR)local_c0,0x3f);
          iVar6 = -1;
          pbVar9 = local_c0;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar1 = *pbVar9;
            pbVar9 = pbVar9 + 1;
          } while (bVar1 != 0);
          FUN_004483d0((uint)(iVar6 != -2),(byte *)s__s___d__Value_not_found_for_anim_00497304);
          iVar6 = FUN_004654f0(local_c0,(uint *)0x0);
          FUN_004483d0((uint)(iVar6 == 2),(byte *)s__s___d__Incorrect_number_of_argu_00497338);
          uVar3 = FUN_00465650(0);
          uVar4 = FUN_00465650(1);
          FUN_004448f0((void *)(local_cc + *(int *)this),iVar8,uVar3,uVar4);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      iVar7 = iVar7 + 1;
      local_cc = local_cc + 0x10;
    } while (iVar7 < iVar2);
  }
  return;
}


