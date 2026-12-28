
/* ==== FUN_0055c92d @ 0055c92d ==== 
 * signature: undefined FUN_0055c92d(void)
 * body: 0055c92d-0055c9c5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055c92d(void)

{
  void *pvVar1;
  char *pcVar2;
  int local_c;
  int local_8;
  
  if (DAT_0067fd08 == 0) {
    FUN_00566a77();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_006666ec,0x104);
  _DAT_006666a4 = &DAT_006666ec;
  pcVar2 = &DAT_006666ec;
  if (*DAT_00680d24 != '\0') {
    pcVar2 = DAT_00680d24;
  }
  FUN_0055c9c6(pcVar2,0,0,&local_8,&local_c);
  pvVar1 = _malloc(local_c + local_8 * 4);
  if (pvVar1 == (void *)0x0) {
    __amsg_exit(8);
  }
  FUN_0055c9c6(pcVar2,pvVar1,(void *)((int)pvVar1 + local_8 * 4),&local_8,&local_c);
  _DAT_0066668c = pvVar1;
  _DAT_00666688 = local_8 + -1;
  return;
}


