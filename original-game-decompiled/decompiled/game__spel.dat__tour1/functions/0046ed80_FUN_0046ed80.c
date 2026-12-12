
/* ==== FUN_0046ed80 @ 0046ed80 ==== 
 * signature: undefined4 __cdecl FUN_0046ed80(undefined4 param_1, int param_2, int param_3)
 * body: 0046ed80-0046ef92
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0046ed80(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  UINT UVar2;
  MMRESULT MVar3;
  int iVar4;
  undefined4 *puVar5;
  UINT UStack_4;
  
  if ((param_2 < 0) || (2 < param_2)) {
    FUN_00463cf0((byte *)s__s__d____control_type_out_of_bou_0049f3b8);
  }
  UVar2 = mixerGetNumDevs();
  if ((UVar2 != 0) && (UStack_4 = 0, UVar2 != 0)) {
    do {
      MVar3 = mixerOpen((LPHMIXER)&DAT_00510f98,UStack_4,0,0,0);
      if (MVar3 == 0) {
        puVar5 = &DAT_00510ef0;
        for (iVar4 = 0x2a; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        DAT_00510ef0 = 0xa8;
        _DAT_00510f08 = param_2;
        MVar3 = mixerGetLineInfoA(DAT_00510f98,(LPMIXERLINEA)&DAT_00510ef0,3);
        uVar1 = DAT_00510efc;
        if (MVar3 == 0) {
          puVar5 = &DAT_00510ed8;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          puVar5 = &DAT_00510e40;
          for (iVar4 = 0x25; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          DAT_00510edc = uVar1;
          _DAT_00510ee0 = *(undefined4 *)(&DAT_0049f21c + param_3 * 4);
          DAT_00510ed8 = 0x18;
          _DAT_00510ee4 = 1;
          _DAT_00510ee8 = 0x94;
          _DAT_00510eec = &DAT_00510e40;
          MVar3 = mixerGetLineControlsA(DAT_00510f98,(LPMIXERLINECONTROLSA)&DAT_00510ed8,2);
          if (MVar3 == 0) {
            puVar5 = &DAT_00510e28;
            for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar5 = 0;
              puVar5 = puVar5 + 1;
            }
            DAT_00510e28 = 0x18;
            DAT_00510e2c = DAT_00510e44;
            _DAT_00510e30 = 1;
            _DAT_00510e38 = 4;
            _DAT_00510e3c = &DAT_00510e20;
            DAT_00510e20 = MVar3;
            MVar3 = mixerGetControlDetailsA(DAT_00510f98,(LPMIXERCONTROLDETAILS)&DAT_00510e28,0);
            if (MVar3 == 0) {
              DAT_00510f9c = 1;
              return 1;
            }
            FUN_0046ed20(MVar3);
            FUN_00463cf0((byte *)s__s__d____error_get_mixer_control_0049f388);
          }
        }
        else {
          FUN_0046ed20(MVar3);
          FUN_00463b40((byte *)s__s__d____error_geting_line_info___0049f360);
        }
        mixerClose((HMIXER)DAT_00510f98);
        DAT_00510f98 = (HMIXEROBJ)0x0;
      }
      else {
        FUN_0046ed20(MVar3);
        FUN_00463cf0((byte *)s__s__d____error_opening_mixer_dev_0049f334);
      }
      UStack_4 = UStack_4 + 1;
    } while (UStack_4 < UVar2);
  }
  return 0;
}


