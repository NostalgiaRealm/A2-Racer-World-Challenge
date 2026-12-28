
/* ==== FUN_0046d090 @ 0046d090 ==== 
 * signature: undefined FUN_0046d090(void)
 * body: 0046d090-0046d0c0
 */

void __fastcall FUN_0046d090(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x88);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_0049db50();
  return;
}


