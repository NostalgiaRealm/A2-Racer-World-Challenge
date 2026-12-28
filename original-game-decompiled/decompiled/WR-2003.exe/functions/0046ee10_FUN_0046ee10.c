
/* ==== FUN_0046ee10 @ 0046ee10 ==== 
 * signature: undefined FUN_0046ee10(void)
 * body: 0046ee10-0046ee41
 */

void __fastcall FUN_0046ee10(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00616108;
  puVar2 = (undefined4 *)param_1[0x22];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_0049fe10();
  return;
}


