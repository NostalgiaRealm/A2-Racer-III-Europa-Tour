
/* ==== FUN_00436090 @ 00436090 ==== 
 * signature: undefined __stdcall FUN_00436090(void)
 * body: 00436090-004361bc
 */

void FUN_00436090(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  int unaff_retaddr;
  
  iVar1 = FUN_0042de20();
  cVar9 = iVar1 == 0;
  iVar1 = FUN_0042de70();
  uVar2 = FUN_00454050(&DAT_004da960,2000,0xfa,iVar1,cVar9);
  if ((char)uVar2 == '\0') {
    FUN_00463b40((byte *)s_Warning__Could_not_init_SndEngin_00493944);
    FUN_0042dde0(0);
  }
  FUN_00454730(&DAT_004da960,s_SOUND_INI_00493994);
  iVar1 = DAT_004da978;
  DAT_004dabd4 = DAT_004da978;
  if (DAT_004da978 != 0) {
    DAT_004dabd8 = operator_new(DAT_004da978 * 0x44);
    if (DAT_004dabd8 == (void *)0x0) {
      FUN_00463cf0((byte *)s__s___d__Couldn_t_allocate_static_004939c4);
    }
    iVar6 = 0;
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        iVar3 = FUN_004536f0(&DAT_004da974,iVar6);
        if (0x3f < *(uint *)(iVar3 + 0x30)) {
          FUN_00463cf0((byte *)s__s___d__Sound_type_name_too_long_00493a38);
        }
        pcVar7 = "";
        if (*(char **)(iVar3 + 0x2c) != (char *)0x0) {
          pcVar7 = *(char **)(iVar3 + 0x2c);
        }
        uVar4 = 0xffffffff;
        do {
          pcVar8 = pcVar7;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar7 + 1;
          cVar9 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar9 != '\0');
        uVar4 = ~uVar4;
        pcVar7 = pcVar8 + -uVar4;
        pcVar8 = (char *)((int)DAT_004dabd8 + iVar1);
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
        uVar2 = FUN_00453520(&DAT_004da964,iVar6);
        iVar6 = iVar6 + 1;
        *(undefined4 *)((int)DAT_004dabd8 + iVar1 + 0x40) = uVar2;
        iVar1 = iVar1 + 0x44;
      } while (iVar6 < unaff_retaddr);
    }
  }
  FUN_00436720();
  return;
}


