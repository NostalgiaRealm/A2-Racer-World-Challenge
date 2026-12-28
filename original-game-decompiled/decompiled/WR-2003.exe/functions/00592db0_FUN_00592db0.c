
/* ==== FUN_00592db0 @ 00592db0 ==== 
 * signature: undefined FUN_00592db0(void)
 * body: 00592db0-00592de4
 */

undefined4 * __fastcall FUN_00592db0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  puVar2 = param_1 + 2;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = &PTR_FUN_0061e764;
  FUN_00592e60();
  return param_1;
}


