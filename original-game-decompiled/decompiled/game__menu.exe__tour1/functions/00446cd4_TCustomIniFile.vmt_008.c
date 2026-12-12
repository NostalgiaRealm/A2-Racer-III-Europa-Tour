
/* ==== TCustomIniFile.vmt_008 @ 00446cd4 ==== 
 * signature: undefined __register TCustomIniFile.vmt_008(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00446cd4-00446d77
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_008
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  int *in_FS_OFFSET;
  byte **ppbVar3;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_10;
  byte *local_c;
  undefined4 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_c = (byte *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_24;
  ppbVar3 = &local_c;
  local_8 = param_3;
  (**(code **)*param_1)(param_1,param_2,param_3,ppbVar3,0);
  iVar1 = FUN_00403cb8((int)local_c);
  iVar2 = extraout_ECX;
  if (((2 < iVar1) && (*local_c == 0x30)) && ((local_c[1] == 0x58 || (local_c[1] == 0x78)))) {
    FUN_00403ebc((int)local_c,3,0x7fffffff,(int *)&local_10);
    FUN_00403d04((int *)&local_c,(undefined4 *)&DAT_00446d94,local_10);
    iVar2 = extraout_ECX_00;
  }
  FUN_00407cc0(local_c,param_4,iVar2);
  *in_FS_OFFSET = (int)ppbVar3;
  pcStack_24 = FUN_00446d7f;
  FUN_00403a60((int *)&local_10,2);
  return;
}


