
/* ==== FUN_00554d82 @ 00554d82 ==== 
 * signature: undefined FUN_00554d82(void)
 * body: 00554d82-00554de6
 */

undefined4 __fastcall FUN_00554d82(int param_1)

{
  char *_Str;
  size_t sVar1;
  char *pcVar2;
  void *pvVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    _Str = (char *)FUN_0055c432(0,param_1 + 9,0,_malloc,FUN_00554974,0x2800);
    sVar1 = _strlen(_Str);
    for (pcVar2 = _Str + (sVar1 - 1); *pcVar2 == ' '; pcVar2 = pcVar2 + -1) {
      *pcVar2 = '\0';
    }
    sVar1 = _strlen(_Str);
    pvVar3 = _malloc(sVar1 + 1);
    *(void **)(param_1 + 4) = pvVar3;
    FUN_00556290(pvVar3,_Str);
    FUN_00554974(_Str);
  }
  return *(undefined4 *)(param_1 + 4);
}


