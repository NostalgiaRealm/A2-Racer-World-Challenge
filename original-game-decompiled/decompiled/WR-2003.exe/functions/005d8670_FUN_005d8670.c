
/* ==== FUN_005d8670 @ 005d8670 ==== 
 * signature: undefined FUN_005d8670(void)
 * body: 005d8670-005d86cf
 */

undefined4 * __thiscall FUN_005d8670(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_0062026c;
  if ((*(byte *)(param_1 + 1) & 3) != 0) {
    FUN_0042a300(param_1,1);
  }
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != param_1 + 4) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar1);
    }
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  *param_1 = &PTR_FUN_006150cc;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


