
/* ==== FUN_0041bad0 @ 0041bad0 ==== 
 * signature: undefined FUN_0041bad0(void)
 * body: 0041bad0-0041baf0
 */

void __fastcall FUN_0041bad0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  return;
}


