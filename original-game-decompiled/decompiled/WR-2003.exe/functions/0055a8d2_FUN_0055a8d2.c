
/* ==== FUN_0055a8d2 @ 0055a8d2 ==== 
 * signature: undefined FUN_0055a8d2(void)
 * body: 0055a8d2-0055a936
 */

undefined4 __fastcall FUN_0055a8d2(int param_1)

{
  char *_Str;
  size_t sVar1;
  char *pcVar2;
  void *pvVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    _Str = (char *)FUN_00561f62(0,param_1 + 9,0,_malloc,FUN_0055a4c4,0x2800);
    sVar1 = _strlen(_Str);
    for (pcVar2 = _Str + (sVar1 - 1); *pcVar2 == ' '; pcVar2 = pcVar2 + -1) {
      *pcVar2 = '\0';
    }
    sVar1 = _strlen(_Str);
    pvVar3 = _malloc(sVar1 + 1);
    *(void **)(param_1 + 4) = pvVar3;
    FUN_0055bde0(pvVar3,_Str);
    FUN_0055a4c4(_Str);
  }
  return *(undefined4 *)(param_1 + 4);
}


