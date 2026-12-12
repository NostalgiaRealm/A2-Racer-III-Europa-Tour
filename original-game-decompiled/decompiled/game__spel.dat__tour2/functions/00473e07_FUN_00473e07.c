
/* ==== FUN_00473e07 @ 00473e07 ==== 
 * signature: int __cdecl FUN_00473e07(uchar * param_1)
 * body: 00473e07-00473e83
 */

int __cdecl FUN_00473e07(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_0051d1e4 != 0) &&
      ((DAT_0051bb5c != (int *)0x0 ||
       (((DAT_0051bb64 != 0 && (iVar1 = FUN_0047a4ea(), iVar1 == 0)) && (DAT_0051bb5c != (int *)0x0)
        ))))) && (piVar3 = DAT_0051bb5c, param_1 != (uchar *)0x0)) {
    _MaxCount = _strlen((char *)param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {
        return *piVar3 + 1 + _MaxCount;
      }
    }
  }
  return 0;
}


