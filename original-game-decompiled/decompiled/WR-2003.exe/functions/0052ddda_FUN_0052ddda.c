
/* ==== FUN_0052ddda @ 0052ddda ==== 
 * signature: undefined FUN_0052ddda(void)
 * body: 0052ddda-0052de81
 */

void __fastcall FUN_0052ddda(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_00538e10();
  cVar1 = FUN_0053bd50();
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_0053bcf0();
    cVar1 = (**(code **)(*piVar2 + 0x24))();
    if (((cVar1 == '\0') || (*(char *)(param_1 + 0xa8) == '\0')) &&
       (*(char *)(param_1 + 0xa9) == '\0')) {
      FUN_0052ea6c();
      return;
    }
  }
  if (*(char *)(param_1 + 0xa9) != '\0') {
    *(undefined1 *)(param_1 + 0xa8) = 1;
    *(undefined1 *)(param_1 + 0xa9) = 0;
  }
  uVar3 = 1;
  FUN_00538e10(1);
  FUN_0053bd10(uVar3);
  FUN_0052ea54();
  return;
}


