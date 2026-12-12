
/* ==== FUN_0047fd4c @ 0047fd4c ==== 
 * signature: uint * __cdecl FUN_0047fd4c(uint * param_1)
 * body: 0047fd4c-0047fde9
 */

uint * __cdecl FUN_0047fd4c(uint *param_1)

{
  char cVar1;
  size_t _Size;
  int iVar2;
  uint *puVar3;
  LPWSTR local_8;
  
  local_8 = (LPWSTR)0x0;
  if (DAT_0051bb8c == 0) {
    cVar1 = (char)*param_1;
    puVar3 = param_1;
    while (cVar1 != '\0') {
      cVar1 = (char)*puVar3;
      if (('`' < cVar1) && (cVar1 < '{')) {
        *(char *)puVar3 = cVar1 + -0x20;
      }
      puVar3 = (uint *)((int)puVar3 + 1);
      cVar1 = *(char *)puVar3;
    }
  }
  else {
    _Size = FUN_0047da29(DAT_0051bb8c,0x200,(char *)param_1,-1,(LPWSTR)0x0,0,0,1);
    if (((_Size != 0) && (local_8 = _malloc(_Size), local_8 != (LPWSTR)0x0)) &&
       (iVar2 = FUN_0047da29(DAT_0051bb8c,0x200,(char *)param_1,-1,local_8,_Size,0,1), iVar2 != 0))
    {
      FUN_00477730(param_1,(uint *)local_8);
    }
    FUN_00473bdc(local_8);
  }
  return param_1;
}


