
/* ==== FUN_0050d710 @ 0050d710 ==== 
 * signature: undefined FUN_0050d710(void)
 * body: 0050d710-0050d730
 */

void __fastcall FUN_0050d710(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061abbc;
  puVar1 = (undefined4 *)param_1[1];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  return;
}


