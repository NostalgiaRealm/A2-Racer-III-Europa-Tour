
/* ==== FUN_0047bec4 @ 0047bec4 ==== 
 * signature: undefined __stdcall FUN_0047bec4(void)
 * body: 0047bec4-0047c121
 */

void FUN_0047bec4(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_4;
  
  DAT_0051bd40 = 0;
  DAT_004a0518 = 0xffffffff;
  DAT_004a0508 = 0xffffffff;
  _Str1 = (uint *)FUN_00473e07("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0051bd48);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_004a0470 = (void *)(DAT_0051bd48 * 0x3c);
    DAT_0051bd40 = 1;
    if (DAT_0051bd8e != 0) {
      DAT_004a0470 = (void *)((int)DAT_004a0470 + DAT_0051bd9c * 0x3c);
    }
    if ((DAT_0051bde2 == 0) || (DAT_0051bdf0 == 0)) {
      DAT_004a0474 = 0;
      DAT_004a0478 = 0;
    }
    else {
      DAT_004a0474 = 1;
      DAT_004a0478 = (DAT_0051bdf0 - DAT_0051bd9c) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0051bb9c,0x220,(LPCWSTR)&DAT_0051bd4c,-1,PTR_DAT_004a04fc,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_004a04fc = 0;
    }
    else {
      PTR_DAT_004a04fc[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0051bb9c,0x220,(LPCWSTR)&DAT_0051bda0,-1,PTR_DAT_004a0500,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_004a0500[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_0051bdf4 != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0051bdf4), iVar4 == 0)) {
      return;
    }
    FUN_00473bdc(DAT_0051bdf4);
    sVar5 = _strlen((char *)_Str1);
    DAT_0051bdf4 = _malloc(sVar5 + 1);
    if (DAT_0051bdf4 == (uint *)0x0) {
      return;
    }
    FUN_00477730(DAT_0051bdf4,_Str1);
    _strncpy(PTR_DAT_004a04fc,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_004a04fc[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_00472fe5(this,(byte *)_Source);
    DAT_004a0470 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_00472fe5(DAT_004a0470,(byte *)_Source);
      DAT_004a0470 = (void *)((int)DAT_004a0470 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_00472fe5(DAT_004a0470,(byte *)_Source);
        DAT_004a0470 = (void *)((int)DAT_004a0470 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_004a0470 = (void *)-(int)DAT_004a0470;
    }
    DAT_004a0474 = (int)(char)*_Source;
    if (DAT_004a0474 != 0) {
      _strncpy(PTR_DAT_004a0500,(char *)_Source,3);
      PTR_DAT_004a0500[3] = 0;
      return;
    }
  }
  *PTR_DAT_004a0500 = 0;
  return;
}


