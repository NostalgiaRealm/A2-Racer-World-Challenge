
/* ==== FUN_0050ee10 @ 0050ee10 ==== 
 * signature: undefined FUN_0050ee10(void)
 * body: 0050ee10-0050eee0
 */

void __fastcall FUN_0050ee10(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060edbc;
  if ((((param_1[0x4a] != 0) &&
       (puVar1 = *(undefined4 **)(param_1[0x4a] + 8), puVar1 != (undefined4 *)0x0)) &&
      (iVar2 = puVar1[1], iVar2 != 0)) && (*(int *)(iVar2 + 4) == 2)) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar1)(1);
  }
  if (param_1[0x4a] != 0) {
    FUN_00401e10();
  }
  puVar1 = (undefined4 *)param_1[0x2f];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[0x2e];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[0x2d];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_00475e70();
  puVar1 = (undefined4 *)param_1[0x23];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_0049d750();
  return;
}


