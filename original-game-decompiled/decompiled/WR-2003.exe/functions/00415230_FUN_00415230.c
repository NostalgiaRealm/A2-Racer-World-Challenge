
/* ==== FUN_00415230 @ 00415230 ==== 
 * signature: undefined FUN_00415230(void)
 * body: 00415230-0041526c
 */

void __fastcall FUN_00415230(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_00504a70(0);
  return;
}


