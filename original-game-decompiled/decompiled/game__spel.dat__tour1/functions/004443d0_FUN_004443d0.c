
/* ==== FUN_004443d0 @ 004443d0 ==== 
 * signature: undefined __cdecl FUN_004443d0(char * param_1)
 * body: 004443d0-004445b4
 */

void __cdecl FUN_004443d0(char *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  size_t unaff_EDI;
  byte *pbVar7;
  size_t sVar8;
  int local_14c;
  int iStack_148;
  CHAR local_140 [64];
  CHAR local_100 [64];
  byte abStack_c0 [64];
  uint auStack_80 [16];
  uint auStack_40 [16];
  
  FUN_004652f0(param_1);
  iVar3 = FUN_00465460(s_CONFIG_00496e10,s_COUNT_00496e08);
  local_14c = 0;
  if (0 < iVar3) {
    do {
      wsprintfA(local_100,&DAT_00496e18,local_14c);
      FUN_004654a0(s_CONFIG_00496e1c,local_100,local_140,0x40);
      iVar5 = -1;
      pcVar4 = local_140;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (iVar5 == -2) {
        FUN_00463cf0((byte *)s__s___d__Couldn_t_find_animation_n_00496e48);
      }
      pcVar4 = (char *)FUN_00465460(local_140,s_COUNT_00496e8c);
      if (pcVar4 != (char *)0x0) {
        iStack_148 = FUN_00456ca0(&DAT_004e3a48,local_140,pcVar4);
      }
      iVar5 = 0;
      if (0 < (int)pcVar4) {
        do {
          wsprintfA(local_100,&DAT_00496e94,iVar5);
          FUN_004654a0(local_140,local_100,(LPSTR)abStack_c0,0x40);
          iVar6 = -1;
          pbVar7 = abStack_c0;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar2 = *pbVar7;
            pbVar7 = pbVar7 + 1;
          } while (bVar2 != 0);
          if (iVar6 == -2) {
            FUN_00463cf0((byte *)s__s___d__Couldn_t_find_frame__d_f_00496ebc);
          }
          iVar6 = FUN_004654f0(abStack_c0,(uint *)0x0);
          if (iVar6 != 2) {
            FUN_00463cf0((byte *)s__s___d__Illegal_number_of_argume_00496f1c);
          }
          sVar8 = 0;
          FUN_004656a0(0,auStack_40,(char *)0x40,unaff_EDI);
          FUN_004656a0(1,auStack_80,(char *)0x40,sVar8);
          FUN_00463b40((byte *)s_File__s__Animation__s__Adding_fr_00496f64);
          FUN_00457090(&DAT_004e3a48,iStack_148,auStack_40,auStack_80,unaff_EDI);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)pcVar4);
      }
      local_14c = local_14c + 1;
    } while (local_14c < iVar3);
  }
  return;
}


