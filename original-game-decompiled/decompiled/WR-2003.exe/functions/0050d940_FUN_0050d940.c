
/* ==== FUN_0050d940 @ 0050d940 ==== 
 * signature: undefined FUN_0050d940(void)
 * body: 0050d940-0050d965
 */

void __fastcall FUN_0050d940(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


