
/* ==== FUN_005932d0 @ 005932d0 ==== 
 * signature: undefined FUN_005932d0(void)
 * body: 005932d0-00593353
 */

undefined4 __fastcall FUN_005932d0(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *_Str;
  uint uVar4;
  int iVar5;
  
  _Str = *(char **)(param_1 + 0x30);
  pcVar2 = _strrchr(_Str,0x5c);
  if (pcVar2 != (char *)0x0) {
    _Str = pcVar2;
  }
  pcVar2 = _strrchr(_Str,0x2f);
  if (pcVar2 != (char *)0x0) {
    _Str = pcVar2;
  }
  pcVar2 = _strrchr(_Str,0x3a);
  if (pcVar2 != (char *)0x0) {
    _Str = pcVar2;
  }
  if (_Str == *(char **)(param_1 + 0x30)) {
    return 0;
  }
  uVar4 = 0xffffffff;
  pcVar2 = _Str;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = thunk_FUN_00479a60(~uVar4);
  iVar5 = iVar3 - (int)_Str;
  do {
    cVar1 = *_Str;
    _Str[iVar5] = cVar1;
    _Str = _Str + 1;
  } while (cVar1 != '\0');
  thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x30));
  *(int *)(param_1 + 0x30) = iVar3;
  return 1;
}


