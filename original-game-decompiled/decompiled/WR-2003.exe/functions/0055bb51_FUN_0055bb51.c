
/* ==== FUN_0055bb51 @ 0055bb51 ==== 
 * signature: undefined FUN_0055bb51(void)
 * body: 0055bb51-0055bb95
 */

undefined4 * FUN_0055bb51(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0064f0d8;
  if (DAT_0064f0dc != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_0064f0d8 + DAT_0064f158 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0064f0d8 + DAT_0064f158 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


