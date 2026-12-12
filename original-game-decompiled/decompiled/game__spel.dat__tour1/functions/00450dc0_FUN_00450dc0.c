
/* ==== FUN_00450dc0 @ 00450dc0 ==== 
 * signature: undefined4 __cdecl FUN_00450dc0(char * param_1, char * param_2, undefined4 * param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 00450dc0-00450e8e
 */

undefined4 __cdecl
FUN_00450dc0(char *param_1,char *param_2,undefined4 *param_3,undefined4 *param_4,int param_5,
            int param_6)

{
  int iVar1;
  char *_Str2;
  int iVar2;
  
  iVar2 = 0;
  _Str2 = (char *)&DAT_004e9ae0;
  while ((*(int *)(_Str2 + 0x80) < 0 || (iVar1 = __strcmpi(param_1,_Str2), iVar1 != 0))) {
    _Str2 = _Str2 + 0x88;
    iVar2 = iVar2 + 1;
    if (0x50ae1f < (int)_Str2) {
LAB_00450dfc:
      iVar2 = FUN_00450ad0(param_1,param_2,param_5,param_6);
      if (iVar2 == -1) {
        FUN_00463cf0((byte *)s_Error_during_object_loading____s_00498cbc);
        return 1;
      }
      *param_3 = (&DAT_004e9b60)[iVar2 * 0x22];
      *param_4 = (&DAT_004e9b64)[iVar2 * 0x22];
      return 1;
    }
  }
  if (iVar2 != -1) {
    *param_3 = (&DAT_004e9b60)[iVar2 * 0x22];
    *param_4 = (&DAT_004e9b64)[iVar2 * 0x22];
    return 1;
  }
  goto LAB_00450dfc;
}


