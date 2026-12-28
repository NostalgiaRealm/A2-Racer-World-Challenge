
/* ==== FUN_0046ee50 @ 0046ee50 ==== 
 * signature: undefined FUN_0046ee50(void)
 * body: 0046ee50-0046ee85
 */

void __fastcall FUN_0046ee50(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x88);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_004a0180();
  return;
}


