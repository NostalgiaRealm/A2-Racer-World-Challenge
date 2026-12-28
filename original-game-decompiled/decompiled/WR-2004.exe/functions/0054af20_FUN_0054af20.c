
/* ==== FUN_0054af20 @ 0054af20 ==== 
 * signature: undefined FUN_0054af20(void)
 * body: 0054af20-0054af77
 */

void __fastcall FUN_0054af20(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_006110c0;
  if ((((param_1[4] != 0) &&
       (puVar1 = *(undefined4 **)(param_1[4] + 8), puVar1 != (undefined4 *)0x0)) &&
      (iVar2 = puVar1[1], iVar2 != 0)) && (*(int *)(iVar2 + 4) == 2)) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[4];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_0054aed0();
  return;
}


