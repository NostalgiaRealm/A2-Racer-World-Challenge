
/* ==== FUN_0053377c @ 0053377c ==== 
 * signature: undefined FUN_0053377c(void)
 * body: 0053377c-005337cc
 */

undefined1 FUN_0053377c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_00538e10();
  iVar2 = FUN_00538c00();
  if (iVar2 == 0) {
    FUN_0053a770(param_1);
    cVar1 = FUN_0053a850(param_1);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


