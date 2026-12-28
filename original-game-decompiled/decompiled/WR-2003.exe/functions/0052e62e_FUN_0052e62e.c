
/* ==== FUN_0052e62e @ 0052e62e ==== 
 * signature: undefined FUN_0052e62e(void)
 * body: 0052e62e-0052e677
 */

void __fastcall FUN_0052e62e(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    piVar2 = (int *)FUN_0053bcf0();
    cVar1 = (**(code **)(*piVar2 + 0x24))();
    if (cVar1 == '\0') {
      FUN_0052ec78();
    }
    else {
      FUN_0052ee46();
    }
  }
  return;
}


