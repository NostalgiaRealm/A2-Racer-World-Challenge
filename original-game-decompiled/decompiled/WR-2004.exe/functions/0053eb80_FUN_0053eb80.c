
/* ==== FUN_0053eb80 @ 0053eb80 ==== 
 * signature: undefined FUN_0053eb80(void)
 * body: 0053eb80-0053ebc9
 */

void __fastcall FUN_0053eb80(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((((*param_1 != 0) && (puVar1 = *(undefined4 **)(*param_1 + 8), puVar1 != (undefined4 *)0x0))
      && (iVar2 = puVar1[1], iVar2 != 0)) && (*(int *)(iVar2 + 4) == 2)) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)*param_1;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  return;
}


