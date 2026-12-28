
/* ==== FUN_00505ea0 @ 00505ea0 ==== 
 * signature: undefined FUN_00505ea0(void)
 * body: 00505ea0-00505f8f
 */

void __fastcall FUN_00505ea0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061a93c;
  puVar1 = (undefined4 *)param_1[0x454];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[0x454] = 0;
  puVar1 = (undefined4 *)param_1[0x455];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[0x455] = 0;
  puVar1 = (undefined4 *)param_1[3];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[3] = 0;
  FUN_00506070();
  FUN_00506540();
  puVar1 = (undefined4 *)param_1[0x455];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[0x454];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_0050ea20();
  FUN_00507060();
  FUN_00481920();
  return;
}


