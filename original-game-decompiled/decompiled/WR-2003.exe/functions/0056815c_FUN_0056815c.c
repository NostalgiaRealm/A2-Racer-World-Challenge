
/* ==== FUN_0056815c @ 0056815c ==== 
 * signature: undefined FUN_0056815c(void)
 * body: 0056815c-005683b9
 */

void FUN_0056815c(void)

{
  char cVar1;
  char cVar2;
  char *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  char *_Source;
  int local_4;
  
  DAT_006668e0 = 0;
  DAT_006518c8 = 0xffffffff;
  DAT_006518b8 = 0xffffffff;
  _Str1 = (char *)FUN_00569385(&DAT_0061e1fc);
  if (_Str1 == (char *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_006668e8);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_00651824 = DAT_006668e8 * 0x3c;
    DAT_006668e0 = 1;
    if (DAT_0066692e != 0) {
      DAT_00651824 = DAT_00651824 + DAT_0066693c * 0x3c;
    }
    if ((DAT_00666982 == 0) || (DAT_00666990 == 0)) {
      DAT_00651828 = 0;
      DAT_0065182c = 0;
    }
    else {
      DAT_00651828 = 1;
      DAT_0065182c = (DAT_00666990 - DAT_0066693c) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0066681c,0x220,(LPCWSTR)&DAT_006668ec,-1,PTR_DAT_006518b0,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_006518b0 = 0;
    }
    else {
      PTR_DAT_006518b0[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0066681c,0x220,(LPCWSTR)&DAT_00666940,-1,PTR_DAT_006518b4,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_006518b4[0x3f] = 0;
      return;
    }
  }
  else {
    if (*_Str1 == '\0') {
      return;
    }
    if ((DAT_00666994 != (char *)0x0) && (iVar4 = _strcmp(_Str1,DAT_00666994), iVar4 == 0)) {
      return;
    }
    FUN_0055a4c4(DAT_00666994);
    sVar5 = _strlen(_Str1);
    DAT_00666994 = _malloc(sVar5 + 1);
    if (DAT_00666994 == (char *)0x0) {
      return;
    }
    FUN_0055bde0(DAT_00666994,_Str1);
    _strncpy(PTR_DAT_006518b0,_Str1,3);
    _Source = _Str1 + 3;
    PTR_DAT_006518b0[3] = 0;
    cVar1 = *_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 4;
    }
    iVar4 = FUN_005596ed(_Source);
    DAT_00651824 = iVar4 * 0xe10;
    for (; (cVar2 = *_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = _Source + 1) {
    }
    if (*_Source == ':') {
      _Source = _Source + 1;
      iVar4 = FUN_005596ed(_Source);
      DAT_00651824 = DAT_00651824 + iVar4 * 0x3c;
      for (; ('/' < *_Source && (*_Source < ':')); _Source = _Source + 1) {
      }
      if (*_Source == ':') {
        _Source = _Source + 1;
        iVar4 = FUN_005596ed(_Source);
        DAT_00651824 = DAT_00651824 + iVar4;
        for (; ('/' < *_Source && (*_Source < ':')); _Source = _Source + 1) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_00651824 = -DAT_00651824;
    }
    DAT_00651828 = (int)*_Source;
    if (DAT_00651828 != 0) {
      _strncpy(PTR_DAT_006518b4,_Source,3);
      PTR_DAT_006518b4[3] = 0;
      return;
    }
  }
  *PTR_DAT_006518b4 = 0;
  return;
}


