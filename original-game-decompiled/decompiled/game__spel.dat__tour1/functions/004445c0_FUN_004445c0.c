
/* ==== FUN_004445c0 @ 004445c0 ==== 
 * signature: undefined __cdecl FUN_004445c0(LPCSTR param_1)
 * body: 004445c0-00444622
 */

void __cdecl FUN_004445c0(LPCSTR param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_40 [4];
  char acStack_3c [60];
  
  FUN_004652f0(s_raser_ini_00496fa8);
  FUN_004654a0(s_3D_Anims_00496fb4,param_1,local_40,0x3f);
  iVar2 = -1;
  pcVar3 = local_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_00463cf0((byte *)s__s___d__Couldn_t_find_filename_f_00496fe4);
  }
  FUN_004443d0(acStack_3c);
  return;
}


