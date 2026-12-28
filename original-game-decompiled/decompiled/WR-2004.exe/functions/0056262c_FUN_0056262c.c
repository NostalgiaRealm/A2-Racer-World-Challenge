
/* ==== FUN_0056262c @ 0056262c ==== 
 * signature: undefined FUN_0056262c(void)
 * body: 0056262c-00562889
 */

void FUN_0056262c(void)

{
  char cVar1;
  char cVar2;
  char *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  char *_Source;
  int local_4;
  
  DAT_006582a0 = 0;
  DAT_006432b8 = 0xffffffff;
  DAT_006432a8 = 0xffffffff;
  _Str1 = (char *)FUN_00563855(&DAT_006122dc);
  if (_Str1 == (char *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_006582a8);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_00643214 = DAT_006582a8 * 0x3c;
    DAT_006582a0 = 1;
    if (DAT_006582ee != 0) {
      DAT_00643214 = DAT_00643214 + DAT_006582fc * 0x3c;
    }
    if ((DAT_00658342 == 0) || (DAT_00658350 == 0)) {
      DAT_00643218 = 0;
      DAT_0064321c = 0;
    }
    else {
      DAT_00643218 = 1;
      DAT_0064321c = (DAT_00658350 - DAT_006582fc) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_006581d4,0x220,(LPCWSTR)&DAT_006582ac,-1,PTR_DAT_006432a0,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_006432a0 = 0;
    }
    else {
      PTR_DAT_006432a0[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_006581d4,0x220,(LPCWSTR)&DAT_00658300,-1,PTR_DAT_006432a4,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_006432a4[0x3f] = 0;
      return;
    }
  }
  else {
    if (*_Str1 == '\0') {
      return;
    }
    if ((DAT_00658354 != (char *)0x0) && (iVar4 = _strcmp(_Str1,DAT_00658354), iVar4 == 0)) {
      return;
    }
    FUN_00554974(DAT_00658354);
    sVar5 = _strlen(_Str1);
    DAT_00658354 = _malloc(sVar5 + 1);
    if (DAT_00658354 == (char *)0x0) {
      return;
    }
    FUN_00556290(DAT_00658354,_Str1);
    _strncpy(PTR_DAT_006432a0,_Str1,3);
    _Source = _Str1 + 3;
    PTR_DAT_006432a0[3] = 0;
    cVar1 = *_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 4;
    }
    iVar4 = FUN_00553b9d(_Source);
    DAT_00643214 = iVar4 * 0xe10;
    for (; (cVar2 = *_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = _Source + 1) {
    }
    if (*_Source == ':') {
      _Source = _Source + 1;
      iVar4 = FUN_00553b9d(_Source);
      DAT_00643214 = DAT_00643214 + iVar4 * 0x3c;
      for (; ('/' < *_Source && (*_Source < ':')); _Source = _Source + 1) {
      }
      if (*_Source == ':') {
        _Source = _Source + 1;
        iVar4 = FUN_00553b9d(_Source);
        DAT_00643214 = DAT_00643214 + iVar4;
        for (; ('/' < *_Source && (*_Source < ':')); _Source = _Source + 1) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_00643214 = -DAT_00643214;
    }
    DAT_00643218 = (int)*_Source;
    if (DAT_00643218 != 0) {
      _strncpy(PTR_DAT_006432a4,_Source,3);
      PTR_DAT_006432a4[3] = 0;
      return;
    }
  }
  *PTR_DAT_006432a4 = 0;
  return;
}


