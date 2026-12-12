
/* ==== FUN_0042e2b0 @ 0042e2b0 ==== 
 * signature: undefined __cdecl FUN_0042e2b0(int param_1)
 * body: 0042e2b0-0042e403
 */

void __cdecl FUN_0042e2b0(int param_1)

{
  HANDLE pvVar1;
  byte *pbVar2;
  char *pcVar3;
  byte local_21c [12];
  int local_210;
  int local_20c;
  CHAR local_104 [260];
  
  FUN_0047201f(local_104,(byte *)s_x___s_004906e8);
  local_104[0] = DAT_00510bf8;
  FUN_00463b40((byte *)s__Looking_for_file___s__and_path___004906f0);
  pvVar1 = FUN_00472e7f(local_104,(uint *)local_21c);
  if (pvVar1 == (HANDLE)0xffffffff) {
    pcVar3 = s__Check_file_not_found__00490718;
  }
  else {
    FUN_00463b40((byte *)s___s_file_info__00490730);
    FUN_00463b40((byte *)s_RDO_HID_SYS_ARC_FILE_DATE__25c_S_00490744);
    FUN_00463b40((byte *)s____________________________25c___00490774);
    pbVar2 = &DAT_004907a4;
    if ((local_21c[0] & 1) == 0) {
      pbVar2 = &DAT_004907ac;
    }
    FUN_00463b40(pbVar2);
    pbVar2 = &DAT_004907b4;
    if ((local_21c[0] & 4) == 0) {
      pbVar2 = &DAT_004907bc;
    }
    FUN_00463b40(pbVar2);
    pbVar2 = &DAT_004907c4;
    if ((local_21c[0] & 2) == 0) {
      pbVar2 = &DAT_004907cc;
    }
    FUN_00463b40(pbVar2);
    pbVar2 = &DAT_004907d4;
    if ((local_21c[0] & 0x20) == 0) {
      pbVar2 = &DAT_004907dc;
    }
    FUN_00463b40(pbVar2);
    FUN_00472fcc(&local_210);
    FUN_00463b40((byte *)s___12s___24s__9ld_004907e4);
    if (param_1 == local_20c) {
      pcVar3 = s__CD_check_succeeded___004907f8;
    }
    else {
      pcVar3 = s__CD_check_failed___00490810;
    }
  }
  FUN_00463b40((byte *)pcVar3);
  FUN_00472f49(pvVar1);
  return;
}


