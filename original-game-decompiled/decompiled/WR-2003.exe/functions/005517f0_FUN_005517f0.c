
/* ==== FUN_005517f0 @ 005517f0 ==== 
 * signature: undefined FUN_005517f0(void)
 * body: 005517f0-00551809
 */

void __fastcall FUN_005517f0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  return;
}


