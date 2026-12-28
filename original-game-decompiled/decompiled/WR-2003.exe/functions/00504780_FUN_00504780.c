
/* ==== FUN_00504780 @ 00504780 ==== 
 * signature: undefined FUN_00504780(void)
 * body: 00504780-005047da;005047dc-005047df
 */

void __fastcall FUN_00504780(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061a848;
  FUN_005047f0();
  puVar1 = (undefined4 *)param_1[7];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[6];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  return;
}


