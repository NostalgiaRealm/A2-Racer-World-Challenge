
/* ==== FUN_005998c0 @ 005998c0 ==== 
 * signature: undefined FUN_005998c0(void)
 * body: 005998c0-0059996d
 */

undefined4 * __fastcall FUN_005998c0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  *param_1 = &PTR_FUN_0061e734;
  FUN_005bb8d0(0);
  FUN_005bb8d0(0);
  *param_1 = &PTR_FUN_0061e38c;
  param_1[2] = 0;
  FUN_004e1fd0(0);
  FUN_005bb910(0);
  param_1[5] = 5;
  param_1[6] = 2;
  param_1[7] = 3;
  *param_1 = &PTR_FUN_0061f148;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  FUN_00599970();
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_0061f4c4;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  puVar2 = (undefined4 *)param_1[0xe];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 1;
  return param_1;
}


