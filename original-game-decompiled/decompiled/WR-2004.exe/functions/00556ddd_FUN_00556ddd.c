
/* ==== FUN_00556ddd @ 00556ddd ==== 
 * signature: undefined FUN_00556ddd(void)
 * body: 00556ddd-00556e75
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00556ddd(void)

{
  void *pvVar1;
  char *pcVar2;
  int local_c;
  int local_8;
  
  if (DAT_00671648 == 0) {
    FUN_00560f47();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_006580a4,0x104);
  _DAT_0065805c = &DAT_006580a4;
  pcVar2 = &DAT_006580a4;
  if (*DAT_00672664 != '\0') {
    pcVar2 = DAT_00672664;
  }
  FUN_00556e76(pcVar2,0,0,&local_8,&local_c);
  pvVar1 = _malloc(local_c + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    __amsg_exit(8);
  }
  FUN_00556e76(pcVar2,pvVar1,(void *)((int)pvVar1 + local_8 * 4),&local_8,&local_c);
  _DAT_00658044 = pvVar1;
  _DAT_00658040 = local_8 + -1;
  return;
}


