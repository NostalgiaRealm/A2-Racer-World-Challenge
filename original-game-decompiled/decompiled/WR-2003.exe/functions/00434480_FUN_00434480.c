
/* ==== FUN_00434480 @ 00434480 ==== 
 * signature: undefined FUN_00434480(void)
 * body: 00434480-004344ce
 */

undefined4 * __thiscall FUN_00434480(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_0061550c;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != param_1 + 3) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar1);
    }
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_006150cc;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


