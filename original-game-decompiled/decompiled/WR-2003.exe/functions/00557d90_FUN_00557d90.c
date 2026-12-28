
/* ==== FUN_00557d90 @ 00557d90 ==== 
 * signature: undefined FUN_00557d90(void)
 * body: 00557d90-00557dea
 */

void __fastcall FUN_00557d90(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061d214;
  puVar1 = (undefined4 *)param_1[0x1e];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[0x1e] = 0;
  puVar1 = (undefined4 *)param_1[0x1e];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_0049cf00();
  return;
}


