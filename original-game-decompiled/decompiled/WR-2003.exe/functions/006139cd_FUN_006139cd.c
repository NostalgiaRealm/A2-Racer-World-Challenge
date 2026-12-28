
/* ==== FUN_006139cd @ 006139cd ==== 
 * signature: undefined FUN_006139cd(void)
 * body: 006139cd-00613a6a
 */

char * FUN_006139cd(char *param_1)

{
  char cVar1;
  size_t _Size;
  int iVar2;
  char *pcVar3;
  void *local_8;
  
  local_8 = (void *)0x0;
  if (DAT_0066680c == 0) {
    cVar1 = *param_1;
    pcVar3 = param_1;
    while (cVar1 != '\0') {
      cVar1 = *pcVar3;
      if (('@' < cVar1) && (cVar1 < '[')) {
        *pcVar3 = cVar1 + ' ';
      }
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
  }
  else {
    _Size = FUN_0055e32a(DAT_0066680c,0x100,param_1,0xffffffff,0,0,0,1);
    if (((_Size != 0) && (local_8 = _malloc(_Size), local_8 != (void *)0x0)) &&
       (iVar2 = FUN_0055e32a(DAT_0066680c,0x100,param_1,0xffffffff,local_8,_Size,0,1), iVar2 != 0))
    {
      FUN_0055bde0(param_1,local_8);
    }
    FUN_0055a4c4(local_8);
  }
  return param_1;
}


