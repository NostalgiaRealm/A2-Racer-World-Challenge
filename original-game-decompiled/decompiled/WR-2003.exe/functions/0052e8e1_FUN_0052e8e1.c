
/* ==== FUN_0052e8e1 @ 0052e8e1 ==== 
 * signature: undefined FUN_0052e8e1(void)
 * body: 0052e8e1-0052e92e
 */

undefined1 __fastcall FUN_0052e8e1(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x94) == '\0') {
    piVar2 = (int *)FUN_0053bcf0();
    cVar1 = (**(code **)(*piVar2 + 0x20))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


