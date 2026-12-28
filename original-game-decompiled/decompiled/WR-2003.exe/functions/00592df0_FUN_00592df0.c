
/* ==== FUN_00592df0 @ 00592df0 ==== 
 * signature: undefined FUN_00592df0(void)
 * body: 00592df0-00592e4c
 */

undefined4 * __thiscall FUN_00592df0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_0061e764;
  puVar4 = param_1 + 0xf;
  iVar3 = 0xd;
  do {
    puVar2 = (undefined4 *)puVar4[-1];
    puVar4 = puVar4 + -1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_0047bb80(param_1,0x3c);
  }
  return param_1;
}


