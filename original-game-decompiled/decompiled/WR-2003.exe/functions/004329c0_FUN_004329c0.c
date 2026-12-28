
/* ==== FUN_004329c0 @ 004329c0 ==== 
 * signature: undefined FUN_004329c0(void)
 * body: 004329c0-00432a1d
 */

undefined4 * __thiscall FUN_004329c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_00615468;
  puVar1 = (undefined4 *)param_1[4];
  if (puVar1 != param_1 + 5) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar1);
    }
    param_1[4] = 0;
    *(undefined2 *)(param_1 + 3) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *param_1 = &PTR_FUN_00615400;
  if (param_1[1] != 0) {
    FUN_00423dd0(param_1[1]);
    param_1[1] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


