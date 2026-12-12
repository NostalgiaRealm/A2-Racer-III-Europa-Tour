
/* ==== FUN_0046cc50 @ 0046cc50 ==== 
 * signature: undefined4 __cdecl FUN_0046cc50(LPCSTR param_1, LPCSTR param_2)
 * body: 0046cc50-0046cf1b
 */

undefined4 __cdecl FUN_0046cc50(LPCSTR param_1,LPCSTR param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int local_1c;
  undefined4 local_18;
  char local_14 [20];
  
  iVar4 = 0;
  if (DAT_00510c14 != 0) {
    FUN_00463b40((byte *)s__s__d____warning___double_call_t_0049ea34);
    return 0;
  }
  DAT_00510c00 = (FILE *)FUN_00472b95(param_1,&DAT_0049e27c);
  if (DAT_00510c00 != (FILE *)0x0) {
    FUN_004730f3((char *)&param_1,2,1,(int *)DAT_00510c00);
    if ((short)param_1 < 1) {
      FUN_00463cf0((byte *)s__s__d____could_not_open_<_s>_0049ea14);
      return 0x3e9;
    }
    DAT_00510c08 = (int)(short)param_1;
    DAT_00510c0c = LocalAlloc(0x40,DAT_00510c08 * 0x1c);
    if (DAT_00510c0c == (HLOCAL)0x0) {
      FUN_00463cf0((byte *)s__s__d____error_not_enough_memory_0049e9d8);
      return 2000;
    }
    local_1c = 0;
    if (0 < DAT_00510c08) {
      do {
        FUN_004730f3(local_14,0x14,1,(int *)DAT_00510c00);
        FUN_004730f3((char *)&local_18,1,4,(int *)DAT_00510c00);
        uVar2 = 0xffffffff;
        pcVar5 = local_14;
        do {
          pcVar7 = pcVar5;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar7 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar7;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar5 = pcVar7 + -uVar2;
        pcVar7 = (char *)((int)DAT_00510c0c + iVar4);
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
        *(undefined4 *)((int)DAT_00510c0c + iVar4 + 0x14) = local_18;
        if ((DAT_00510c00->_flag & 0x20) != 0) {
          FUN_00463cf0((byte *)s__s__d____error_while_reading_fil_0049e9ac);
          return 0x3e9;
        }
        local_1c = local_1c + 1;
        iVar4 = iVar4 + 0x1c;
      } while (local_1c < DAT_00510c08);
    }
    FUN_00472a15(DAT_00510c00);
    DAT_00510c04 = FUN_00472b95(param_2,&DAT_0049e27c);
    if (DAT_00510c04 != 0) {
      uVar2 = FUN_004800fd(DAT_00510c04);
      DAT_00510bfc = FUN_00480085(uVar2);
      FUN_00463b40(&DAT_0049e9a4);
      FUN_00463b40((byte *)s______s______s_0049e984);
      FUN_00463b40((byte *)s______s_0049e948);
      iVar4 = 0;
      if (DAT_00510c08 != 1 && -1 < DAT_00510c08 + -1) {
        iVar6 = 0;
        do {
          *(int *)(iVar6 + 0x18 + (int)DAT_00510c0c) =
               *(int *)(iVar6 + 0x30 + (int)DAT_00510c0c) -
               *(int *)(iVar6 + 0x14 + (int)DAT_00510c0c);
          FUN_00463b40((byte *)s______s____d_0049e938);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x1c;
        } while (iVar4 < DAT_00510c08 + -1);
      }
      *(DWORD *)(iVar4 * 0x1c + 0x18 + (int)DAT_00510c0c) =
           DAT_00510bfc - *(int *)(iVar4 * 0x1c + 0x14 + (int)DAT_00510c0c);
      FUN_00463b40((byte *)s______s____d_0049e938);
      FUN_00463b40((byte *)s______s_0049e948);
      DAT_00510c14 = 1;
      return 0;
    }
    DAT_00510c04 = 0;
  }
  FUN_00463cf0((byte *)s__s__d____could_not_open_<_s>_0049ea14);
  return 1000;
}


