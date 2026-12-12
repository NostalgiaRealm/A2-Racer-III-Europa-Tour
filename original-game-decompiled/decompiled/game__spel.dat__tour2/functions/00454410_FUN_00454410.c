
/* ==== FUN_00454410 @ 00454410 ==== 
 * signature: undefined __fastcall FUN_00454410(void * param_1)
 * body: 00454410-00454721
 */

void __fastcall FUN_00454410(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  size_t unaff_EDI;
  uint *puVar8;
  undefined1 local_170 [4];
  uint *local_16c;
  undefined1 local_160 [4];
  uint *local_15c;
  CHAR local_150 [12];
  undefined4 local_144;
  undefined4 local_140;
  uint local_13c;
  int local_138;
  int local_134;
  int local_130;
  undefined1 local_12c [16];
  undefined1 local_11c [16];
  uint local_10c [64];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480931;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00453b30(&local_144);
  iVar6 = 0;
  local_4 = 0;
  iVar1 = FUN_00465460(s_SndTypes_004997f4,s_count_00498c74);
  if (0 < iVar1) {
    do {
      wsprintfA(local_150,&DAT_00498c54,iVar6);
      FUN_004654a0(s_SndTypes_004997f4,local_150,(LPSTR)local_10c,0xff);
      iVar3 = -1;
      puVar7 = local_10c;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        uVar4 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
      } while ((char)uVar4 != '\0');
      FUN_004548d0((uint)(iVar3 != -2),(byte *)s__s__d__Can_t_find_sound_type__d_s_004997c8);
      iVar3 = FUN_004654f0((byte *)local_10c,(uint *)0x0);
      FUN_004548d0((uint)(iVar3 == 7),(byte *)s__s___d__Incorrect_number_of_argu_00499768);
      FUN_004656a0(0,local_10c,(char *)0xff,unaff_EDI);
      FUN_00405910(local_160,'\0');
      uVar4 = 0xffffffff;
      puVar7 = local_10c;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        uVar5 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
      } while ((char)uVar5 != '\0');
      uVar4 = ~uVar4 - 1;
      uVar2 = FUN_00405980(local_160,uVar4,'\x01');
      if ((char)uVar2 != '\0') {
        puVar7 = local_10c;
        puVar8 = local_15c;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)puVar8 = (char)*puVar7;
          puVar7 = (uint *)((int)puVar7 + 1);
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        FUN_00405960(local_160,uVar4);
      }
      local_4._0_1_ = 1;
      FUN_00405710(local_11c,local_160,0,0xffffffff);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00405910(local_160,'\x01');
      FUN_004656a0(1,local_10c,(char *)0xff,unaff_EDI);
      FUN_00405910(local_170,'\0');
      uVar4 = 0xffffffff;
      puVar7 = local_10c;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        uVar5 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
      } while ((char)uVar5 != '\0');
      uVar4 = ~uVar4 - 1;
      uVar2 = FUN_00405980(local_170,uVar4,'\x01');
      if ((char)uVar2 != '\0') {
        puVar7 = local_10c;
        puVar8 = local_16c;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)puVar8 = (char)*puVar7;
          puVar7 = (uint *)((int)puVar7 + 1);
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        FUN_00405960(local_170,uVar4);
      }
      local_4._0_1_ = 2;
      FUN_00405710(local_12c,local_170,0,0xffffffff);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00405910(local_170,'\x01');
      local_140 = FUN_00465650(2);
      iVar3 = FUN_00465650(3);
      FUN_00454880(iVar3,0,100);
      local_134 = iVar3;
      iVar3 = FUN_00465650(4);
      FUN_00454880(iVar3,0,4000);
      local_138 = iVar3;
      iVar3 = FUN_00465650(5);
      FUN_00454880(iVar3,0,100);
      local_130 = iVar3;
      FUN_004656a0(6,local_10c,(char *)0xff,unaff_EDI);
      local_13c = FUN_00454170(param_1,local_10c);
      FUN_00453800((void *)((int)param_1 + 0x14),(uint)&local_144);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  local_4 = 0xffffffff;
  FUN_00453c90(&local_144);
  ExceptionList = local_c;
  return;
}


