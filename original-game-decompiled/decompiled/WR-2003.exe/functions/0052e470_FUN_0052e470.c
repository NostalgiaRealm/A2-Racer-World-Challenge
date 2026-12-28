
/* ==== FUN_0052e470 @ 0052e470 ==== 
 * signature: undefined FUN_0052e470(void)
 * body: 0052e470-0052e4cf
 */

void __fastcall FUN_0052e470(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    if (*(int *)(param_1 + 0x98) == 1) {
      FUN_0052ea6c();
    }
    else {
      piVar2 = (int *)FUN_0053bcf0();
      cVar1 = (**(code **)(*piVar2 + 0x24))();
      if (cVar1 == '\0') {
        FUN_0052ec78();
      }
      else {
        FUN_0052ebf1();
      }
    }
  }
  return;
}


