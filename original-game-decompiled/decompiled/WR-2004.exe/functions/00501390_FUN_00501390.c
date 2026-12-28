
/* ==== FUN_00501390 @ 00501390 ==== 
 * signature: undefined FUN_00501390(void)
 * body: 00501390-0050146a
 */

void __fastcall FUN_00501390(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060e964;
  puVar1 = (undefined4 *)param_1[0x40c];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  param_1[0x40c] = 0;
  puVar1 = (undefined4 *)param_1[0x40d];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  param_1[0x40d] = 0;
  puVar1 = (undefined4 *)param_1[3];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  param_1[3] = 0;
  FUN_00501540();
  FUN_005019f0();
  puVar1 = (undefined4 *)param_1[0x40d];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[0x40c];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_00509de0();
  FUN_005024b0();
  FUN_0047f8e0();
  return;
}


